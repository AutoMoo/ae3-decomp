#include "common.h"

typedef float v4sf __attribute__((vector_size(16)));
typedef int v4si __attribute__((vector_size(16)));

/* y lane: rotate it into the low word, then the same helper as func_0044C39C */
f32 func_0044C3A8(v4sf v)
{
    f32 f;
    v = (v4sf)__builtin_mips5900_prot3w((v4si)v);
    __asm__("sll %0,%1,0" : "=r"(f) : "r"(v));
    return f;
}
