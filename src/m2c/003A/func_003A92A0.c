#include "common.h"
#include "m2c_macros.h"

s32 func_003A8360(void *);                          /* extern */

u32 func_003A92A0(void *arg0) {
    return (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x14) << 8) >> 8;
}
