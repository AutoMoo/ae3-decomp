#include "common.h"

extern void *D_0063D554;
void *func_0041B800(s32 size);
void func_0015BF14(void *self);

void *func_0015BDE0(void) {
    if (D_0063D554 == 0) {
        void *p = func_0041B800(4);
        func_0015BF14(p);
        D_0063D554 = p;
    }
    return D_0063D554;
}
