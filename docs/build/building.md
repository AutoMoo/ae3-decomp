# Building

Status: the baserom check and the split work; building and comparing do not exist yet.

1. `python3 tools/check_baserom.py`
2. Install splat (`python3 -m pip install "splat64[mips]"`, tested with 0.50.1) and split from the repository root:
   `python3 -m splat split config/SCUS_975.01.yaml` (about two minutes). It writes `asm/` and `linker/`, which are
   ignored by git. The first run found about 25,000 functions in `.text` and suggested about 200 file boundaries
   from jump tables in `.rodata`.
3. Install the original compiler into `toolchain/` (once identified, see [toolchain.md](toolchain.md))
4. Build and compare against the baserom (scripts to be added)
