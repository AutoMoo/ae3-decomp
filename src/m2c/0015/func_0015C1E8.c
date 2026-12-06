#include "common.h"

extern void *D_0063D558;
extern void *func_0041B800(u32 n);

void *func_0015C1E8(void)
{
    if (D_0063D558 == 0) {
        D_0063D558 = func_0041B800(1);
    }
    return D_0063D558;
}
