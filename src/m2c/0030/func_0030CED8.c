#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
extern s32 D_006B0EC0;

void *func_0030CED8(s32 arg0) {
    void *p = func_0041B800(0x30);
    M2C_FIELD(p, s32 *, 4) = arg0;
    M2C_FIELD(p, u8 *, 0x20) = 0;
    M2C_FIELD(p, s32 *, 8) = 0;
    M2C_FIELD(p, s32 *, 0xC) = 0;
    M2C_FIELD(p, s32 **, 0) = &D_006B0EC0;
    return p;
}
