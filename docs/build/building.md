# Building

Status: only the baserom check exists. The steps below are the plan, in order:

1. `python3 tools/check_baserom.py`
2. Install splat (`pip install splat64`) and split: `python3 -m splat split config/SCUS_975.01.yaml`
3. Install the original compiler into `toolchain/` (once identified, see [toolchain.md](toolchain.md))
4. Build and compare against the baserom (scripts to be added)
