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
sys.path.insert(0, str(ROOT / "tools"))
from symbols import address_of  # noqa: E402

GLABEL = re.compile(r"^glabel ([A-Za-z_]\w*)\s*$")
ENDLABEL = re.compile(r"^endlabel ([A-Za-z_]\w*)\s*$")
INSN = re.compile(r"^\s*/\* [0-9A-F]+ ([0-9A-F]{8}) [0-9A-F]{8} \*/")


def functions():
    """address -> size in bytes, from the split assembly (functions are counted by address, so a function counts
    once whether it is called func_XXXXXXXX or has a real name)."""
    sizes = {}
    asm = ROOT / "asm"
    if not asm.exists():
        sys.exit("asm/ not found: run `python3 -m splat split config/SCUS_975.01.yaml` first")
    for path in sorted(asm.glob("*.s")):
        current, count, start = None, 0, None
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            m = GLABEL.match(line)
            if m:
                current, count, start = m.group(1), 0, None
                continue
            m = INSN.match(line)
            if current and m:
                count += 1
                if start is None:
                    start = int(m.group(1), 16)
            m = ENDLABEL.match(line)
            if m and current:
                if start is not None:
                    sizes[start] = count * 4
                current = None
    return sizes


def matched():
    path = ROOT / "build" / "matched.txt"
    if not path.exists():
        return set()
    names = {line.strip() for line in path.read_text().splitlines() if line.strip()}
    return {address_of(name) for name in names} - {None}


def main():
    sizes = functions()
    done = matched() & set(sizes)
    total_bytes = sum(sizes.values())
    done_bytes = sum(sizes[address] for address in done)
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
