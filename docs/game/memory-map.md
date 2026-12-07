# Memory map of the executable

`SCUS_975.01` is one ELF loaded at `0x00100000`. Its code section `.text` runs from `0x00100000` to `0x00628258`
(5.2 MB). The other sections (`.vutext` VU microcode, `.ctors` / `.dtors`, `.data`, `.rodata`, `.sdata`, `.sbss`,
`.bss`) follow; their addresses are in `config/SCUS_975.01.yaml`.

## Regions of `.text`

Measured from the split (25,184 functions) and the 466 Sony SDK functions identified by their code
(`tools/name_sdk_functions.py`). Numbers are as of 2026-12-01.

| Range | Functions | Code | What it is |
|---|---|---|---|
| `0x00100000`-`0x003C4A78` | 12,066 | 2.8 MB | Game code (first part); also some small helpers copied from SDK headers |
| `0x003C4A78`-`0x003C6D9C` | 49 | 9 KB | Sony SDK: `libscf` (system settings), `libcdvd` (disc access) |
| `0x003C6D9C`-`0x00403C10` | 1,102 | 239 KB | Libraries, mostly identified: a sound/driver layer named "SDPR2" in its messages (`0x003C6D9C`-`0x003CEF80`, no public source, built with EE GCC 2.96 at `-O2`, see `src/lib/sdpr2/`), zlib 1.2.1 (`0x003CF2C8`-`0x003D62E4`), expat 1.95.8, the XML parser (`0x003D62E8`-`0x003E4FF8`), the Lua 5.0 core (`0x003E5480`-`0x003F6118`, built with single-precision `float` numbers) and a sound engine named "Sg2" in its messages (from about `0x003F6118` to `0x00403C10`: music sequencer, sound effects, ADPCM streaming; 88 of the executable's 96 functions that use small data, `$gp`; built with `-O2` like the other libraries, see `src/lib/sg2/`). zlib, expat and Lua were built with `-O2` and are in `src/lib/` |
| `0x00403C10`-`0x00441ED0` | 1,243 | 246 KB | Sony SDK libraries, in link order: `libgraph`, `libpad2`, `libvib`, `libvu0`, `libdbc`, `libspu2m`, `libmpeg`, `libipu`, `libdma`, `libmc`, `libm`, `libgcc`, `libc`, `libkernl` |
| `0x00441ED0`-`0x00628258` | 10,724 | 1.9 MB | More code after the libraries; not SDK. Most likely the rest of the game, linked as a second group |

The range ends above are where identified functions end; a region boundary may move as more of the unidentified
code is understood.

The game runs part of its logic in Lua 5.0 scripts: the Lua core is linked in, while Lua's own standard libraries
(`src/lib` of the Lua release) did not match, so the game most likely uses its own bindings. It also parses XML with
expat. Lua numbers are `float`, not Lua's default `double` (the PS2's FPU is single precision): built
with `-DLUA_NUMBER=float`, 378 Lua functions are located. zlib's calls to `crc32` go to `0x00101460`, in the game
code, which is not zlib's `crc32`: the game most likely defines its own `crc32`, which the linker used. The sound layers "SDPR2" and "Sg2" name many of their functions in their own debug messages (`Sg2MemInit`,
`Sg2ExStAdpcmPlay`, ...), which will help name them; 22 Sg2 functions are named that way so far, 8 of them from
the function name their asserts pass along with the file name (`sg2malloc.c`, `sh_alloc`). The game supplies its own
`free` (`0x001015D0`), which zlib's `zcfree` calls.

## How the names were found

- Sony SDK and C library functions: code hash against PS2Recomp's symbol database; ambiguous names and matches under
  64 bytes are not used (see `docs/contributing/style.md`).
- Open-source libraries the game contains (zlib 1.2.1, Lua 5.0, expat 1.95.8): `tools/match_library.py` compiles the original source and
  finds each function in the game; the matches are built from that source in `src/lib/`.
- Everything else keeps its address name (`func_XXXXXXXX`) until someone works out what it does.
