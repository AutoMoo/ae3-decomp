#!/usr/bin/env bash
# Runs decomp-permuter on jobs made by tools/permute_setup.py. Linux / WSL only.
# usage: bash tools/permute_run.sh <jobs dir> [seconds per function, default 60] [threads, default 4]
#   PERMUTER_DIR  decomp-permuter checkout (default ~/decomp-permuter)
# For each job: copies it to a Linux temporary directory (the 32-bit compiler cannot read Windows drives),
# assembles target.s with mips-linux-gnu-as, runs the permuter until it finds a perfect score or time runs out,
# and copies a perfect candidate back as <job>/match.c. Candidates are only proposals: tools/build.sh decides.
set -u
JOBS="$1"; SECONDS_PER="${2:-60}"; THREADS="${3:-4}"
PERMUTER="${PERMUTER_DIR:-$HOME/decomp-permuter}"
# The permuter runs `cpp`; give it an EE compiler's preprocessor through a wrapper on a private PATH. The 040921
# build has no separate cpp0, so the 030926 build preprocesses (it only expands #include and macros). The wrapper
# adds the include/ folder next to the source file.
CPP_DIR="${EE_CPP_DIR:-$HOME/ee-toolchains/x030926}"
CPP_LIB="$(ls -d "$CPP_DIR"/lib/gcc-lib/ee/*/ | head -1)"
SHIM="$(mktemp -d)"; trap 'rm -rf "$SHIM"' EXIT
cat > "$SHIM/cpp" <<EOF
#!/usr/bin/env bash
src="\${@: -1}"
exec "$CPP_DIR/bin/ee-gcc" -B"$CPP_LIB" -E -I"\$(dirname "\$src")/include" "\$@"
EOF
chmod +x "$SHIM/cpp"; export PATH="$SHIM:$PATH"
found=0; tried=0
for job in "$JOBS"/func_*/; do
  name="$(basename "$job")"
  work="$(mktemp -d)"
  cp -r "$job"/. "$work/"
  if ! (cd "$work" && mips-linux-gnu-as -march=r5900 -mabi=o64 -EL -G0 -no-pad-sections -o target.o target.s) 2>"$work/as.log"; then
    echo "$name: target did not assemble ($(head -1 "$work/as.log"))"; rm -rf "$work"; continue
  fi
  chmod +x "$work/compile.sh"
  tried=$((tried + 1))
  timeout "$SECONDS_PER" python3 "$PERMUTER/permuter.py" "$work" --stop-on-zero --quiet -j "$THREADS" > "$work/permuter.log" 2>&1
  best="$(ls -d "$work"/output-0-* 2>/dev/null | head -1)"
  if [ -n "$best" ] && [ -f "$best/source.c" ]; then
    cp "$best/source.c" "$job/match.c"; found=$((found + 1)); echo "$name: score 0 found"
  else
    echo "$name: no perfect match ($(grep -o 'base score = [0-9]*' "$work/permuter.log" | head -1))"
  fi
  rm -rf "$work"
done
echo "permuter: $found perfect of $tried tried"
