#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003A73E8(M2C_UNK);                     /* extern */
s32 func_003A8360(void *);                          /* extern */
s32 func_0042B0D8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_0042C44C(s32, s32);                        /* extern */
extern M2C_UNK D_00720138;
extern M2C_UNK D_007201D0;
extern M2C_UNK D_007201D8;

u32 func_003A74D8(void *arg0) {
    return (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x34) << 8) >> 8;
}
