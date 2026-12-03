# Functions built with -O2

Parts of the game's code were not compiled with the game's usual `-Os`: these m2c drafts match only with `-O2`
(each folder's `build.flags`). They cluster in a few address ranges, which suggests separately built modules:

- `0x003A6000`-`0x003BC000`: small getters and accessors. With `-Os` they kept one register difference (`t7`
  reused where retail loads into `t6`, then `t7`); with `-O2` they match.
- `0x00415000`-`0x00440000`, right after the Sg2 sound engine (`src/lib/sg2`, also `-O2`): the C library and Sony
  SDK code (newlib's `__malloc_unlock` and `_hi0bits`, the SDK's `_InitSys` are in this range).
- `0x0061A000`-`0x00628000`: small virtual-call thunks with the same `t6`/`t7` pattern.

Found on 2026-12-02 by compiling every unmatched draft with `-O2` (12,096 drafts, 57 matches). The exact module
boundaries are not known yet; functions in these ranges that already match with `-Os` stay where they are.
