#include "common.h"

/* SHandle::kill() */

typedef int v4si __attribute__((vector_size(16)));
static inline v4si Vec4(s32 x, s32 y, s32 z, s32 w)
{
    v4si xy, zw;
    __asm__("ppacw %0,%1,%2" : "=r"(xy) : "r"(y), "r"(x));
    __asm__("ppacw %0,%1,%2" : "=r"(zw) : "r"(w), "r"(z));
    return __builtin_mips5900_ppacw(zw, xy);
}

extern char D_00715810[];
extern char D_00745044[];
s32 func_00370560(s32, void *);
s32 func_0036D278(void *, v4si);

s32 _ZN7SHandle4killEv(s32 self)
{
    func_00370560(self, D_00715810);
    return func_0036D278(D_00745044, Vec4(self, 0, 0, 0));
}
