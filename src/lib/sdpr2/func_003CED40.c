#include "common.h"

extern s32 D_00746E2C;
s32 func_003FC7B0(s32, s32);
s32 func_003FC860(s32, s32);

void func_003CED40(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_003FC7B0(arg0, D_00746E2C);
    } else {
        func_003FC860(arg0, arg1);
    }
}
