#include "common.h"

extern void *func_0041B800(s32);
extern u8 D_006B0370[];
extern void **D_00692718;
extern void **D_0069271C;
extern u8 D_006B0380[];



void **func_002BA1B8(void) {
    if (D_0069271C == 0) {
        void **p = func_0041B800(4);
        D_0069271C = p;
        *p = D_006B0380;
    }
    return D_0069271C;
}
