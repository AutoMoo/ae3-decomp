#include "common.h"

extern void *D_006490C8;
void *func_0041B800(s32 size);
s32 func_0036F150(void *pool, s32 a, s32 b, s32 c);
void *func_0036F1EC(void *pool);

void *func_0023F2C0(void) {
    if (D_006490C8 == 0) {
        void *p = func_0041B800(0x10);
        func_0036F150(p, 0x40, 0x20, 0);
        D_006490C8 = p;
    }
    return func_0036F1EC(D_006490C8);
}
