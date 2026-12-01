"""Progress report: how much of the executable's code is matched.

usage: python3 tools/progress.py [--markdown] [--badge FILE]

Counts the functions splat found in .text (asm/*.s, from `splat split`) and the matched ones: functions named
func_XXXXXXXX that are defined in src/ and that `tools/build.sh` reported as OK (build/matched.txt). Prints counts
and the share of code bytes. Run tools/build.sh first so build/matched.txt is current.
--badge FILE also writes a shields.io "endpoint" JSON (the README's Code badge reads docs/progress.json).
"""
import json
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
GLABEL = re.compile(r"^glabel (func_[0-9A-F]{8})\s*$")
ENDLABEL = re.compile(r"^endlabel (func_[0-9A-F]{8})\s*$")
INSN = re.compile(r"^\s*/\* [0-9A-F]+ [0-9A-F]{8} [0-9A-F]{8} \*/")


def functions():
    """name -> size in bytes, from the split assembly."""
    sizes = {}
    asm = ROOT / "asm"
    if not asm.exists():
        sys.exit("asm/ not found: run `python3 -m splat split config/SCUS_975.01.yaml` first")
    for path in sorted(asm.glob("*.s")):
        current, count = None, 0
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            m = GLABEL.match(line)
            if m:
                current, count = m.group(1), 0
                continue
            if current and INSN.match(line):
                count += 1
            m = ENDLABEL.match(line)
            if m and current:
                sizes[current] = count * 4
                current = None
    return sizes


def matched():
    path = ROOT / "build" / "matched.txt"
    if not path.exists():
        return set()
    return {line.strip() for line in path.read_text().splitlines() if line.strip()}


def main():
    sizes = functions()
    done = matched() & set(sizes)
    total_bytes = sum(sizes.values())
    done_bytes = sum(sizes[name] for name in done)
    if "--badge" in sys.argv:
        badge = pathlib.Path(sys.argv[sys.argv.index("--badge") + 1])
        share = 100.0 * len(done) / max(1, len(sizes))
        badge.write_text(json.dumps({"schemaVersion": 1, "label": "Code", "message": f"{share:.2f}% of functions",
                                     "color": "blue"}) + "\n", encoding="utf-8", newline="\n")
    if "--markdown" in sys.argv:
        print("| | Matched | Total | Share |")
        print("|---|---|---|---|")
        print(f"| Functions | {len(done)} | {len(sizes)} | {100.0 * len(done) / max(1, len(sizes)):.2f} % |")
        print(f"| Code bytes | {done_bytes} | {total_bytes} | {100.0 * done_bytes / max(1, total_bytes):.2f} % |")
    else:
        print(f"functions: {len(done)} / {len(sizes)} matched ({100.0 * len(done) / max(1, len(sizes)):.2f} %)")
        print(f"code:      {done_bytes} / {total_bytes} bytes ({100.0 * done_bytes / max(1, total_bytes):.2f} %)")


if __name__ == "__main__":
    main()
