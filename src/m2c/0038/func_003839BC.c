#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
void func_006157CC(void *, s32);

void *func_003839BC(s32 arg0) {
    void *p;

    p = func_0041B800(0x590);
    func_006157CC(p, arg0);
    return p;
}
