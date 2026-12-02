#include "common.h"

void *func_0041B800(s32);
void func_005597B0(void *, s32, s32, u8);

void *func_0030CA68(s32 arg0, s32 arg1, u8 arg2) {
    void *p = func_0041B800(0x80);
    func_005597B0(p, arg0, arg1, arg2);
    return p;
}
