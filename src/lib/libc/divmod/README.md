# libgcc DI division

The 64-bit division helpers from libgcc2.c (`__udivmoddi4` and its static copies in `_divdi3`, `_moddi3`,
`_udivdi3` and `_umoddi3`). libgcc builds these objects (LIB2_DIVMOD_FUNCS) with
`-fexceptions -fnon-call-exceptions` on top of its usual flags, so they need their own folder. Same compiler as
the rest of the C library (`x030926`).
