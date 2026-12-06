#include "common.h"

extern void *func_0041B800(s32);
extern u8 D_006B0370[];
extern void **D_00692718;

void **func_002BA170(void) {
    if (D_00692718 == 0) {
        void **p = func_0041B800(4);
        D_00692718 = p;
        *p = D_006B0370;
    }
    return D_00692718;
}
