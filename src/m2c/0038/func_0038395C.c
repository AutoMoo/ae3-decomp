#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
void func_00614D7C(void *, s32);

void *func_0038395C(s32 arg0) {
    void *p;

    p = func_0041B800(0xE0);
    func_00614D7C(p, arg0);
    return p;
}
