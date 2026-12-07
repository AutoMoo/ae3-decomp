"""Prepares decomp-permuter jobs for functions whose draft compiles but does not match yet.

usage: python3 tools/permute_setup.py <function list> <draft dir> <jobs dir>

For each function, <jobs dir>/<name>/ gets what decomp-permuter (github.com/simonlindholm/decomp-permuter) expects:
  base.c       the draft (with include/ copied next to it, so it compiles on its own)
  target.s     the retail function from asm/, with the splat macros it needs
  target.o     built from target.s by tools/permute_run.sh (it needs the EE assembler, so it runs in Linux / WSL)
  compile.sh   EE GCC 3.2 -Os -G0, the settings that reproduce retail code, or the compiler and flags named by
               build.compiler / build.flags in the draft folder (as tools/check_one.sh reads them)
  settings.toml
The permuter only searches for source changes; whatever it finds is still checked by tools/build.sh like any draft.
"""
import pathlib
import re
import shutil
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
GLABEL = re.compile(r"^glabel (func_[0-9A-F]{8})\s*$")

COMPILE_SH = """#!/usr/bin/env bash
# usage: compile.sh input.c -o output.o  (called by decomp-permuter)
set -e
CC_DIR="${EE_GCC_DIR:-$HOME/ee-toolchains/x040921}"
COMPILER="@COMPILER@"
[ -n "$COMPILER" ] && CC_DIR="$(dirname "$CC_DIR")/$COMPILER"
LIB_DIR="$(ls -d "$CC_DIR"/lib/gcc-lib/ee/*/ | head -1)"
cd "$(dirname "$0")"
"$CC_DIR/bin/ee-gcc" -B"$LIB_DIR" -B"$CC_DIR/ee/bin/" @FLAGS@ -Iinclude -Iinclude/libc -c "$1" -o "$3"
"""


def bodies(wanted):
    found, current, lines = {}, None, []
    for path in sorted((ROOT / "asm").glob("*.s")):
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            m = GLABEL.match(line)
            if m:
                current, lines = (m.group(1) if m.group(1) in wanted else None), []
            if current:
                lines.append(line)
                if line.startswith("endlabel"):
                    found[current] = "\n".join(lines) + "\n"
                    current = None
    return found


def main():
    if len(sys.argv) != 4:
        sys.exit(__doc__)
    names = [l.strip() for l in pathlib.Path(sys.argv[1]).read_text().splitlines() if l.strip()]
    drafts, jobs = pathlib.Path(sys.argv[2]), pathlib.Path(sys.argv[3])
    asm = bodies(set(names))
    made = 0
    for name in names:
        draft = drafts / f"{name}.c"
        if not draft.exists() or name not in asm:
            continue
        job = jobs / name
        if job.exists():
            shutil.rmtree(job)
        job.mkdir(parents=True)
        shutil.copy(draft, job / "base.c")
        shutil.copytree(ROOT / "include", job / "include")
        (job / "target.s").write_text(
            '.include "include/macro.inc"\n.set noat\n.set noreorder\n.section .text\n' + asm[name],
            encoding="utf-8", newline="\n")
        # the draft folder's build.flags / build.compiler, as tools/check_one.sh reads them
        flags = (drafts / "build.flags").read_text().strip() if (drafts / "build.flags").exists() else "-Os -G0"
        compiler = (drafts / "build.compiler").read_text().strip() if (drafts / "build.compiler").exists() else ""
        (job / "compile.sh").write_text(COMPILE_SH.replace("@FLAGS@", flags).replace("@COMPILER@", compiler),
                                        encoding="utf-8", newline="\n")
        (job / "settings.toml").write_text(
            f'func_name = "{name}"\ncompiler_type = "gcc"\nobjdump_command = "mips-linux-gnu-objdump -drz -m mips:5900"\n',
            encoding="utf-8", newline="\n")
        made += 1
    print(f"{made} permuter jobs written to {jobs}")


if __name__ == "__main__":
    main()
