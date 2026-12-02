#include "common.h"
#include "m2c_macros.h"

s32 func_00370A6C(s8 *, s32, u32);

void func_003715C8(void *arg0, s32 arg1, u32 *arg2) {
    s32 temp_v0;
    s8 *temp_t7;

    temp_v0 = func_00370A6C(M2C_FIELD(arg0, s8 **, 4), arg1, *arg2);
    temp_t7 = M2C_FIELD(arg0, s8 **, 4);
    if (temp_t7 != NULL) {
        M2C_FIELD(arg0, s8 **, 4) = temp_t7 + temp_v0;
    }
    M2C_FIELD(arg0, s32 *, 8) += temp_v0;
}
