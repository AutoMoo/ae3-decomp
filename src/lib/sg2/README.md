# Sg2 sound engine

The game's sound engine (music sequencer, sound effects, ADPCM streaming), named "Sg2" in its own messages, sits
at about `0x003F6118`-`0x00403C10`, right after Lua. No public source is known.

It was not built like the game code: two of its functions match only with `-O2` (not the game's `-Os`), and all
95 Sg2 functions matched so far (in `src/auto/` and `src/m2c/`, built with `-Os`) also match with `-O2`. Sg2 also
holds 88 of the executable's 96 functions that address data through `$gp`, so it was probably built with `-G8` or
similar as well; with this compiler, `$gp` accesses only come out for data the file itself defines, so that part
shows once the engine's own variables are reconstructed. Functions that need `-O2` go in this folder
(`build.flags`).
