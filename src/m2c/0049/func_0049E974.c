#include "common.h"

typedef int v4si __attribute__((vector_size(16)));
typedef long long v2di __attribute__((vector_size(16)));

/* low word of a 128-bit value as float: sll x,x,0, mtc1 (as src/vu0/0010/func_001062DC.c) */
static inline f32 GetX(v4si v)
{
    f32 f;
    __asm__("sll %0,%1,0" : "=r"(f) : "r"(v));
    return f;
}

/* w component of a vector as float. */
f32 func_0049E974(v4si v)
{
    return GetX(__builtin_mips5900_prot3w((v4si)__builtin_mips5900_pcpyud((v2di)v, (v2di)(__int128_t)0)));
}
