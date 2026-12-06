#include "common.h"
#include "m2c_macros.h"

extern f32 D_00635488;

s32 func_005576AC(void *arg0) {
    f32 temp_f0;
    s32 var_v0;

    var_v0 = 0;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x54) + D_00635488;
    M2C_FIELD(arg0, f32 *, 0x54) = temp_f0;
    if (!(temp_f0 < ((M2C_FIELD(arg0, f32 *, 0x58) + M2C_FIELD(arg0, f32 *, 0x5C) + M2C_FIELD(arg0, f32 *, 0x60)) - M2C_FIELD(arg0, f32 *, 0x68)))) {
        var_v0 = 2;
    }
    return var_v0;
}
