#include "common.h"

extern void *func_0041B800(s32);
extern u8 D_006B0370[];
extern void **D_00692718;
extern void **D_0063F880;
extern u8 D_006AD508[];



void **func_001DD6B0(void) {
    if (D_0063F880 == 0) {
        void **p = func_0041B800(4);
        D_0063F880 = p;
        *p = D_006AD508;
    }
    return D_0063F880;
}
