"""A small R5900 (EE) interpreter for tools/fncheck: the integer, multiply/divide, load/store, branch/jump, FPU
(single) and a few MMI instructions that compiled C uses. Anything else raises Unsupported, so a check never passes
by skipping an instruction.

Registers are Python ints: GPRs are 128 bits (scalar instructions change only the low 64 bits, as in the
recompiled runtime the captures come from), hi/lo/hi1/lo1 64 bits, FPRs raw 32-bit patterns. FPU arithmetic is
IEEE single precision with round-to-nearest, like the runtime's host code.
"""
import math
import struct

M32 = 0xFFFFFFFF
M64 = (1 << 64) - 1
M128 = (1 << 128) - 1
HI64 = M128 ^ M64


class Unsupported(Exception):
    pass


def sx32(v):
    v &= M32
    return v - (1 << 32) if v & 0x80000000 else v


def sx16(v):
    v &= 0xFFFF
    return v - 0x10000 if v & 0x8000 else v


def s64(v):
    v &= M64
    return v - (1 << 64) if v >> 63 else v


def f2b(x):
    try:
        return struct.unpack("<I", struct.pack("<f", x))[0]
    except OverflowError:
        return 0x7F800000 if x > 0 else 0xFF800000


def b2f(b):
    return struct.unpack("<f", struct.pack("<I", b & M32))[0]


GPR_NAMES = ["zero", "at", "v0", "v1", "a0", "a1", "a2", "a3", "t0", "t1", "t2", "t3", "t4", "t5", "t6", "t7",
             "s0", "s1", "s2", "s3", "s4", "s5", "s6", "s7", "t8", "t9", "k0", "k1", "gp", "sp", "fp", "ra"]


class Cpu:
    def __init__(self):
        self.gpr = [0] * 32
        self.hi = self.lo = self.hi1 = self.lo1 = 0
        self.sa = 0
        self.fpr = [0] * 32
        self.fcr31 = 0
        self.facc = 0
        self.pc = 0

    def load_ctx(self, c):
        self.gpr = [int(h, 16) for h in c["gpr"]]
        self.gpr[0] = 0
        self.hi, self.lo = int(c["hi"], 16), int(c["lo"], 16)
        self.hi1, self.lo1 = int(c["hi1"], 16), int(c["lo1"], 16)
        self.sa = c["sa"]
        self.fpr = list(c["fpr"])
        self.fcr31 = c["fcr31"]
        self.facc = c["facc"]
        self.pc = c["pc"]

    def g64(self, r):
        return self.gpr[r] & M64

    def set64(self, r, v):
        if r:
            self.gpr[r] = (self.gpr[r] & HI64) | (v & M64)

    def set32(self, r, v):
        self.set64(r, sx32(v))

    def set128(self, r, v):
        if r:
            self.gpr[r] = v & M128


def decode_fields(i):
    return (i >> 26, (i >> 21) & 31, (i >> 16) & 31, (i >> 11) & 31, (i >> 6) & 31, i & 63)


class Machine:
    """Runs code from fetch(addr) -> 32-bit word, with data in mem (an object with read(addr, n) / write(addr,
    bytes)). hooks.call(machine, target, kind) handles every jal/jalr/j/jr that leaves the code being checked."""

    def __init__(self, cpu, mem, fetch, is_local, hooks):
        self.cpu, self.mem, self.fetch, self.is_local, self.hooks = cpu, mem, fetch, is_local, hooks
        self.steps = 0

    # memory helpers
    def rd(self, addr, n, signed=False):
        b = self.mem.read(addr & M32, n)
        return int.from_bytes(b, "little", signed=signed)

    def wr(self, addr, n, v):
        self.mem.write(addr & M32, (v & ((1 << (8 * n)) - 1)).to_bytes(n, "little"))

    def run(self, max_steps=2_000_000):
        while not self.hooks.done(self):
            self.step()
            if self.steps > max_steps:
                raise Unsupported("step limit reached (endless loop?)")

    def step(self):
        c = self.cpu
        pc = c.pc
        insn = self.fetch(pc)
        self.steps += 1
        branch = self.exec_branch(insn, pc)
        if branch is None:
            self.execute(insn, pc)
            c.pc = (pc + 4) & M32
            return
        taken, target, likely, link, kind = branch
        if link is not None:
            c.set64(link, sx32(pc + 8))
        if taken or not likely:
            dinsn = self.fetch(pc + 4)
            if self.exec_branch(dinsn, pc + 4) is not None:
                raise Unsupported("branch in a delay slot at %08X" % (pc + 4))
            self.execute(dinsn, pc + 4)
        if not taken:
            c.pc = (pc + 8) & M32
            return
        if kind == "branch":
            c.pc = target
            return
        # jal/jalr: a call; j/jr: a jump (local or leaving)
        if kind == "call" or not self.is_local(target):
            self.hooks.transfer(self, target, kind, pc)
        else:
            c.pc = target

    def exec_branch(self, i, pc):
        """None for a non-branch, else (taken, target, likely, link_reg, kind)."""
        op, rs, rt, rd, sh, fn = decode_fields(i)
        c = self.cpu
        off = (pc + 4 + (sx16(i) << 2)) & M32
        if op == 0:
            if fn == 8:
                return (True, c.g64(rs) & M32, False, None, "jump")
            if fn == 9:
                tgt = c.g64(rs) & M32
                return (True, tgt, False, rd, "call")
            return None
        if op == 2:
            return (True, ((pc + 4) & 0xF0000000) | ((i & 0x3FFFFFF) << 2), False, None, "jump")
        if op == 3:
            return (True, ((pc + 4) & 0xF0000000) | ((i & 0x3FFFFFF) << 2), False, 31, "call")
        a, b = s64(c.g64(rs)), s64(c.g64(rt))
        if op in (4, 0x14):
            return (a == b, off, op == 0x14, None, "branch")
        if op in (5, 0x15):
            return (a != b, off, op == 0x15, None, "branch")
        if op in (6, 0x16):
            return (a <= 0, off, op == 0x16, None, "branch")
        if op in (7, 0x17):
            return (a > 0, off, op == 0x17, None, "branch")
        if op == 1:
            kinds = {0: (lambda: a < 0, False, None), 1: (lambda: a >= 0, False, None),
                     2: (lambda: a < 0, True, None), 3: (lambda: a >= 0, True, None),
                     0x10: (lambda: a < 0, False, 31), 0x11: (lambda: a >= 0, False, 31),
                     0x12: (lambda: a < 0, True, 31), 0x13: (lambda: a >= 0, True, 31)}
            if rt in kinds:
                cond, likely, link = kinds[rt]
                return (cond(), off, likely, link, "branch")
            return None
        if op == 0x11 and rs == 8:
            cbit = (c.fcr31 >> 23) & 1
            want = rt & 1
            return (cbit == want, off, bool(rt & 2), None, "branch")
        return None

    def execute(self, i, pc):
        op, rs, rt, rd, sh, fn = decode_fields(i)
        c = self.cpu
        imm = sx16(i)
        if i == 0:
            return
        if op == 0:
            return self.special(i, rs, rt, rd, sh, fn, pc)
        if op == 1:
            raise Unsupported("REGIMM %08X at %08X" % (i, pc))
        if op in (8, 9):  # addi(u)
            return c.set32(rt, (c.g64(rs) + imm))
        if op in (0x18, 0x19):  # daddi(u)
            return c.set64(rt, c.g64(rs) + imm)
        if op == 0xA:
            return c.set64(rt, 1 if s64(c.g64(rs)) < imm else 0)
        if op == 0xB:
            return c.set64(rt, 1 if c.g64(rs) < (imm & M64) else 0)
        if op == 0xC:
            return c.set64(rt, c.g64(rs) & (i & 0xFFFF))
        if op == 0xD:
            return c.set64(rt, c.g64(rs) | (i & 0xFFFF))
        if op == 0xE:
            return c.set64(rt, c.g64(rs) ^ (i & 0xFFFF))
        if op == 0xF:
            return c.set64(rt, sx32((i & 0xFFFF) << 16))
        ea = (c.g64(rs) + imm) & M32
        if op == 0x20:
            return c.set64(rt, self.rd(ea, 1, True))
        if op == 0x24:
            return c.set64(rt, self.rd(ea, 1))
        if op == 0x21:
            return c.set64(rt, self.rd(ea, 2, True))
        if op == 0x25:
            return c.set64(rt, self.rd(ea, 2))
        if op == 0x23:
            return c.set64(rt, self.rd(ea, 4, True))
        if op == 0x27:
            return c.set64(rt, self.rd(ea, 4))
        if op == 0x37:
            return c.set64(rt, self.rd(ea, 8))
        if op == 0x1E:
            return c.set128(rt, self.rd(ea & ~15, 16))
        if op == 0x28:
            return self.wr(ea, 1, c.gpr[rt])
        if op == 0x29:
            return self.wr(ea, 2, c.gpr[rt])
        if op == 0x2B:
            return self.wr(ea, 4, c.gpr[rt])
        if op == 0x3F:
            return self.wr(ea, 8, c.gpr[rt])
        if op == 0x1F:
            return self.wr(ea & ~15, 16, c.gpr[rt])
        if op == 0x31:  # lwc1
            c.fpr[rt] = self.rd(ea, 4)
            return
        if op == 0x39:  # swc1
            return self.wr(ea, 4, c.fpr[rt])
        if op in (0x22, 0x26, 0x1A, 0x1B):
            return self.load_unaligned(op, ea, rt)
        if op in (0x2A, 0x2E, 0x2C, 0x2D):
            return self.store_unaligned(op, ea, rt)
        if op in (0x2F, 0x33):  # cache, pref
            return
        if op == 0x11:
            return self.cop1(i, rs, rt, rd, sh, fn, pc)
        if op == 0x1C:
            return self.mmi(i, rs, rt, rd, sh, fn, pc)
        raise Unsupported("opcode %08X at %08X" % (i, pc))

    def load_unaligned(self, op, ea, rt):
        c = self.cpu
        size = 4 if op in (0x22, 0x26) else 8
        k = ea & (size - 1)
        base = ea - k
        reg = c.g64(rt) & ((1 << (8 * size)) - 1)
        rb = bytearray(reg.to_bytes(size, "little"))
        if op in (0x22, 0x1A):  # lwl/ldl: bytes base..ea -> register bytes size-1-k .. size-1
            mb = self.mem.read(base, k + 1)
            rb[size - 1 - k:size] = mb
            full = k == size - 1
        else:  # lwr/ldr: bytes ea..base+size-1 -> register bytes 0 .. size-1-k
            mb = self.mem.read(ea, size - k)
            rb[0:size - k] = mb
            full = k == 0
        v = int.from_bytes(rb, "little")
        if size == 8:
            c.set64(rt, v)
        elif full:
            c.set64(rt, sx32(v))
        else:
            c.set64(rt, (c.g64(rt) & ~M32 & M64) | v)

    def store_unaligned(self, op, ea, rt):
        c = self.cpu
        size = 4 if op in (0x2A, 0x2E) else 8
        k = ea & (size - 1)
        base = ea - k
        rb = (c.g64(rt) & ((1 << (8 * size)) - 1)).to_bytes(size, "little")
        if op in (0x2A, 0x2C):  # swl/sdl
            self.mem.write(base, rb[size - 1 - k:size])
        else:
            self.mem.write(ea, rb[0:size - k])

    def special(self, i, rs, rt, rd, sh, fn, pc):
        c = self.cpu
        a, b = c.g64(rs), c.g64(rt)
        if fn == 0:
            return c.set32(rd, (b & M32) << sh)
        if fn == 2:
            return c.set32(rd, (b & M32) >> sh)
        if fn == 3:
            return c.set32(rd, sx32(b) >> sh)
        if fn == 4:
            return c.set32(rd, (b & M32) << (a & 31))
        if fn == 6:
            return c.set32(rd, (b & M32) >> (a & 31))
        if fn == 7:
            return c.set32(rd, sx32(b) >> (a & 31))
        if fn == 0xA:
            if b == 0:
                c.set64(rd, a)
            return
        if fn == 0xB:
            if b != 0:
                c.set64(rd, a)
            return
        if fn == 0xF:
            return
        if fn == 0x10:
            return c.set64(rd, c.hi)
        if fn == 0x11:
            c.hi = a
            return
        if fn == 0x12:
            return c.set64(rd, c.lo)
        if fn == 0x13:
            c.lo = a
            return
        if fn == 0x14:
            return c.set64(rd, b << (a & 63))
        if fn == 0x16:
            return c.set64(rd, b >> (a & 63))
        if fn == 0x17:
            return c.set64(rd, s64(b) >> (a & 63))
        if fn in (0x18, 0x19):
            x, y = (sx32(a), sx32(b)) if fn == 0x18 else (a & M32, b & M32)
            p = (x * y) & M64
            c.lo, c.hi = sx32(p) & M64, sx32(p >> 32) & M64
            return c.set64(rd, c.lo)
        if fn in (0x1A, 0x1B):
            c.lo, c.hi = self.divide(a, b, fn == 0x1A, c.lo, c.hi)
            return
        if fn in (0x20, 0x21):
            return c.set32(rd, a + b)
        if fn in (0x22, 0x23):
            return c.set32(rd, a - b)
        if fn == 0x24:
            return c.set64(rd, a & b)
        if fn == 0x25:
            return c.set64(rd, a | b)
        if fn == 0x26:
            return c.set64(rd, a ^ b)
        if fn == 0x27:
            return c.set64(rd, ~(a | b))
        if fn == 0x28:
            return c.set64(rd, c.sa)
        if fn == 0x29:
            c.sa = a & 0xF
            return
        if fn == 0x2A:
            return c.set64(rd, 1 if s64(a) < s64(b) else 0)
        if fn == 0x2B:
            return c.set64(rd, 1 if a < b else 0)
        if fn in (0x2C, 0x2D):
            return c.set64(rd, a + b)
        if fn in (0x2E, 0x2F):
            return c.set64(rd, a - b)
        if fn == 0x38:
            return c.set64(rd, b << sh)
        if fn == 0x3A:
            return c.set64(rd, b >> sh)
        if fn == 0x3B:
            return c.set64(rd, s64(b) >> sh)
        if fn == 0x3C:
            return c.set64(rd, b << (sh + 32))
        if fn == 0x3E:
            return c.set64(rd, b >> (sh + 32))
        if fn == 0x3F:
            return c.set64(rd, s64(b) >> (sh + 32))
        if fn == 0xD:
            raise Unsupported("break %d at %08X" % ((i >> 6) & 0xFFFFF, pc))
        raise Unsupported("SPECIAL %08X at %08X" % (i, pc))

    @staticmethod
    def divide(a, b, signed, old_lo, old_hi):
        if signed:
            x, y = sx32(a), sx32(b)
            if y == 0:
                return ((1 if x < 0 else -1) & M64, x & M64)
            if x == -0x80000000 and y == -1:
                return (sx32(0x80000000) & M64, 0)
            q = abs(x) // abs(y)
            if (x < 0) != (y < 0):
                q = -q
            r = x - q * y
            return (sx32(q) & M64, sx32(r) & M64)
        x, y = a & M32, b & M32
        if y == 0:
            return (M64, sx32(x) & M64)
        return (sx32(x // y) & M64, sx32(x % y) & M64)

    def mmi(self, i, rs, rt, rd, sh, fn, pc):
        c = self.cpu
        a, b = c.gpr[rs], c.gpr[rt]
        if fn in (0x18, 0x19):  # mult1/multu1
            x, y = (sx32(a), sx32(b)) if fn == 0x18 else (a & M32, b & M32)
            p = (x * y) & M64
            c.lo1, c.hi1 = sx32(p) & M64, sx32(p >> 32) & M64
            return c.set64(rd, c.lo1)
        if fn in (0x1A, 0x1B):
            c.lo1, c.hi1 = self.divide(a & M64, b & M64, fn == 0x1A, c.lo1, c.hi1)
            return
        if fn in (0, 1, 0x20, 0x21):  # madd/maddu/madd1/maddu1
            x, y = (sx32(a), sx32(b)) if fn in (0, 0x20) else (a & M32, b & M32)
            one = fn >= 0x20
            hi, lo = (c.hi1, c.lo1) if one else (c.hi, c.lo)
            acc = ((hi & M32) << 32) | (lo & M32)
            p = (acc + x * y) & M64
            lo, hi = sx32(p) & M64, sx32(p >> 32) & M64
            if one:
                c.hi1, c.lo1 = hi, lo
            else:
                c.hi, c.lo = hi, lo
            return c.set64(rd, lo)
        if fn == 0x10:
            return c.set64(rd, c.hi1)
        if fn == 0x12:
            return c.set64(rd, c.lo1)
        if fn == 0x11:
            c.hi1 = a & M64
            return
        if fn == 0x13:
            c.lo1 = a & M64
            return
        if fn == 9:  # MMI2
            if sh == 0x0E:  # pcpyld
                return c.set128(rd, ((a & M64) << 64) | (b & M64))
            if sh == 0x12:
                return c.set128(rd, a & b)
            if sh == 0x13:
                return c.set128(rd, a ^ b)
        if fn == 0x29:  # MMI3
            if sh == 0x0E:  # pcpyud
                return c.set128(rd, (b & HI64) | (a >> 64))
            if sh == 0x12:
                return c.set128(rd, a | b)
            if sh == 0x13:
                return c.set128(rd, ~(a | b))
        if fn == 8 and sh == 0x13:  # ppacw
            w = [b & M32, (b >> 64) & M32, a & M32, (a >> 64) & M32]
            return c.set128(rd, w[0] | (w[1] << 32) | (w[2] << 64) | (w[3] << 96))
        if fn == 8 and sh == 0x12:  # pextlw
            w = [b & M32, a & M32, (b >> 32) & M32, (a >> 32) & M32]
            return c.set128(rd, w[0] | (w[1] << 32) | (w[2] << 64) | (w[3] << 96))
        raise Unsupported("MMI %08X at %08X" % (i, pc))

    def cop1(self, i, rs, rt, rd, sh, fn, pc):
        c = self.cpu
        if rs == 0:  # mfc1
            return c.set64(rt, sx32(c.fpr[rd]))
        if rs == 4:  # mtc1
            c.fpr[rd] = c.g64(rt) & M32
            return
        if rs == 2:  # cfc1
            return c.set64(rt, sx32(c.fcr31 if rd == 31 else 0x2E00 if rd == 0 else 0))
        if rs == 6:  # ctc1
            if rd == 31:
                c.fcr31 = c.g64(rt) & M32
            return
        ft, fs, fd = rt, rd, sh
        if rs == 0x14 and fn == 0x20:  # cvt.s.w
            c.fpr[fd] = f2b(float(sx32(c.fpr[fs])))
            return
        if rs != 0x10:
            raise Unsupported("COP1 %08X at %08X" % (i, pc))
        x, y = b2f(c.fpr[fs]), b2f(c.fpr[ft])

        def put(v):
            c.fpr[fd] = f2b(v)

        if fn == 0:
            return put(x + y)
        if fn == 1:
            return put(x - y)
        if fn == 2:
            return put(x * y)
        if fn == 3:
            if y == 0.0:
                raise Unsupported("div.s by zero at %08X" % pc)
            return put(x / y)
        if fn == 4:
            return put(math.sqrt(abs(y)))
        if fn == 5:
            c.fpr[fd] = c.fpr[fs] & 0x7FFFFFFF
            return
        if fn == 6:
            c.fpr[fd] = c.fpr[fs]
            return
        if fn == 7:
            c.fpr[fd] = c.fpr[fs] ^ 0x80000000
            return
        if fn == 0x16:
            return put(x / math.sqrt(abs(y)))
        if fn == 0x18:
            c.facc = f2b(x + y)
            return
        if fn == 0x19:
            c.facc = f2b(x - y)
            return
        if fn == 0x1A:
            c.facc = f2b(x * y)
            return
        if fn == 0x1C:
            return put(b2f(c.facc) + b2f(f2b(x * y)))
        if fn == 0x1D:
            return put(b2f(c.facc) - b2f(f2b(x * y)))
        if fn == 0x1E:
            c.facc = f2b(b2f(c.facc) + b2f(f2b(x * y)))
            return
        if fn == 0x1F:
            c.facc = f2b(b2f(c.facc) - b2f(f2b(x * y)))
            return
        if fn == 0x24:  # cvt.w.s
            if math.isnan(x):
                v = 0x7FFFFFFF
            elif x >= 2147483648.0:
                v = 0x7FFFFFFF
            elif x < -2147483648.0:
                v = 0x80000000
            else:
                v = int(x) & M32
            c.fpr[fd] = v
            return
        if fn == 0x28:
            return put(max(x, y))
        if fn == 0x29:
            return put(min(x, y))
        if fn in (0x30, 0x32, 0x34, 0x36):
            cond = {0x30: False, 0x32: x == y, 0x34: x < y, 0x36: x <= y}[fn]
            c.fcr31 = (c.fcr31 | (1 << 23)) if cond else (c.fcr31 & ~(1 << 23))
            return
        raise Unsupported("COP1.S %08X at %08X" % (i, pc))


def regs_rw(i):
    """(reads, writes) of one instruction, as sets of 'rN' / 'fN' names. Used for the arguments a callee reads."""
    op, rs, rt, rd, sh, fn = decode_fields(i)
    r = lambda *n: {"r%d" % x for x in n if x}
    f = lambda *n: {"f%d" % x for x in n}
    if i == 0:
        return set(), set()
    if op == 0:
        if fn in (0, 2, 3, 0x38, 0x3A, 0x3B, 0x3C, 0x3E, 0x3F):
            return r(rt), r(rd)
        if fn in (8,):
            return r(rs), set()
        if fn == 9:
            return r(rs), r(rd)
        if fn in (0x11, 0x13):
            return r(rs), set()
        if fn in (0x10, 0x12):
            return set(), r(rd)
        if fn in (0x18, 0x19, 0x1A, 0x1B):
            return r(rs, rt), r(rd)
        if fn in (0xA, 0xB):
            return r(rs, rt, rd), r(rd)
        if fn in (0xC, 0xD, 0xF):
            return set(), set()
        return r(rs, rt), r(rd)
    if op == 1:
        return r(rs), set()
    if op in (2,):
        return set(), set()
    if op == 3:
        return set(), r(31)
    if op in (4, 5, 0x14, 0x15):
        return r(rs, rt), set()
    if op in (6, 7, 0x16, 0x17):
        return r(rs), set()
    if op == 0xF:
        return set(), r(rt)
    if 8 <= op <= 0xE or op in (0x18, 0x19):
        return r(rs), r(rt)
    if op in (0x20, 0x21, 0x23, 0x24, 0x25, 0x27, 0x37, 0x1E):
        return r(rs), r(rt)
    if op in (0x22, 0x26, 0x1A, 0x1B):
        return r(rs, rt), r(rt)
    if op in (0x28, 0x29, 0x2B, 0x3F, 0x1F, 0x2A, 0x2E, 0x2C, 0x2D):
        return r(rs, rt), set()
    if op == 0x31:
        return r(rs), f(rt)
    if op == 0x39:
        return r(rs) | f(rt), set()
    if op == 0x11:
        if rs == 0:
            return f(rd), r(rt)
        if rs == 4:
            return r(rt), f(rd)
        if rs in (2, 6, 8):
            return (r(rt) if rs == 6 else set()), (r(rt) if rs == 2 else set())
        if rs == 0x14:
            return f(rd), f(sh)
        if fn in (0x18, 0x19, 0x1A, 0x1E, 0x1F, 0x30, 0x32, 0x34, 0x36):
            return f(rd, rt), set()
        if fn in (4, 0x16):
            return f(rt) | (f(rd) if fn == 0x16 else set()), f(sh)
        return f(rd, rt), f(sh)
    if op == 0x1C:
        return r(rs, rt), r(rd)
    return r(rs, rt), set()
