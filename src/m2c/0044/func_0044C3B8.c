#include "common.h"

typedef float v4sf __attribute__((vector_size(16)));
typedef long v2di __attribute__((mode(V2DI)));

/* z lane: copy the upper doubleword down, then the same helper as func_0044C39C */
f32 func_0044C3B8(v4sf v)
{
    f32 f;
    v = (v4sf)__builtin_mips5900_pcpyud((v2di)v, (v2di)(__int128_t)0);
    __asm__("sll %0,%1,0" : "=r"(f) : "r"(v));
    return f;
}
