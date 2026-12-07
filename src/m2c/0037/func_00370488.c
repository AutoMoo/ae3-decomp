#include "common.h"

typedef int v4si __attribute__((vector_size(16)));
static inline v4si Vec4(s32 x, s32 y, s32 z, s32 w)
{
    v4si xy, zw;
    __asm__("ppacw %0,%1,%2" : "=r"(xy) : "r"(y), "r"(x));
    __asm__("ppacw %0,%1,%2" : "=r"(zw) : "r"(w), "r"(z));
    return __builtin_mips5900_ppacw(zw, xy);
}

typedef struct {
    s32 count;
    char table[1];
} Reg;

extern Reg D_00745040;
s32 func_0036D178(void *, v4si, s32);

s32 func_00370488(s32 a0)
{
    s32 id = D_00745040.count;
    func_0036D178(D_00745040.table, Vec4(id, 0, 0, 0), a0);
    D_00745040.count++;
    return id;
}
