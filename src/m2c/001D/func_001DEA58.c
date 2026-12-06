#include "common.h"

void *func_0028A31C(void);
u8 *func_0028A4B0(void *mgr, void *h);

/* Clears a 32x32 block of a 512-byte-wide byte map at block (x, y). */
void func_001DEA58(u8 *self, s32 x, s32 y)
{
    void *mgr;
    u8 *p;
    s32 xs;
    s32 ys;
    s32 y0;
    s32 j;

    mgr = func_0028A31C();
    p = func_0028A4B0(mgr, *(void **)(self + 0x141C));
    ys = y * 32;
    xs = x * 32;
    for (y0 = ys; ys < y0 + 32; ys++) {
        for (j = xs; j < xs + 32; j++) {
            (p + j)[ys * 512] = 0;
        }
    }
}
