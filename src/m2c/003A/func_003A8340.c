#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003A73E8(M2C_UNK);                     /* extern */
s32 func_003A8360(void *);                          /* extern */
s32 func_0042B0D8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_0042C44C(s32, s32);                        /* extern */
extern M2C_UNK D_00720138;
extern M2C_UNK D_007201D0;
extern M2C_UNK D_007201D8;

s32 func_003A8340(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0x12) ^ 1;
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) ((arg1 & 0xFF) != 0);
    return temp_v0 == 0;
}
