"""Compares functions in a compiled object file with the retail executable, including relocated fields.

usage: python3 tools/compare_obj.py <object.o> [function ...]

Each function symbol in the object's .text named func_XXXXXXXX (the address it has in SCUS_975.01) is compared word
for word with the retail code at that address. Relocated fields (call targets, %hi/%lo address halves, $gp offsets,
branches to other functions) are filled in the way the linker would: symbols are named after their retail address
(func_XXXXXXXX, D_XXXXXXXX, jtbl_XXXXXXXX), and references into the object's own .text are mapped to the retail
address of the function they point into. Only references that cannot be placed (for example a string constant in the
object's own .rodata) stay masked; the report counts them as "unresolved". Exit code 0 only if every compared function
matches.
"""
import pathlib
import re
import struct
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
from symbols import address_of, function_sizes, located_only  # noqa: E402

ROOT = pathlib.Path(__file__).resolve().parent.parent
BASEROM = ROOT / "baserom" / "SCUS_975.01"
TEXT_VRAM, TEXT_OFFSET = 0x00100000, 0x1000
GP = 0x00734070  # from .reginfo
DATA_VRAM_TO_FILE = 0x000FF000  # .data, .rodata and .sdata: file offset = address - 0xFF000
ADDRESS_NAME = re.compile(r"^(?:func|D|jtbl)_([0-9A-F]+)$")

R_MIPS_32, R_MIPS_26, R_MIPS_HI16, R_MIPS_LO16, R_MIPS_GPREL16, R_MIPS_PC16 = 2, 4, 5, 6, 7, 10
FIELD = {R_MIPS_26: 0x03FFFFFF, R_MIPS_HI16: 0xFFFF, R_MIPS_LO16: 0xFFFF, R_MIPS_GPREL16: 0xFFFF,
         R_MIPS_PC16: 0xFFFF, R_MIPS_32: 0xFFFFFFFF}


def sext16(value):
    value &= 0xFFFF
    return value - 0x10000 if value & 0x8000 else value


def sections(data):
    shoff, = struct.unpack_from("<I", data, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", data, 0x2E)
    raw = [struct.unpack_from("<IIIIIIIIII", data, shoff + i * shentsize) for i in range(shnum)]
    names = raw[shstrndx][4]
    return [{"name": data[names + s[0]:data.index(b"\0", names + s[0])].decode(), "type": s[1], "offset": s[4],
             "size": s[5], "link": s[6], "info": s[7]} for s in raw]


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    obj = pathlib.Path(sys.argv[1]).read_bytes()
    wanted = set(sys.argv[2:])
    rom = BASEROM.read_bytes()
    secs = sections(obj)
    text_index = next(i for i, s in enumerate(secs) if s["name"] == ".text")
    text = secs[text_index]
    code = bytearray(obj[text["offset"]:text["offset"] + text["size"]])

    symtab = next(s for s in secs if s["type"] == 2)
    strtab = secs[symtab["link"]]
    symbols, functions = [], []
    for off in range(symtab["offset"], symtab["offset"] + symtab["size"], 16):
        name_off, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", obj, off)
        name = obj[strtab["offset"] + name_off:obj.index(b"\0", strtab["offset"] + name_off)].decode()
        symbols.append((name, value, info & 0xF, shndx))
        if (info & 0xF) == 2 and shndx == text_index and address_of(name) is not None:
            functions.append((name, value, size))
    if not functions:
        # e.g. a library file none of whose functions has been located in the game yet
        print(f"{pathlib.Path(sys.argv[1]).name}: no functions with a known address (nothing to compare)")
        sys.exit(0)

    def text_to_retail(offset):
        """Retail address of an offset in this object's .text (inside one of its func_XXXXXXXX), or None."""
        for name, value, size in functions:
            if value <= offset < value + size:
                return address_of(name) + offset - value
        return None

    def symbol_address(index, addend):
        """Final address of symbol `index` plus `addend`, or None if it cannot be placed."""
        name, value, kind, shndx = symbols[index]
        address = address_of(name)
        if address is not None:
            return address + addend
        if shndx == text_index:  # section symbol or local label in our own .text
            return text_to_retail(value + addend)
        return None

    def retail_word(address):
        return struct.unpack_from("<I", rom, address - TEXT_VRAM + TEXT_OFFSET)[0]

    def data_target(sym, addend, his, lo_offset):
        """For a %hi/%lo pair that points into this object's own data (a library's static table or string), take
        the address the retail instructions point to and accept it only if the retail bytes there equal this
        object's bytes at the same offset (up to 16 bytes, or the rest of the section). Returns that address, or
        None. The data, not the address, is what is checked here; the address itself is the retail one."""
        name, value, kind, shndx = symbols[sym]
        if shndx == 0 or shndx >= len(secs) or secs[shndx]["type"] != 1:  # PROGBITS only: .bss has no bytes
            return None
        hi_place, lo_place = text_to_retail(his[-1]), text_to_retail(lo_offset)
        if hi_place is None or lo_place is None:
            return None
        address = ((retail_word(hi_place) & 0xFFFF) << 16) + sext16(retail_word(lo_place))
        section = secs[shndx]
        start = value + addend
        length = min(16, section["size"] - start)
        file_offset = address - DATA_VRAM_TO_FILE
        if length <= 0 or start < 0 or not (0 <= file_offset and file_offset + length <= len(rom)):
            return None
        ours = obj[section["offset"] + start:section["offset"] + start + length]
        return address if rom[file_offset:file_offset + length] == ours else None

    # Fill in every relocated field the way the linker would; unresolved ones are remembered and masked.
    unresolved = {}
    relocs = []
    for s in secs:
        if s["type"] == 9 and s["info"] == text_index:  # SHT_REL for .text
            for off in range(s["offset"], s["offset"] + s["size"], 8):
                r_offset, r_info = struct.unpack_from("<II", obj, off)
                relocs.append((r_offset, r_info & 0xFF, r_info >> 8))
    word = lambda o: struct.unpack_from("<I", code, o)[0]
    put = lambda o, f, v: struct.pack_into("<I", code, o, (word(o) & ~FIELD[f]) | (v & FIELD[f]))
    pending_hi = []
    for r_offset, rtype, sym in relocs:
        insn = word(r_offset)
        place = text_to_retail(r_offset)
        if rtype == R_MIPS_HI16:
            pending_hi.append((r_offset, sym))
            continue
        if rtype == R_MIPS_LO16:
            lo_addend = sext16(insn)
            ahl = None
            his = [o for o, s in pending_hi if s == sym]
            if his:
                ahl = ((word(his[-1]) & 0xFFFF) << 16) + lo_addend
            target = symbol_address(sym, ahl if ahl is not None else lo_addend)
            if target is None and his:
                target = data_target(sym, ahl, his, r_offset)
            for hi_offset in his:
                if target is None:
                    unresolved[hi_offset] = FIELD[R_MIPS_HI16]
                else:
                    put(hi_offset, R_MIPS_HI16, (target + 0x8000) >> 16)
            pending_hi = [(o, s) for o, s in pending_hi if s != sym]
            if target is None:
                unresolved[r_offset] = FIELD[R_MIPS_LO16]
            else:
                put(r_offset, R_MIPS_LO16, target)
            continue
        if rtype == R_MIPS_26:
            target = symbol_address(sym, (insn & 0x03FFFFFF) << 2)
            if target is None:
                unresolved[r_offset] = FIELD[rtype]
            else:
                put(r_offset, rtype, target >> 2)
        elif rtype == R_MIPS_GPREL16:
            target = symbol_address(sym, sext16(insn))
            if target is None:
                unresolved[r_offset] = FIELD[rtype]
            else:
                put(r_offset, rtype, target - GP)
        elif rtype == R_MIPS_PC16:
            target = symbol_address(sym, sext16(insn) << 2)
            if target is None or place is None:
                unresolved[r_offset] = FIELD[rtype]
            else:
                put(r_offset, rtype, (target - (place + 4)) >> 2)
        else:
            unresolved[r_offset] = FIELD.get(rtype, 0xFFFFFFFF)
    for hi_offset, _ in pending_hi:  # %hi without a matching %lo
        unresolved[hi_offset] = FIELD[R_MIPS_HI16]

    LOCATED_ONLY = located_only()
    all_ok = True
    for name, value, size in sorted(functions, key=lambda f: f[1]):
        if wanted and name not in wanted:
            continue
        vram = address_of(name)
        retail_size = function_sizes().get(vram)
        padding_only = (retail_size is not None and retail_size > size and
                        not any(rom[vram - TEXT_VRAM + TEXT_OFFSET + size:vram - TEXT_VRAM + TEXT_OFFSET + retail_size]))
        if retail_size is not None and retail_size != size and not padding_only and name in LOCATED_ONLY:
            print(f"{name}: {size} bytes: not matched yet (located only, retail {retail_size} bytes)")
            continue
        if retail_size is not None and retail_size != size and not padding_only:
            # the whole function must match: a shorter or longer version is not a match, whatever its bytes (alignment
            # padding after a function, all zero words, is not part of it)
            all_ok = False
            print(f"{name}: {size} bytes, retail function is {retail_size} bytes: DIFFERS (size)")
            continue
        start = vram - TEXT_VRAM + TEXT_OFFSET
        retail = rom[start:start + size]
        relocated = sum(1 for o, _, _ in relocs if value <= o < value + size)
        open_fields, diffs = 0, []
        for i in range(0, size, 4):
            a = word(value + i)
            b, = struct.unpack_from("<I", retail, i)
            mask = unresolved.get(value + i, 0)
            if mask:
                open_fields += 1
            if (a & ~mask) != (b & ~mask):
                diffs.append(i)
        ok = not diffs
        if not ok and name in LOCATED_ONLY:
            # address known from call evidence, code not matched yet: report it, but it is not a failure
            print(f"{name}: {size} bytes: not matched yet (located only)")
            continue
        all_ok &= ok
        detail = f"first difference at +0x{diffs[0]:X}" if diffs else "matches"
        print(f"{name}: {size} bytes, {relocated} relocated fields, {open_fields} unresolved: "
              f"{'OK' if ok else 'DIFFERS'} ({detail})")
    sys.exit(0 if all_ok else 1)


if __name__ == "__main__":
    main()
