# Lua 5.0

The game contains Lua 5.0 (its "Lua 5.0 Copyright (C) 1994-2003 Tecgraf, PUC-Rio" banner is in the executable). These
are the core sources of the official Lua 5.0 release (lua.org, `lua-5.0.tar.gz`; `src/*.c`, `src/*.h` and
`include/*.h` in one folder), under the MIT license (see `COPYRIGHT`). Compiled with EE GCC 3.2 build 030926
(`build.compiler`) and `-O2 -G0 -DLUA_NUMBER=float` (`build.flags`: the game's Lua uses single-precision numbers),
the functions listed in `config/symbol_addrs.txt` as Lua are byte-identical to the game's (found with
`tools/match_library.py`, all within one block of the executable, checked by `tools/build.sh`).

Left out: `ltests.c` (internal tests) and the standard libraries in `src/lib`, which do not match the game, also with
`float` numbers (it most likely uses its own bindings instead).

One line differs from the release, as it did in the game's build: in `llimits.h`, `Instruction` (a Lua virtual
machine instruction) is `unsigned int` instead of `unsigned long`. EE GCC's `long` is 64 bits, and the game's code
handles instructions as 32-bit values; with the change, 24 more functions are identical to the game's and none
that matched before is lost, while making `long` itself 32 bits (`-mlong32`, or `lu_mem` as `unsigned int`) breaks
dozens of others. The changed line is marked `ae3-decomp:` in the file.
