#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
void func_004D70E0(void *, s32, u8);

void *func_00207CA0(s32 arg0, u8 arg1) {
    void *p = func_0041B800(0x1C);
    func_004D70E0(p, arg0, arg1);
    return p;
}
