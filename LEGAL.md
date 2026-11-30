# Legal

**Never commit** any of the following, in any form (whole, partial, compressed or encoded):

- disc images, the executable (`SCUS_975.01`) or any other file from the game disc;
- disassembly or data extracted from the game (`asm/`, `assets/`, `build/` are generated locally and ignored);
- proprietary compilers, SDKs or libraries (they are fetched by setup scripts into `toolchain/`, which is ignored).

What the repository holds: tools, configuration, documentation, and C/C++ source written for this project.
Whether reconstructed game source (`src/`) is published is decided by the project owner; until then the
repository stays private.

Everyone builds from their own legally obtained copy of the game. `tools/check_baserom.py` only checks the SHA-1
of the file you provide; nothing here downloads game files.
