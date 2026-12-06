#include "common.h"

typedef int v4si __attribute__((vector_size(16)));

/* low word of a 128-bit value as float: sll x,x,0, mtc1 (as src/vu0/0010/func_001062DC.c) */
static inline f32 GetX(v4si v)
{
    f32 f;
    __asm__("sll %0,%1,0" : "=r"(f) : "r"(v));
    return f;
}

static inline v4si Vec4(f32 x, f32 y, f32 z, f32 w)
{
    v4si xy, zw;
    __asm__("ppacw %0,%1,%2" : "=r"(zw) : "r"(w), "r"(z));
    __asm__("ppacw %0,%1,%2" : "=r"(xy) : "r"(y), "r"(x));
    return __builtin_mips5900_ppacw(zw, xy);
}

extern s32 D_00649DC4;
u8 func_001E7614(void *self, v4si v, s32 flag);

s32 func_001E7510(void *self, v4si v)
{
    return func_001E7614(self, Vec4(512.0f * GetX(v), (f32)D_00649DC4 * GetX(__builtin_mips5900_prot3w(v)), 0.0f, 0.0f), 1);
}
