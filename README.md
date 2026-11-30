# ae3-decomp

A matching decompilation of **Ape Escape 3** for PlayStation 2 (NTSC-U, `SCUS_975.01`): the game code, rebuilt
as readable C that compiles to the same bytes as the retail executable. Part of [Open-Ape](https://github.com/Open-Ape).

> **Warning.** This repository contains no game data, executables, disc images or proprietary toolchains. You need
> your own copy of the game. Read [LEGAL.md](LEGAL.md) before contributing.

## Status

Just started. The compiler is found: Sony EE GCC 3.2 with `-Os` reproduces retail code byte for byte (see
[docs/build/toolchain.md](docs/build/toolchain.md)). splat finds 25,054 functions (5,396,696 bytes of code) in
`.text`. Matched so far: 3,402 functions (13.58 % of functions, 0.62 % of code bytes), all generated from the
simplest shapes (`src/auto/`, by `tools/gen_trivial.py`) and checked byte for byte by `tools/build.sh`;
`python3 tools/progress.py` prints the current numbers.

## Supported version

| Release | Region | Boot executable | Notes |
|---|---|---|---|
| v1.00 | NTSC-U | `SCUS_975.01` | Primary version |

Expected SHA-1 of the executable:

```
475f5225b1be4890e114063ece0578baa3dce89d
```

## Setup (so far)

```
git clone https://github.com/Open-Ape/ae3-decomp.git && cd ae3-decomp
cp /path/to/SCUS_975.01 baserom/          # the executable from your own disc
python3 tools/check_baserom.py            # checks the SHA-1
```

Splitting, building and comparing will be added here as they start to work. Details:
[docs/build/building.md](docs/build/building.md).

## Contributing

Start with [CONTRIBUTING.md](CONTRIBUTING.md). All docs are listed in [docs/README.md](docs/README.md).
Keep the build matching retail. Never commit game images, extracted game data, disassembly or proprietary compiler
binaries.

## Related projects

- [reape3](https://github.com/Open-Ape/reape3): the Ape Escape 3 PC port (static recompilation), also part of Open-Ape.
- Inspired by [OpenRAC](https://github.com/OpenRAC), whose Ratchet & Clank decompilation shows how a project like
  this can be organised.

## License

Code written for this project is under the GNU General Public License v3.0 (see [LICENSE](LICENSE)). Code
reconstructed from third-party binaries belongs to its copyright holders; see
[THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

This project is not affiliated with or endorsed by Sony Interactive Entertainment. Ape Escape and PlayStation are
its trademarks, used here only to identify the game and the console.
