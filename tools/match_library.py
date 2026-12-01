"""Finds where the functions of a known open-source library (compiled from its original source) are in the game.

usage (Linux / WSL): python3 tools/match_library.py <source dir> <flag set> [<flag set> ...] [--include DIR ...]
  e.g. python3 tools/match_library.py ~/libsrc/zlib-1.2.1 "-Os -G0" "-O2 -G0" "-O2 -G8"

Every .c file in <source dir> is compiled with EE GCC 3.2 (EE_GCC_DIR, default ~/ee-toolchains/x040921) once per flag
set, with include/libc and any --include directories on the include path. For each compiled function, the game's
functions of the same size (from the split) are compared word by word; relocated fields (calls, address halves, $gp
offsets) are compared without their address bits, since those are only known after linking. A function counts as
found only if exactly one game function matches. Prints `name address flags file` per find, best flag set first.
This only locates candidates: a found function still has to pass tools/build.sh like any other source.
"""
import os
import pathlib
import struct
import subprocess
import sys
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from compare_obj import sections  # noqa: E402
from symbols import function_sizes  # noqa: E402

TEXT_VRAM, TEXT_OFFSET = 0x00100000, 0x1000
MASK = {2: 0xFFFFFFFF, 4: 0x03FFFFFF, 5: 0xFFFF, 6: 0xFFFF, 7: 0xFFFF, 9: 0xFFFF, 10: 0xFFFF}


def compile_all(source_dir, flags, includes, out_dir):
    cc = pathlib.Path(os.environ.get("EE_GCC_DIR", pathlib.Path.home() / "ee-toolchains" / "x040921"))
    lib = next((cc / "lib" / "gcc-lib" / "ee").iterdir())
    # The 32-bit compiler cannot read files on Windows drives under WSL: use a Linux-side copy of include/libc.
    libc = out_dir / "libc"
    if not libc.exists():
        subprocess.run(["cp", "-r", str(ROOT / "include" / "libc"), str(libc)], check=True)
    objects = []
    for src in sorted(pathlib.Path(source_dir).glob("*.c")):
        obj = out_dir / (src.stem + ".o")
        cmd = [str(cc / "bin" / "ee-gcc"), f"-B{lib}/", f"-B{cc}/ee/bin/", *flags.split(), "-c", src.name,
               "-o", str(obj), f"-I{libc}", "-I."] + [f"-I{d}" for d in includes]
        result = subprocess.run(cmd, cwd=src.parent, capture_output=True, text=True)
        if result.returncode == 0:
            objects.append((src.name, obj))
        else:
            first_error = next((l for l in result.stderr.splitlines() if "error" in l.lower() or ": " in l), "")
            print(f"#   {src.name}: does not compile ({first_error[:100]})", file=sys.stderr)
    return objects


def functions_in(obj_path):
    obj = obj_path.read_bytes()
    secs = sections(obj)
    text_index = next(i for i, s in enumerate(secs) if s["name"] == ".text")
    text = secs[text_index]
    code = obj[text["offset"]:text["offset"] + text["size"]]
    masks = {}
    for s in secs:
        if s["type"] == 9 and s["info"] == text_index:
            for off in range(s["offset"], s["offset"] + s["size"], 8):
                r_offset, r_info = struct.unpack_from("<II", obj, off)
                masks[r_offset] = masks.get(r_offset, 0) | MASK.get(r_info & 0xFF, 0xFFFFFFFF)
    symtab = next(s for s in secs if s["type"] == 2)
    strtab = secs[symtab["link"]]
    for off in range(symtab["offset"], symtab["offset"] + symtab["size"], 16):
        name_off, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", obj, off)
        if (info & 0xF) == 2 and shndx == text_index and size:
            name = obj[strtab["offset"] + name_off:obj.index(b"\0", strtab["offset"] + name_off)].decode()
            words = [struct.unpack_from("<I", code, value + i)[0] for i in range(0, size, 4)]
            yield name, words, [masks.get(value + i, 0) for i in range(0, size, 4)]


def main():
    args = sys.argv[1:]
    includes = []
    while "--include" in args:
        i = args.index("--include")
        includes.append(args[i + 1])
        del args[i:i + 2]
    if len(args) < 2:
        sys.exit(__doc__)
    source_dir, flag_sets = args[0], args[1:]
    rom = (ROOT / "baserom" / "SCUS_975.01").read_bytes()
    by_size = {}
    for address, size in function_sizes().items():
        by_size.setdefault(size, []).append(address)
    found = {}  # name -> (address, flags, file)
    for flags in flag_sets:
        with tempfile.TemporaryDirectory() as tmp:
            count = 0
            objects = compile_all(source_dir, flags, includes, pathlib.Path(tmp))
            for file_name, obj in objects:
                for name, words, masks in functions_in(obj):
                    hits = []
                    for address in by_size.get(len(words) * 4, []):
                        start = address - TEXT_VRAM + TEXT_OFFSET
                        if all((struct.unpack_from("<I", rom, start + 4 * i)[0] & ~m) == (w & ~m)
                               for i, (w, m) in enumerate(zip(words, masks))):
                            hits.append(address)
                    if len(hits) == 1 and name not in found:
                        found[name] = (hits[0], flags, file_name)
                        count += 1
            print(f"# {flags}: {count} new (from {len(objects)} compiled files)", file=sys.stderr)
    for name, (address, flags, file_name) in sorted(found.items(), key=lambda kv: kv[1][0]):
        print(f"{name} 0x{address:08X} {flags} {file_name}")
    print(f"# {len(found)} functions found", file=sys.stderr)


if __name__ == "__main__":
    main()
