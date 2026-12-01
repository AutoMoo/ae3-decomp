"""Collects decomp-permuter results into normal source files.

usage: python3 tools/permute_collect.py <jobs dir> <output dir>

tools/permute_run.sh leaves <jobs dir>/<name>/match.c when the permuter reaches a perfect score. That file is
preprocessed (every header expanded). This writes <output dir>/<name>.c with the draft's own #include lines and
declarations (from <jobs dir>/<name>/base.c) followed by the permuter's version of the function.
The permuter ignores which symbol a relocation points to; tools/build.sh does not, so run it on the output.
"""
import pathlib
import re
import sys


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    jobs, out = pathlib.Path(sys.argv[1]), pathlib.Path(sys.argv[2])
    out.mkdir(parents=True, exist_ok=True)
    written = 0
    for match in sorted(jobs.glob("func_*/match.c")):
        name = match.parent.name
        lines = match.read_text(encoding="utf-8").splitlines()
        start = next((i for i, l in enumerate(lines) if re.match(rf"^[A-Za-z].*\b{name}\(.*\)\s*\{{?\s*$", l)), None)
        base = (match.parent / "base.c").read_text(encoding="utf-8")
        head = re.search(rf"\n[A-Za-z][^\n]*\b{name}\(", base)
        if start is None or head is None:
            print(f"{name}: function not found, skipped")
            continue
        body = "\n".join(lines[start:]).rstrip() + "\n"
        (out / f"{name}.c").write_text(base[:head.start()] + "\n\n" + body, encoding="utf-8", newline="\n")
        written += 1
    print(f"{written} permuter results written to {out}")


if __name__ == "__main__":
    main()
