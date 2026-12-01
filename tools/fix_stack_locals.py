"""Gives m2c drafts that use an undeclared `sp` a local stack buffer of the original size.

usage: python3 tools/fix_stack_locals.py <function list> <draft dir> <output dir>

m2c writes stack-allocated locals (arrays, structs passed by address) as `sp` / `sp + N` without declaring them.
For each listed function this reads the original prologue in asm/ (frame size, and the lowest offset where a saved
register is stored) and declares `u8 sp[SIZE];` at the start of the draft, SIZE being the local area below the saved
registers. tools/build.sh then decides: only drafts whose stack layout comes out identical to retail match.
"""
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
GLABEL = re.compile(r"^glabel (func_[0-9A-F]{8})")
INSN = re.compile(r"^\s*/\* [0-9A-F]+ [0-9A-F]{8} [0-9A-F]{8} \*/\s+(\S+)\s*(.*)$")
STACK_OFFSET = re.compile(r"^(-?0x[0-9A-Fa-f]+|-?\d+)\(\$sp\)$")


def prologues(wanted):
    result, current, insns = {}, None, []
    for path in sorted((ROOT / "asm").glob("*.s")):
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            m = GLABEL.match(line)
            if m:
                current, insns = (m.group(1) if m.group(1) in wanted else None), []
                continue
            if current:
                m = INSN.match(line)
                if m and len(insns) < 16:
                    insns.append((m.group(1), [a.strip() for a in m.group(2).split(",")]))
                if line.startswith("endlabel"):
                    result[current] = insns
                    current = None
    return result


def local_area(insns):
    """Size of the local area below the saved registers, or None if there is no frame."""
    frame, saves = None, []
    for op, args in insns:
        if op == "addiu" and args[:2] == ["$sp", "$sp"] and args[2].startswith("-"):
            frame = int(args[2][1:], 16)
        if op in ("sd", "sq", "sw", "swc1") and len(args) == 2 and re.match(r"^\$(ra|s\d|fp|f\d+)$", args[0]):
            m = STACK_OFFSET.match(args[1])
            if m:
                saves.append(int(m.group(1), 0))
    if frame is None:
        return None
    size = min(saves) if saves else frame
    return size if size > 0 else None


def main():
    if len(sys.argv) != 4:
        sys.exit(__doc__)
    names = [l.strip() for l in pathlib.Path(sys.argv[1]).read_text().splitlines() if l.strip()]
    drafts, out = pathlib.Path(sys.argv[2]), pathlib.Path(sys.argv[3])
    out.mkdir(parents=True, exist_ok=True)
    info = prologues(set(names))
    written = 0
    for name in names:
        draft = drafts / f"{name}.c"
        size = local_area(info.get(name, []))
        if not draft.exists() or size is None:
            continue
        text = draft.read_text(encoding="utf-8")
        text, n = re.subn(r"(\n[A-Za-z][^\n]*\b" + name + r"\([^\n]*\{\n)",
                          lambda m: m.group(1) + f"    u8 sp[0x{size:X}];\n", text, count=1)
        if n:
            (out / f"{name}.c").write_text(text, encoding="utf-8", newline="\n")
            written += 1
    print(f"{written} drafts given a stack buffer, written to {out}")


if __name__ == "__main__":
    main()
