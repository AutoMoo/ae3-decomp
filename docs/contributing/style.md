# Style

- Unknown functions keep their address name (`func_00123456`) until their purpose is understood.
- Mark guessed names or types with a comment saying what the guess is based on.

## Names

- `config/symbol_addrs.txt` holds known names. 466 Sony SDK / C library functions were named by
  `tools/name_sdk_functions.py` (code hash against PS2Recomp's symbol database; ambiguous names and matches under 64
  bytes are left out). Re-run splat after adding names so `asm/` uses them.
- The tools find a function's address from its name (`tools/symbols.py`), so a matched function counts the same
  whether it is called `func_XXXXXXXX` or has a real name.
- Calls to C library functions the compiler knows as built-ins (`memcpy`, `strcpy`, ...) can compile differently once
  they carry the real name; where that breaks a match, the address name is kept.
