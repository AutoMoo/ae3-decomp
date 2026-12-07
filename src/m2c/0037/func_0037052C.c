#include "common.h"

typedef int v4si __attribute__((vector_size(16)));
static inline v4si Vec4(s32 x, s32 y, s32 z, s32 w)
{
    v4si xy, zw;
    __asm__("ppacw %0,%1,%2" : "=r"(xy) : "r"(y), "r"(x));
    __asm__("ppacw %0,%1,%2" : "=r"(zw) : "r"(w), "r"(z));
    return __builtin_mips5900_ppacw(zw, xy);
}

extern char D_00745044[];
s32 func_0036D20C(void *, v4si);

s32 func_0037052C(s32 a0)
{
    return func_0036D20C(D_00745044, Vec4(a0, 0, 0, 0)) != 0;
}
