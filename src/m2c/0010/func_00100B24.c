#include "common.h"
#include "m2c_macros.h"

s32 func_00100B24(void *arg0, s32 arg1, s32 arg2) {
    u8 *base = (u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x18);
    u16 *p = (u16 *)(base + arg1);
    s32 end = arg1 + p[1];

    if (arg2 == 0) {
        arg2 = arg1 + p[0];
    } else {
        p = (u16 *)(base + arg2);
        arg2 = arg2 + p[1];
    }
    return (arg2 < end) ? arg2 : -1;
}
