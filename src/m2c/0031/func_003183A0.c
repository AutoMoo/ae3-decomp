#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
void func_0057CDF8(void *, s32, s32, s32);

void *func_003183A0(s32 arg0, s32 arg1) {
    void *p = func_0041B800(0x70);
    func_0057CDF8(p, arg0, arg1, 1);
    return p;
}
