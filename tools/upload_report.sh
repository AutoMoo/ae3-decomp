#!/usr/bin/env bash
# Builds an objdiff progress report and uploads it to ByteMatch (bytematch.dev) for the current commit.
# Linux / WSL. usage: bash tools/upload_report.sh
# Needs: tools/build.sh run on this commit, objdiff-cli (OBJDIFF_CLI, default ~/tools/objdiff-cli) and an upload token
# created on the project's ByteMatch manage page, saved by its owner in ~/.bytematch_token (never in the repository).
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
CLI="${OBJDIFF_CLI:-$HOME/tools/objdiff-cli}"
TOKEN_FILE="${BYTEMATCH_TOKEN_FILE:-$HOME/.bytematch_token}"
VERSION="${BYTEMATCH_VERSION:-us}"
cd "$ROOT"
[ -s "$TOKEN_FILE" ] || { echo "no upload token in $TOKEN_FILE"; exit 2; }
commit="$(git rev-parse HEAD)"
if ! git branch -r --contains "$commit" | grep -q "origin/main"; then
  echo "commit $commit is not on origin/main yet: push first, so the report matches a public commit"; exit 2
fi
python3 tools/objdiff_setup.py
"$CLI" report generate -p . -o build/report.json
code=$(curl -sS -o build/upload_response.txt -w '%{http_code}' -X POST \
  -H "Authorization: Bearer $(tr -d '\r\n' < "$TOKEN_FILE")" -H "Content-Type: application/json" \
  --data-binary @build/report.json \
  "https://bytematch.dev/api/v1/projects/Open-Ape/ae3-decomp/reports?version=$VERSION&commit=$commit")
echo "HTTP $code: $(head -c 300 build/upload_response.txt)"
[ "${code:0:1}" = "2" ]
