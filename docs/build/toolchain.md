# Toolchain

Not identified yet. What the executable shows:

- Sony SDK libraries of version 3.0.x (library version strings such as `PsIIlibmc 3020`).
- `.eh_frame` and `.jcr` sections, which point to a GCC 3.x based compiler.
- C++ (`.ctors` / `.dtors`) and VU microcode (`.vutext` and `.DVP.overlay.*` sections).

## Candidates tried

Compilers: Sony EE GCC 3.2 builds `3.2-ee-040921` and `3.2-ee-030926` from the decomp.me compiler collection
(github.com/decompme/compilers, release "compilers"). They are 32-bit Linux programs; under WSL they need the i386
C libraries (`libc6:i386 libstdc++6:i386 zlib1g:i386`), must be copied to the Linux file system (32-bit `stat`
fails on Windows drives), and need `-B<lib/gcc-lib/ee/VERSION/> -B<ee/bin/>` to find `cc1` and `as`.

2026-11-30, compared as assembly text (`-G0 -S`), not yet as bytes:

| Function | What it is | Result |
|---|---|---|
| `func_00103FE4` | C++ method: call with `this`, then virtual call at vtable offset 0x34 | identical with `-O1` (both builds); `-O2` picks a different temporary register |
| `func_00102C68` | C wrapper passing a one-word stack buffer | identical with `-O2` (both builds); `-O1` schedules differently |

So EE GCC 3.2 reproduces retail code exactly; the two builds give the same output so far, and the two functions
match at different optimisation levels (different source files with different flags, or a slightly different source;
low addresses may be SDK library code). More, larger functions are needed.

Next step: compile small, clearly identified functions with candidate GCC 3.x EE compilers and flags until the output
matches byte for byte. Record every candidate tried here, including the ones that did not match.
