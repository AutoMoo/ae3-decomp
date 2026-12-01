# Third-party notices

- Ape Escape 3 is a game by Sony Computer Entertainment. Code reconstructed from the retail executable belongs to
  its copyright holders. The game's binaries and data are not included in this repository.
- [splat](https://github.com/ethteck/splat) (MIT) splits the executable; `include/include_asm.h`,
  `include/labels.inc` and `include/macro.inc` are its generated helper files.
- [m2c](https://github.com/matt-kempster/m2c) (GPL-3.0) drafts C from the assembly (`tools/m2c_batch.py`; m2c itself is
  cloned into the ignored `toolchain/`). `include/m2c_macros.h` is copied from m2c.
- [decomp-permuter](https://github.com/simonlindholm/decomp-permuter) (MIT) searches source variations for near
  misses (`tools/permute_*.py` / `.sh`); it is installed separately and not part of this repository.
