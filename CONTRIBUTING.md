# Contributing

1. Read [LEGAL.md](LEGAL.md).
2. Put your own `SCUS_975.01` in `baserom/` and run `python3 tools/check_baserom.py`.
3. Follow [docs/contributing/workflow.md](docs/contributing/workflow.md).

Before pushing: `bash tools/prepush.sh` (repository check plus the full build; every function in `src/` must still
report OK).

Rules:

- A function counts as done only when its compiled bytes equal retail. Partial matches stay marked as non-matching.
- One function or a small related group per change; say how you checked it.
- Names and types follow [docs/contributing/style.md](docs/contributing/style.md). Guesses are marked as guesses.
