"""Locates functions called by matched code, from the call instructions in the game.

usage: python3 tools/infer_callees.py <object.o> [...] [--write]

A matched function's call (`jal`, or `j` for a tail call) to a function whose address is not known yet is left unresolved by
compare_obj.py. The game's own instruction at that place says where the call goes. Over all the given objects, every
call to the same callee (an external name, or a static function in the same object) must go to the same address,
and that address must be the start of a function in the split; then the callee is located there. Only calls made
from functions that match (all their other bytes) are used, so even one call site is real evidence: the game's call
at that place goes to the function the source calls there. Callees with conflicting targets, targets that are not a
function start, and addresses claimed by two callees are reported and not used. With --write the located names are added to
config/symbol_addrs.txt marked `located-only` (their code is not expected to match yet; tools/build.sh counts them
only if it does); run tools/build.sh afterwards.
"""
import collections
import pathlib
import re
import struct
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from compare_obj import sections  # noqa: E402
from symbols import address_of, function_sizes  # noqa: E402

TEXT_VRAM, TEXT_OFFSET = 0x00100000, 0x1000


def calls_in(obj_path, rom):
    """(callee name, retail target) for each unresolved jal inside a function with a known address."""
    obj = obj_path.read_bytes()
    secs = sections(obj)
    text_index = next((i for i, s in enumerate(secs) if s["name"] == ".text"), None)
    if text_index is None:
        return []
    symtab = next(s for s in secs if s["type"] == 2)
    strtab = secs[symtab["link"]]
    symbols, functions = [], []
    for off in range(symtab["offset"], symtab["offset"] + symtab["size"], 16):
        name_off, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", obj, off)
        name = obj[strtab["offset"] + name_off:obj.index(b"\0", strtab["offset"] + name_off)].decode()
        symbols.append((name, value, info & 0xF, shndx, size))
        if (info & 0xF) == 2 and shndx == text_index:
            functions.append((name, value, size))
    located = [(n, v, s) for n, v, s in functions if address_of(n) is not None]
    out = []
    for s in secs:
        if s["type"] != 9 or s["info"] != text_index:
            continue
        for off in range(s["offset"], s["offset"] + s["size"], 8):
            r_offset, r_info = struct.unpack_from("<II", obj, off)
            if r_info & 0xFF != 4:  # R_MIPS_26
                continue
            name, value, kind, shndx, _ = symbols[r_info >> 8]
            if kind == 3 and shndx == text_index:  # section-relative: find the static function at that offset
                code = obj[secs[text_index]["offset"]:secs[text_index]["offset"] + secs[text_index]["size"]]
                target_off = (struct.unpack_from("<I", code, r_offset)[0] & 0x03FFFFFF) << 2
                name = next((n for n, v, sz in functions if v == target_off), None)
            if not name or address_of(name) is not None:
                continue
            caller = next(((n, v) for n, v, sz in located if v <= r_offset < v + sz), None)
            if caller is None:
                continue
            place = address_of(caller[0]) + r_offset - caller[1]
            word, = struct.unpack_from("<I", rom, place - TEXT_VRAM + TEXT_OFFSET)
            if word >> 26 in (2, 3):  # jal, or j (a tail call)
                out.append((name, (place & 0xF0000000) | ((word & 0x03FFFFFF) << 2), caller[0]))
    return out


def main():
    args = [a for a in sys.argv[1:] if a != "--write"]
    if not args:
        sys.exit(__doc__)
    rom = (ROOT / "baserom" / "SCUS_975.01").read_bytes()
    starts = function_sizes()
    matched = set((ROOT / "build" / "matched.txt").read_text().split())
    targets = collections.defaultdict(set)
    callers = collections.defaultdict(set)
    for path in args:
        for name, target, caller in calls_in(pathlib.Path(path), rom):
            if caller in matched:
                targets[name].add(target)
                callers[name].add(caller)
    taken = {}
    for name, ts in sorted(targets.items()):
        if len(ts) != 1:
            print(f"{name}: conflicting targets {sorted(hex(t) for t in ts)}, not used")
            continue
        target = next(iter(ts))
        if target not in starts:
            print(f"{name}: 0x{target:08X} is not a function start, not used")
            continue
        taken.setdefault(target, []).append(name)
    located = {}
    for target, names in taken.items():
        if len(names) > 1:
            print(f"0x{target:08X}: claimed by {names}, not used")
            continue
        name = names[0]
        sites = len(callers[name])
        print(f"{name} = 0x{target:08X} (called from {sites} matched function{'s' if sites != 1 else ''})")
        located[name] = target
    print(f"{len(located)} callees located")
    if "--write" in sys.argv and located:
        path = ROOT / "config" / "symbol_addrs.txt"
        lines = path.read_text(encoding="utf-8").splitlines()
        lines.append("// Located from the call instructions of matched functions (tools/infer_callees.py).")
        for name, target in sorted(located.items(), key=lambda kv: kv[1]):
            lines = [l for l in lines if not re.match(rf"^func_{target:08X} = ", l)]
            lines.append(f"{name} = 0x{target:08X}; // type:func located-only")
        path.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
        print(f"{len(located)} names added to config/symbol_addrs.txt")


if __name__ == "__main__":
    main()
