#include "common.h"

/* Sets the 128-bit VU0 random seed D_00697D30 to {0x309, 0, 0, 0} (func_00359D08 loads it with lqc2 + vrinit).
 * SetX is the game's lane-insert helper (25 retail sites use the same pextlw/prot3w/pcpyld shape): the scalar goes
 * straight from its GPR into pextlw, which C cannot express (a (v4si)(u128)x cast zero-extends with por + li),
 * so that one instruction is asm, as with the ppacw-of-a-float helper in src/cpp/0016/func_00163C9C.cpp. */
typedef int v4si __attribute__((vector_size(16)));
typedef long v2di __attribute__((mode(V2DI)));

extern v4si D_00697D30;

static inline v4si SetX(v4si v, s32 x)
{
    v4si t;
    __asm__("pextlw %0,%1,%2" : "=r"(t) : "r"(x), "r"(v));
    t = __builtin_mips5900_prot3w(t);
    return (v4si)__builtin_mips5900_pcpyld(__builtin_mips5900_pcpyud((v2di)v, (v2di)v), (v2di)t);
}

void func_00359CE4(void)
{
    D_00697D30 = SetX((v4si)(__int128_t)0, 0x309);
}
