#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003A73E8(M2C_UNK);                     /* extern */
s32 func_003A8360(void *);                          /* extern */
s32 func_0042B0D8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_0042C44C(s32, s32);                        /* extern */
extern M2C_UNK D_00720138;
extern M2C_UNK D_007201D0;
extern M2C_UNK D_007201D8;

u16 func_003A82C0(void *arg0, s32 arg1) {
    u16 var_v0;
    u32 temp_a1;

    temp_a1 = arg1 & 0xFFFF;
    var_v0 = 0xFFFF;
    if (temp_a1 < (u16) M2C_FIELD(arg0, u16 *, 0x14)) {
        var_v0 = M2C_FIELD(((temp_a1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x18)), u16 *, 6);
    }
    return var_v0;
}
