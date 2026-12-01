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

## Re-drafting with other m2c options

A draft that does not match can match when m2c writes it differently. `tools/m2c_batch.py --m2c-args "OPTIONS"`
passes options to m2c; on this game these found extra matches, in this order of usefulness: `--no-andor` (no
`&&`/`||` detection), `--reg-vars saved` (one variable per saved register), `--no-switches --no-andor`.
`--void` and `--no-stack-spill` found nothing new. Check each variant with `tools/build.sh` as usual.

## Near misses: decomp-permuter

Drafts that compile but differ slightly can be searched with
[decomp-permuter](https://github.com/simonlindholm/decomp-permuter) (in Linux / WSL; it needs `toml`, `Levenshtein`
and a MIPS objdump: `sudo apt install python3-toml python3-levenshtein binutils-mips-linux-gnu`):
`python3 tools/permute_setup.py <list> <draft dir> build/permjobs`, then
`bash tools/permute_run.sh build/permjobs [seconds per function] [threads]`, then
`python3 tools/permute_collect.py build/permjobs build/permout` and `bash tools/build.sh build/permout`.
The permuter ignores which symbol a relocation points to, so only what build.sh reports OK counts.

## Open-source libraries inside the game

The game contains zlib 1.2.1, Lua 5.0 and expat 1.95.8. For these, the original source exists, so nothing has to be
reconstructed: `python3 tools/match_library.py <source dir> "-O2 -G0" "-Os -G0" ...` compiles it with each flag set
and lists the game functions it matches. Matched libraries go into `src/lib/<name-version>/` unmodified, with a
`build.flags` file for their flags (zlib: `-O2 -G0`) and, if needed, a `build.skip` list of files that are only
included by other files (expat's `xmltok_impl.c`), and their names into `config/symbol_addrs.txt`.
`include/libc/` holds minimal standard headers for this (the compiler ships without any). Fields that refer to the
library's own data tables are reported as "unresolved" until those tables are mapped to their game addresses.

A match of a very small library function whose only distinguishing field is unresolved (for example a 24-byte
function that just calls a static helper) can be a coincidence: zlib's `gzopen` matched Lua's `expr` that way and was
removed. Keep library matches only inside that library's block of the executable. As of 2026-12-01, 98 matched
functions contain unresolved fields; 5 of them are 32 bytes or smaller (`f_call`, `luaX_error`, `expr`, `zError`,
`zcalloc`) and are kept because each lies inside its library's block next to fully checked functions.
