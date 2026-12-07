#include "common.h"

s32 func_0015C694(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 func_0015C624(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret = 0;
    if (func_0015C694(arg0, arg1, arg2, arg3) != 0) {
        ret = (arg0[arg1] - arg2) % arg3 == 0;
    }
    return ret;
}
