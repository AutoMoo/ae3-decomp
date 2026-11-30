#include "common.h"
#include "m2c_macros.h"

s32 func_003A8360(void *);                          /* extern */

s32 func_003AA998(void *arg0) {
    return ~func_003A8360(M2C_FIELD(arg0, void **, 8)) != 0;
}
