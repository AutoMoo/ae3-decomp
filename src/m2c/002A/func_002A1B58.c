#include "common.h"
#include "m2c_macros.h"

extern s128 D_0073FEF0[];

void func_002A1B58(s32 arg0, s32 arg1) {
    if (((arg1 ^ 0xFFFF) | (arg0 ^ 1)) == 0) {
        D_0073FEF0[0] = 0;
        D_0073FEF0[1] = 0;
    }
}
