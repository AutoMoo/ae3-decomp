# Matching workflow

1. Pick a function from `asm/` (after the split) and note its name, e.g. `func_0021AFB8`.
2. Write C or C++ for it in a file under `src/`, keeping the function name `func_0021AFB8` for now.
3. `bash tools/build.sh` and read the line for your function: `OK (matches)` or `DIFFERS (first difference at +0x..)`.
4. Compare the instructions (`ee-gcc ... -S` output against the `asm/` listing) and adjust the C until it matches.
   Typical causes: statement order, types (signed/unsigned, int/short), how a loop is written, a temporary variable.
5. Only an `OK` counts as matched. Linking the matched code into a full executable comes later.

## Drafting many functions with m2c

`git clone https://github.com/matt-kempster/m2c toolchain/m2c`, then
`python3 tools/m2c_batch.py <list of func names> build/m2c_out` writes one draft per function (m2c target
`mipsee-gcc-c`, `--valid-syntax`, using `include/common.h` and `include/m2c_macros.h`), and
`bash tools/build.sh build/m2c_out` checks them all. Drafts that match go to `src/m2c/<first 4 address digits>/`,
one file per function; they still use m2c's placeholder names and types (`M2C_FIELD`, `arg0`, `temp_v0`), which are
cleaned up by hand later.
