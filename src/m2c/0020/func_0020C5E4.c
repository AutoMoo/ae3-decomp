#include "common.h"

extern void *func_0041B800(s32);
extern u8 D_006B0370[];
extern void **D_00692718;
extern void **D_00647B74;
extern u8 D_006ADED8[];



void **func_0020C5E4(void) {
    if (D_00647B74 == 0) {
        void **p = func_0041B800(4);
        D_00647B74 = p;
        *p = D_006ADED8;
    }
    return D_00647B74;
}
