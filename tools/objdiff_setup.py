"""Prepares objdiff (github.com/encounter/objdiff) for this project: per-unit target objects and objdiff.json.

usage (Linux / WSL, after tools/build.sh): python3 tools/objdiff_setup.py

objdiff compares a "target" object (the retail code) with a "base" object (our compiled source), function by function,
and its reports feed progress trackers such as ByteMatch and decomp.dev. For every C/C++ file under src/ this writes:
  build/objdiff/target/<unit>.s and .o   the retail assembly (from asm/) of the functions the file defines
  base: build/obj/<file>.o               the object tools/build.sh compiled
Functions that have no source yet are grouped per asm/ file into target-only units ("nonmatching/<file>"), so a
report covers the whole executable. Needs mips-linux-gnu-as; run tools/build.sh first so the base objects exist.
"""
import json
import pathlib
import re
import subprocess
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
from symbols import address_of  # noqa: E402

ROOT = pathlib.Path(__file__).resolve().parent.parent
OUT = ROOT / "build" / "objdiff"
GLABEL = re.compile(r"^glabel ([A-Za-z_]\w*)\s*$")
HEADER = '.include "include/macro.inc"\n.set noat\n.set noreorder\n.section .text\n'


def asm_functions():
    """{name: (asm file stem, body)} for every glabel function in asm/*.s."""
    funcs = {}
    for path in sorted((ROOT / "asm").glob("*.s")):
        current, lines = None, []
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            m = GLABEL.match(line)
            if m:
                current, lines = m.group(1), []
            if current:
                lines.append(line)
                if line.startswith("endlabel"):
                    funcs[current] = (path.stem, "\n".join(lines) + "\n")
                    current = None
    return funcs


def assemble(src, obj):
    obj.parent.mkdir(parents=True, exist_ok=True)
    return subprocess.run(["mips-linux-gnu-as", "-march=r5900", "-mabi=o64", "-EL", "-G0", "-no-pad-sections", "-I", str(ROOT),
                           "-o", str(obj), str(src)], capture_output=True, text=True).returncode == 0


def defined_functions(obj):
    """Names of the functions an object file defines (its .text symbols), in address order."""
    out = subprocess.run(["mips-linux-gnu-nm", "--defined-only", "-n", str(obj)], capture_output=True, text=True).stdout
    return [l.split()[2] for l in out.splitlines() if len(l.split()) == 3 and l.split()[1] in "Tt"]


def main():
    funcs = asm_functions()
    matched_file = ROOT / "build" / "matched.txt"
    matched = {address_of(n) for n in matched_file.read_text().split()} if matched_file.exists() else set()
    by_addr = {address_of(n): n for n in funcs if address_of(n) is not None}
    units, covered, failed, renamed = [], set(), 0, {}
    # only files git tracks, so a report describes the commit and not uncommitted work in the folder
    tracked = subprocess.run(["git", "ls-files", "src"], cwd=ROOT, capture_output=True, text=True, check=True).stdout
    for src in sorted(ROOT / f for f in tracked.splitlines() if f.endswith((".c", ".cpp"))):
        base = ROOT / "build" / "obj" / f"{src.stem}.o"
        if not base.exists():
            continue
        names = []
        for name in defined_functions(base):
            a = address_of(name)
            asm_name = by_addr.get(a) if a is not None else None
            if asm_name and asm_name not in covered and asm_name not in names:
                names.append(asm_name)
                renamed[asm_name] = name  # objdiff pairs functions by name: give the retail copy ours (C++ names)
        if not names:
            continue
        rel = src.relative_to(ROOT / "src").with_suffix("")
        s = OUT / "target" / f"{rel.as_posix()}.s"
        s.parent.mkdir(parents=True, exist_ok=True)
        s.write_text(HEADER + "".join(re.sub(rf"\b{n}\b", renamed[n], funcs[n][1]) for n in names),
                     encoding="utf-8", newline="\n")
        if not assemble(s, s.with_suffix(".o")):
            failed += 1
            continue
        covered.update(names)
        units.append({"name": rel.as_posix(), "target_path": s.with_suffix(".o").relative_to(ROOT).as_posix(),
                      "base_path": base.relative_to(ROOT).as_posix(), "metadata": {"complete": all(address_of(n) in matched for n in names), "source_path": src.relative_to(ROOT).as_posix()}})
    rest = {}
    for name, (stem, body) in funcs.items():
        if name not in covered:
            rest.setdefault(stem, []).append(body)
    for stem, bodies in sorted(rest.items()):
        s = OUT / "target" / "nonmatching" / f"{stem}.s"
        s.parent.mkdir(parents=True, exist_ok=True)
        s.write_text(HEADER + "".join(bodies), encoding="utf-8", newline="\n")
        if assemble(s, s.with_suffix(".o")):
            units.append({"name": f"nonmatching/{stem}", "target_path": s.with_suffix(".o").relative_to(ROOT).as_posix(),
                          "metadata": {"complete": False}})
        else:
            failed += 1
    config = {"$schema": "https://raw.githubusercontent.com/encounter/objdiff/main/config.schema.json",
              "build_target": False, "build_base": False, "watch_patterns": ["*.c", "*.cpp", "*.h"], "units": units}
    (ROOT / "objdiff.json").write_text(json.dumps(config, indent=1) + "\n", encoding="utf-8", newline="\n")
    print(f"{len(units)} units ({sum(1 for u in units if 'base_path' in u)} with source), "
          f"{len(covered)} functions with source, {failed} target files failed to assemble; wrote objdiff.json")


if __name__ == "__main__":
    main()
