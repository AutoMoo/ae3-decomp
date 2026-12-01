#!/usr/bin/env bash
# Compiles C/C++ sources with the original compiler settings and compares every function with a known address
# (func_XXXXXXXX, or a name from config/symbol_addrs.txt) with retail.
# Runs on Linux / WSL. usage: bash tools/build.sh [source dir, default src]
#   EE_GCC_DIR  the EE GCC 3.2 installation (bin/, ee/bin/, lib/gcc-lib/ee/<version>/); default ~/ee-toolchains/x040921
#   CFLAGS      default: -Os -G0 (see docs/build/toolchain.md)
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
SRC="${1:-$ROOT/src}"
CC_DIR="${EE_GCC_DIR:-$HOME/ee-toolchains/x040921}"
LIB_DIR="$(ls -d "$CC_DIR"/lib/gcc-lib/ee/*/ 2>/dev/null | head -1)"
FLAGS="${CFLAGS:--Os -G0}"
[ -x "$CC_DIR/bin/ee-gcc" ] || { echo "compiler not found: $CC_DIR (set EE_GCC_DIR)"; exit 2; }
python3 "$ROOT/tools/check_baserom.py" || exit 2
mkdir -p "$ROOT/build/obj"
# The 32-bit compiler cannot stat files on Windows drives under WSL ("Value too large for defined data type"), so
# sources and headers are staged in a Linux temporary directory first.
STAGE="$(mktemp -d)"; trap 'rm -rf "$STAGE"' EXIT
cp -r "$ROOT/include" "$STAGE/include"
status=0; count=0
: > "$ROOT/build/matched.txt"   # functions reported OK, for tools/progress.py
while IFS= read -r -d '' file; do
  obj="$ROOT/build/obj/$(basename "${file%.*}").o"
  staged="$STAGE/$(basename "$file")"
  cp "$file" "$staged"
  if ! (cd "$STAGE" && "$CC_DIR/bin/ee-gcc" -B"$LIB_DIR" -B"$CC_DIR/ee/bin/" $FLAGS -Iinclude -c -o "$staged.o" "$staged"); then
    echo "compile failed: $file"; status=1; continue
  fi
  cp "$staged.o" "$obj"
  report="$(python3 "$ROOT/tools/compare_obj.py" "$obj")" || status=1
  echo "$report"
  echo "$report" | sed -n 's/^\([A-Za-z_][A-Za-z0-9_]*\): .*: OK (matches)$/\1/p' >> "$ROOT/build/matched.txt"
  count=$((count + 1))
done < <(find "$SRC" -type f \( -name '*.c' -o -name '*.cpp' \) -print0 | sort -z)
echo "$count file(s) compiled; $([ $status -eq 0 ] && echo 'all functions match' || echo 'some functions differ or failed')"
# The badge file reflects src/ only: test builds of other folders (drafts, permuter output) must not overwrite it.
if [ "$(cd "$SRC" && pwd)" = "$ROOT/src" ]; then
  python3 "$ROOT/tools/progress.py" --badge "$ROOT/docs/progress.json"
else
  python3 "$ROOT/tools/progress.py"
fi
exit $status
