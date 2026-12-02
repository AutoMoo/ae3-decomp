#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
void func_0057CF2C(void *, s32, s32);

void *func_003184A0(s32 arg0, s32 arg1) {
    void *p = func_0041B800(0x40);
    func_0057CF2C(p, arg0, arg1);
    return p;
}
