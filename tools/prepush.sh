#!/usr/bin/env bash
# Run before every push: nothing forbidden is tracked, and every function in src/ still matches retail.
# Runs on Linux / WSL (the build needs the compiler, see docs/build/building.md).
set -e
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
python3 "$ROOT/tools/check_repo.py"
bash "$ROOT/tools/build.sh"
echo "prepush: OK"
