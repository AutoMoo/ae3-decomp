#include "common.h"

void *func_0041B800(s32);
void func_0055E1D8(void *, s32, s32);

void *func_0030CE10(s32 arg0, s32 arg1) {
    void *p = func_0041B800(0x90);
    func_0055E1D8(p, arg0, arg1);
    return p;
}
