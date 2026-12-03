#include "common.h"
#include "m2c_macros.h"

void func_00101B2C(void *arg0) {
    s32 i;
    u8 *p;

    p = (u8 *)arg0 + 8;
    for (i = 0x5E; i >= 0; i--) {
        M2C_FIELD(p, s32 *, 0x3C) = (s32)(p + 0x30);
        M2C_FIELD(p, s32 *, 0x38) = (s32)(p + 0x30);
        p += 8;
    }
    M2C_FIELD(arg0, s32 *, 0x360) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x364) |= 1;
    M2C_FIELD(arg0, s32 *, 0) = (M2C_FIELD(arg0, s32 *, 0) & 3) | 0x50;
    M2C_FIELD(arg0, void **, 0x30) = (u8 *)arg0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x34C) = 0;
    M2C_FIELD(arg0, s32 *, 0x358) = 0;
    M2C_FIELD(arg0, s32 *, 0x350) = 0x40000;
    M2C_FIELD(arg0, s32 *, 0x348) = 0x40000;
}
