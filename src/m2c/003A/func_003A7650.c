#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003A73E8(M2C_UNK);                     /* extern */
s32 func_003A8360(void *);                          /* extern */
s32 func_0042B0D8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_0042C44C(s32, s32);                        /* extern */
extern M2C_UNK D_00720138;
extern M2C_UNK D_007201D0;
extern M2C_UNK D_007201D8;

void func_003A7650(s32 *arg0, s32 arg1) {
    s32 temp_t7;

    temp_t7 = *arg0;
    if (temp_t7 != 0) {
        *arg0 = temp_t7 + arg1;
    }
}
