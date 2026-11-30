#include "common.h"
#include "m2c_macros.h"

s32 func_003A8360(void *);                          /* extern */

s32 func_003AA960(void *arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 8);
    return M2C_FIELD(temp_s0, s32 *, 8) + (func_003A8360(temp_s0) * 0x10);
}
