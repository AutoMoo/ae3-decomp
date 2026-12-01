# Lua 5.0

The game contains Lua 5.0 (its "Lua 5.0 Copyright (C) 1994-2003 Tecgraf, PUC-Rio" banner is in the executable). These
are the core sources of the official Lua 5.0 release (lua.org, `lua-5.0.tar.gz`; `src/*.c`, `src/*.h` and
`include/*.h` in one folder), under the MIT license (see `COPYRIGHT`). Compiled with EE GCC 3.2 build 030926
(`build.compiler`) and `-O2 -G4 -DLUA_NUMBER=float` (`build.flags`: the game's Lua uses single-precision numbers),
the functions listed in `config/symbol_addrs.txt` as Lua are byte-identical to the game's (found with
`tools/match_library.py`, all within one block of the executable, checked by `tools/build.sh`).

Left out: `ltests.c` (internal tests) and the standard libraries in `src/lib`, which do not match the game, also with
`float` numbers (it most likely uses its own bindings instead).

Four places differ from the release, as they did in the game's build. In `lua.h`, `LUA_MINSTACK` (the stack a C
function is guaranteed) is 40 instead of 20: the game's `stack_init` allocates 2 × 40 + 5 slots and gives the first
C function 40; with it, 4 more functions match and none is lost. In `llimits.h`, `Instruction` (a Lua virtual
machine instruction) is `unsigned int` instead of `unsigned long`. EE GCC's `long` is 64 bits, and the game's code
handles instructions as 32-bit values; with the change, 24 more functions are identical to the game's and none
that matched before is lost, while making `long` itself 32 bits (`-mlong32`, or `lu_mem` as `unsigned int`) breaks
dozens of others. In `lmem.c`, the game counts the bytes Lua has allocated:
after each `l_realloc` it adds the size change to a global `int`, and a small function right after `luaM_growaux`
returns it. Their original names are unknown, so they are named after their addresses (`D_0072C600`,
`func_003EAF48`). The counter is read through `$gp`, so Lua was built with `-G4` (4-byte globals in small data);
`-G8` is ruled out, since the 8-byte `luaO_nilobject` is not in small data. In `lvm.c`, the game's `OP_DIV` reads the divisor
before the dividend: written with the divisor in a local variable first, `luaV_execute` (4 KB, the virtual machine's
main loop) is identical to the game's, where the release's one-line division differs only in the order of those two
loads. Every change is marked `ae3-decomp:` in its file.
