"""Compares functions in a compiled object file with the retail executable.

usage: python3 tools/compare_obj.py <object.o> [function ...]

Each function symbol in the object's .text named func_XXXXXXXX (the address it has in SCUS_975.01) is compared byte
for byte with the retail code at that address. Bytes the linker fills in later (relocated fields: jump targets, the
%hi/%lo halves of addresses, $gp offsets) cannot match before linking, so they are masked on both sides; the report
says how many words were masked. Exit code 0 only if every compared function matches.
"""
import pathlib
import struct
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
BASEROM = ROOT / "baserom" / "SCUS_975.01"
TEXT_VRAM, TEXT_OFFSET = 0x00100000, 0x1000

# MIPS relocation types -> mask of the instruction bits the linker writes.
RELOC_MASKS = {
    2: 0xFFFFFFFF,  # R_MIPS_32
    4: 0x03FFFFFF,  # R_MIPS_26 (j / jal target)
    5: 0x0000FFFF,  # R_MIPS_HI16
    6: 0x0000FFFF,  # R_MIPS_LO16
    7: 0x0000FFFF,  # R_MIPS_GPREL16
    9: 0x0000FFFF,  # R_MIPS_GOT16 (not expected)
    10: 0x0000FFFF,  # R_MIPS_PC16 (branch to a global symbol)
}


def sections(data):
    shoff, = struct.unpack_from("<I", data, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", data, 0x2E)
    raw = [struct.unpack_from("<IIIIIIIIII", data, shoff + i * shentsize) for i in range(shnum)]
    names = raw[shstrndx][4]
    result = []
    for s in raw:
        name = data[names + s[0]:data.index(b"\0", names + s[0])].decode()
        result.append({"name": name, "type": s[1], "offset": s[4], "size": s[5], "link": s[6], "info": s[7],
                       "entsize": s[9]})
    return result


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    obj = pathlib.Path(sys.argv[1]).read_bytes()
    wanted = set(sys.argv[2:])
    rom = BASEROM.read_bytes()
    secs = sections(obj)
    text_index = next(i for i, s in enumerate(secs) if s["name"] == ".text")
    text = secs[text_index]
    code = obj[text["offset"]:text["offset"] + text["size"]]

    masks = {}
    for s in secs:
        if s["type"] == 9 and s["info"] == text_index:  # SHT_REL for .text
            for off in range(s["offset"], s["offset"] + s["size"], 8):
                r_offset, r_info = struct.unpack_from("<II", obj, off)
                masks[r_offset] = masks.get(r_offset, 0) | RELOC_MASKS.get(r_info & 0xFF, 0xFFFFFFFF)

    symtab = next(s for s in secs if s["type"] == 2)
    strtab = secs[symtab["link"]]
    functions = []
    for off in range(symtab["offset"], symtab["offset"] + symtab["size"], 16):
        name_off, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", obj, off)
        name = obj[strtab["offset"] + name_off:obj.index(b"\0", strtab["offset"] + name_off)].decode()
        if (info & 0xF) == 2 and shndx == text_index and name.startswith("func_"):
            if not wanted or name in wanted:
                functions.append((name, value, size))

    if not functions:
        sys.exit("no func_XXXXXXXX functions found in .text")
    all_ok = True
    for name, value, size in sorted(functions, key=lambda f: f[1]):
        vram = int(name[5:], 16)
        start = vram - TEXT_VRAM + TEXT_OFFSET
        ours, retail = code[value:value + size], rom[start:start + size]
        masked, diffs = 0, []
        for i in range(0, size, 4):
            a, = struct.unpack_from("<I", ours, i)
            b, = struct.unpack_from("<I", retail, i)
            mask = masks.get(value + i, 0)
            if mask:
                masked += 1
            if (a & ~mask) != (b & ~mask):
                diffs.append(i)
        ok = not diffs
        all_ok &= ok
        detail = f"first difference at +0x{diffs[0]:X}" if diffs else "matches"
        print(f"{name}: {size} bytes, {masked} relocated words masked: {'OK' if ok else 'DIFFERS'} ({detail})")
    sys.exit(0 if all_ok else 1)


if __name__ == "__main__":
    main()
