# Lua 5.0

The game contains Lua 5.0 (its "Lua 5.0 Copyright (C) 1994-2003 Tecgraf, PUC-Rio" banner is in the executable). These
are the unmodified core sources of the official Lua 5.0 release (lua.org, `lua-5.0.tar.gz`; `src/*.c`, `src/*.h` and
`include/*.h` in one folder), under the MIT license (see `COPYRIGHT`). Compiled with EE GCC 3.2 build 030926
(`build.compiler`) and `-O2 -G0 -DLUA_NUMBER=float` (`build.flags`: the game's Lua uses single-precision numbers),
the functions listed in `config/symbol_addrs.txt` as Lua are byte-identical to the game's (found with
`tools/match_library.py`, all within one block of the executable, checked by `tools/build.sh`).

Left out: `ltests.c` (internal tests) and the standard libraries in `src/lib`, which do not match the game, also with
`float` numbers (it most likely uses its own bindings instead).
