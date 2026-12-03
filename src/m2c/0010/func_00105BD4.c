#include "common.h"
#include "m2c_macros.h"

s32 func_00105BD4(s32 arg0, s32 *arg1, s32 arg2) {
    s32 i;

    if (arg1[0] < arg0) {
        return 0;
    }
    for (i = 1; i < arg2; i++) {
        if (arg0 >= arg1[i]) {
            break;
        }
    }
    return i - 1;
}
