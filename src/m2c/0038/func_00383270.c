#include "common.h"
#include "m2c_macros.h"

s32 **func_0041B800(s32);
extern s32 **D_006999F8;

void func_00383270(void) {
    s32 **p;

    p = func_0041B800(8);
    p[0] = NULL;
    p[1] = NULL;
    D_006999F8 = p;
}
