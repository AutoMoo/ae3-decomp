"""Lists near misses: unmatched functions whose last compiled object (build/obj, from tools/build.sh runs over draft
folders) has the retail size, with the number of instructions that differ. Relocated fields are compared by opcode
only (tools/compare_obj.py decides the rest). Functions in src/ and the bundled libraries are skipped.
usage: python3 tools/near_scan.py  -> build/near2.txt, lines "<differing instructions> <function> <size>"
"""
import pathlib
import struct
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))  # noqa
from symbols import address_of, function_sizes  # noqa: E402
from compare_obj import sections, FIELD  # noqa: E402

rom = (ROOT / "baserom" / "SCUS_975.01").read_bytes()
sizes = function_sizes()
in_src = {p.stem for p in (ROOT / "src").rglob("*.c")}
out = []
for o in sorted((ROOT / "build" / "obj").glob("func_*.o")):
    name = o.stem
    if name in in_src:
        continue
    addr = address_of(name)
    if addr is None or 0x3D62E8 <= addr < 0x3F6118 or addr not in sizes:
        continue
    data = o.read_bytes()
    try:
        secs = sections(data)
        ti = next(i for i, s in enumerate(secs) if s["name"] == ".text")
        symtab = next(s for s in secs if s["type"] == 2)
    except Exception:
        continue
    strtab = secs[symtab["link"]]
    fn = None
    for off in range(symtab["offset"], symtab["offset"] + symtab["size"], 16):
        no, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", data, off)
        nm = data[strtab["offset"] + no:data.index(b"\0", strtab["offset"] + no)].decode()
        if nm == name and shndx == ti:
            fn = (value, size)
    if not fn or fn[1] != sizes[addr]:
        continue
    masks = {}
    for s in secs:
        if s["type"] == 9 and s["info"] == ti:
            for off in range(s["offset"], s["offset"] + s["size"], 8):
                r_off, r_info = struct.unpack_from("<II", data, off)
                masks[r_off] = masks.get(r_off, 0) | FIELD.get(r_info & 0xFF, 0)
    text = secs[ti]
    diff = 0
    for k in range(0, fn[1], 4):
        ours = struct.unpack_from("<I", data, text["offset"] + fn[0] + k)[0]
        theirs = struct.unpack_from("<I", rom, addr - 0x100000 + 0x1000 + k)[0]
        m = ~masks.get(fn[0] + k, 0) & 0xFFFFFFFF
        if (ours & m) != (theirs & m):
            diff += 1
    out.append((diff, name, fn[1]))
out.sort()
(ROOT / "build" / "near2.txt").write_text("".join(f"{d} {n} {s}\n" for d, n, s in out))
from collections import Counter
c = Counter(min(d, 9) for d, _, _ in out)
print(len(out), "same-size unmatched functions;", dict(sorted(c.items())))
