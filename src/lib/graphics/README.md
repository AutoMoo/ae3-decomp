# Graphics packet library (0x003ACxxx-0x003B9xxx)

Small GS and DMA helpers the game calls while building its display lists: register packers (`RGBAQ`, `XYZ`-style
values put together from separate arguments) and the steps that write DMA tags and walk a packet chain. No public
source is known and the original names are not in the executable.

These functions match only with EE GCC 3.2 build 030926 (`build.compiler`) at `-O2` (`build.flags`), the compiler
and level the other libraries in `src/lib/` were built with, not with the game's own 040921 at `-Os`. The sign is
the one described in `docs/build/toolchain.md`: 030926 trusts the caller to have extended `int` arguments, so the
retail code keeps explicit `move`/`daddu aN,aN` extensions that 040921 folds away, and the loops show `-O2`'s
loop-invariant hoisting. Where this library starts and ends is not known yet; functions are added here as they are
shown to need these settings. The `-O2` block from 0x003ACFB8 on (the DMA/VIF/GS packet builders such as
`func_003ADEC0`) is part of it: every function there matches with these settings, and some match only with them.
