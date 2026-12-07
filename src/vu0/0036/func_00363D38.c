#include "common.h"

typedef float v4sf __attribute__((vector_size(16)));

extern void *D_006981A8;
extern void *D_0064943C;
s32 func_003676EC(void *p);
v4sf func_003676E0(void *p);
v4sf *func_002540CC(void *p);

/* sqrt of the low word of a 128-bit value: the game inlines a helper with fixed t7/$f1 and two nops
   after mtc1 (same sequence at 14 places in retail); the sll is the recipe of func_001062DC */
static inline f32 SqrtX_363D38(v4sf v)
{
    register s32 t asm("$15");
    f32 r;
    __asm__("sll %0,%1,0" : "=r"(t) : "r"(v));
    __asm__("mtc1 %1,$f1\n\tnop\n\tnop\n\tsqrt.s %0,$f1" : "=f"(r) : "r"(t) : "$f1");
    return r;
}


f32 func_00363D38(void *self, v4sf a)
{
    v4sf p;
    v4sf d;

    switch (func_003676EC(D_006981A8)) {
    case 0:
    default:
        p = *func_002540CC(D_0064943C);
        break;
    case 1:
        p = func_003676E0(D_006981A8);
        break;
    }
    d = __builtin_mips5900_vsub(15, a, p, d);
    d = __builtin_mips5900_vmul(15, d, d, d);
    d = __builtin_mips5900_vaddbc(11, d, d, 2, d);
    d = __builtin_mips5900_vaddbc(15, d, d, 4, d);
    return SqrtX_363D38(d);
}
