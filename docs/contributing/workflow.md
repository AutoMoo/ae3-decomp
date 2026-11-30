# Matching workflow

1. Pick a function from `asm/` (after the split) and note its name, e.g. `func_0021AFB8`.
2. Write C or C++ for it in a file under `src/`, keeping the function name `func_0021AFB8` for now.
3. `bash tools/build.sh` and read the line for your function: `OK (matches)` or `DIFFERS (first difference at +0x..)`.
4. Compare the instructions (`ee-gcc ... -S` output against the `asm/` listing) and adjust the C until it matches.
   Typical causes: statement order, types (signed/unsigned, int/short), how a loop is written, a temporary variable.
5. Only an `OK` counts as matched. Linking the matched code into a full executable comes later.
