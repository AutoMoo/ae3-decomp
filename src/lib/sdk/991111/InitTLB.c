#include "common.h"

s32 func_00435F40(void);
s32 InitTLB32MB(void);
s32 func_00435F50(void);

s32 InitTLB(void) {
    s32 r;
    if (func_00435F40() == 0x2000000) {
        r = InitTLB32MB();
    } else {
        r = func_00435F50();
    }
    return r;
}
