"""Drafts C for many functions with m2c, one file per function, for tools/build.sh to check.

usage: python3 tools/m2c_batch.py <function list> <output dir> [--chunk N] [--no-prototypes] [--m2c-args "OPTS"]

--m2c-args passes extra options to m2c (for example "--no-andor" or "--reg-vars saved"): a different shape of C can
compile to different code, so re-drafting near misses with other options finds more matches.

The list holds one func_XXXXXXXX per line. m2c (toolchain/m2c, target mipsee-gcc-c, --valid-syntax) decompiles
them in chunks; each function is written to <output dir>/<name>.c together with the declarations m2c produced for
its chunk. These are drafts: tools/build.sh compiles them and only functions reported OK count as matched.
"""
import os
import pathlib
import re
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
M2C = ROOT / "toolchain" / "m2c" / "m2c.py"
GLABEL = re.compile(r"^glabel (func_[0-9A-F]{8})\s*$")
# Any top-level line that opens a body starts a definition; its name is the first func_XXXXXXXX followed by "(" (this
# also covers declarators such as functions returning function pointers).
FUNC_START = re.compile(r"^[A-Za-z_].*?\b(func_[0-9A-F]{8})\(.*\{$")
HEADER = '#include "common.h"\n#include "m2c_macros.h"\n\n'


def asm_bodies(wanted):
    bodies = {}
    for path in sorted((ROOT / "asm").glob("*.s")):
        current, lines = None, []
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            m = GLABEL.match(line)
            if m:
                current, lines = (m.group(1) if m.group(1) in wanted else None), []
            if current:
                lines.append(line)
                if line.startswith("endlabel"):
                    bodies[current] = "\n".join(lines) + "\n"
                    current = None
    return bodies


def split_output(text):
    """(declarations, {name: definition}) from m2c's output for one chunk."""
    decls, funcs, current, buf = [], {}, None, []
    for line in text.splitlines():
        m = FUNC_START.match(line)
        if m and current is None:
            current, buf = m.group(1), [line]
            continue
        if current:
            buf.append(line)
            if line == "}":
                funcs[current] = "\n".join(buf) + "\n"
                current = None
            continue
        if line.strip():
            decls.append(line)
    return decls, funcs


EXTERN_PROTO = re.compile(r"^(?P<ret>[^()]*?\b)(?P<name>func_[0-9A-F]{8})\((?P<params>[^()]*)\);(?P<tail>.*)$")


def unprototype(declaration):
    """`s32 func_X(void *, s32);` -> `s32 func_X();`. m2c derives one prototype per chunk from whichever call it saw
    first, so another function calling func_X with fewer arguments would not compile. Without a parameter list,
    each call passes its own arguments in their usual registers (safe here: the candidates use no floating point)."""
    m = EXTERN_PROTO.match(declaration)
    if not m:
        return declaration
    return f"{m.group('ret')}{m.group('name')}();{m.group('tail')}"


CALL_THROUGH_POINTER = re.compile(r"(?<![\w)\]])(\*+)((?!func_)[A-Za-z_]\w*)\(")


def fix_call_precedence(definition):
    """m2c prints a call through a function-pointer variable as `**temp_v0(args)`, which C reads as a call of
    temp_v0 followed by dereferences; the intended `(**temp_v0)(args)` needs the brackets. Names starting with func_
    are real functions (dereferencing their result is meant), so they are left alone."""
    return CALL_THROUGH_POINTER.sub(lambda m: f"({m.group(1)}{m.group(2)})(", definition)


PARAM_LIST = re.compile(r"^(?P<head>.*?\bfunc_[0-9A-F]{8})\((?P<params>.*)\) \{$")


def fill_parameter_gaps(definition):
    """m2c leaves out parameters a function never reads, so `void f(void **arg2)` would pass arg2 in the first
    argument register. Insert `s32 argN` placeholders for the missing positions so every parameter stays in its
    original register."""
    first, _, rest = definition.partition("\n")
    m = PARAM_LIST.match(first)
    if not m or m.group("params") in ("", "void"):
        return definition
    params = [p.strip() for p in m.group("params").split(",")]
    numbered = {}
    for p in params:
        n = re.search(r"\barg(\d+)\b", p)
        if not n:
            return definition  # unusual declarator: leave it alone
        numbered[int(n.group(1))] = p
    if sorted(numbered) == list(range(len(numbered))):
        return definition
    filled = [numbered.get(i, f"s32 arg{i}") for i in range(max(numbered) + 1)]
    return f"{m.group('head')}({', '.join(filled)}) {{\n{rest}"


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    names = [l.strip() for l in pathlib.Path(sys.argv[1]).read_text().splitlines() if l.strip()]
    out = pathlib.Path(sys.argv[2])
    chunk = int(sys.argv[sys.argv.index("--chunk") + 1]) if "--chunk" in sys.argv else 100
    out.mkdir(parents=True, exist_ok=True)
    bodies = asm_bodies(set(names))
    written = failed = 0
    # one input file per process, so several runs can share an output folder
    asm_file = out / f"_chunk_{os.getpid()}.s"
    extra = sys.argv[sys.argv.index("--m2c-args") + 1].split() if "--m2c-args" in sys.argv else []

    def run_m2c(part):
        asm_file.write_text("\n".join(bodies[n] for n in part), encoding="utf-8")
        result = subprocess.run([sys.executable, str(M2C), "-t", "mipsee-gcc-c", "--valid-syntax",
                                 "--globals=used", *extra, str(asm_file)], capture_output=True, text=True)
        return split_output(result.stdout)

    for start in range(0, len(names), chunk):
        part = [n for n in names[start:start + chunk] if n in bodies]
        decls, funcs = run_m2c(part)
        if part and not funcs:
            # m2c gave up on the whole chunk (one function it cannot handle stops the run): retry one by one
            for name in part:
                d, f = run_m2c([name])
                if name in f:
                    funcs[name] = f[name]
                    decls = decls + [x for x in d if x not in decls]
        for name in part:
            if name not in funcs:
                failed += 1
                continue
            # keep the declarations, minus a prototype of the function itself (m2c may guess another signature)
            own = [d for d in decls if not re.search(rf"\b{name}\(", d)]
            if "--no-prototypes" in sys.argv:
                own = [unprototype(d) for d in own]
            (out / f"{name}.c").write_text(HEADER + "\n".join(own) + "\n\n" + fix_call_precedence(fill_parameter_gaps(funcs[name])),
                                          encoding="utf-8", newline="\n")
            written += 1
        print(f"{min(start + chunk, len(names))}/{len(names)}: {written} drafted, {failed} not decompiled", flush=True)
    asm_file.unlink(missing_ok=True)


if __name__ == "__main__":
    main()
