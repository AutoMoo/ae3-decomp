# C library and libgcc routines

String, stdio and floating-point helper routines linked into the executable: newlib functions such as `strcspn`,
`_fwalk` and `_ulp`, and libgcc's `__fixunsdfdi`. The rest of libgcc's soft-float and 64-bit conversion routines
are built from GCC's source in `src/lib/libgcc-3.2/`.

The functions here match with EE GCC 3.2 build 030926 at `-O2 -G0` (`build.compiler`, `build.flags`), the settings
of the other prebuilt libraries in `src/lib/`. Some libc functions in the same address range match only with
2.9-991111 instead; those are in `src/lib/sdk/991111/`. Functions whose retail code uses r5900 multimedia
instructions written as inline assembly in the original source (`memchr`, `memcmp`, `memset`, ...) stay in `asm/`.
