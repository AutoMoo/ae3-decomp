# Third-party notices

- Ape Escape 3 is a game by Sony Computer Entertainment. Code reconstructed from the retail executable belongs to
  its copyright holders. The game's binaries and data are not included in this repository.
- [splat](https://github.com/ethteck/splat) (MIT) splits the executable; `include/include_asm.h`,
  `include/labels.inc` and `include/macro.inc` are its generated helper files.
- [m2c](https://github.com/matt-kempster/m2c) (GPL-3.0) drafts C from the assembly (`tools/m2c_batch.py`; m2c itself is
  cloned into the ignored `toolchain/`). `include/m2c_macros.h` is copied from m2c.
- [decomp-permuter](https://github.com/simonlindholm/decomp-permuter) (MIT) searches source variations for near
  misses (`tools/permute_*.py` / `.sh`); it is installed separately and not part of this repository.
- SDK function names: `tools/name_sdk_functions.py` identifies Sony SDK and C library functions by their code, using
  the symbol database shipped with [PS2Recomp](https://github.com/ran-j/PS2Recomp) (GPL-3.0; generated from
  sce-symbol-scanner). The database is read from a PS2Recomp checkout and is not part of this repository.
- [zlib](https://github.com/madler/zlib) 1.2.1 by Jean-loup Gailly and Mark Adler (zlib license, notice in
  `src/lib/zlib-1.2.1/zlib.h`): the unmodified library sources, because the game contains this version.
- [Lua](https://www.lua.org) 5.0 by Tecgraf, PUC-Rio (MIT license, see `src/lib/lua-5.0/COPYRIGHT`): the unmodified
  core sources, because the game contains this version.
- [expat](https://github.com/libexpat/libexpat) 1.95.8 (MIT license, see `src/lib/expat-1.95.8/COPYING`): the
  unmodified library sources, because the game contains this version; `expat_config.h` there is written for this
  project.
