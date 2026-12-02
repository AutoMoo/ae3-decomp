#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
void func_00612A7C(void *, s32);

void *func_003835CC(s32 arg0) {
    void *p;

    p = func_0041B800(0x3A0);
    func_00612A7C(p, arg0);
    return p;
}
