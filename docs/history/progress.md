# Progress log

- 2026-11-30: repository created; skeleton, baserom check and a first splat configuration.
- 2026-11-30: first split with splat 0.50.1: about 25,000 functions in `.text`, about 200 suggested file
  boundaries. Nothing matched yet.
- 2026-11-30: toolchain: EE GCC 3.2 with `-Os` reproduces three retail functions exactly (as assembly text).
- 2026-11-30: first byte-identical function: `func_0021AFB8` (92 bytes), EE GCC 3.2 `-Os`.
- 2026-11-30: tools/gen_trivial.py writes C for the simplest shapes (empty, return constant, one-field getters and
  setters, global reads): 2,770 functions, all reported OK by tools/build.sh (11.06 % of functions, 0.43 % of code
  bytes). Object-level comparison: relocated fields are masked until linking exists. Not yet in src/.
