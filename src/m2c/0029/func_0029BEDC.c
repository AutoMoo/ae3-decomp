#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
void func_0052DBA0(void *, s32, s8 *, s8 *);
extern s8 D_0073FE00;

void *func_0029BEDC(s8 *arg0) {
    void *p;

    *arg0 = 0;
    D_0073FE00 = 0;
    p = func_0041B800(0x560);
    func_0052DBA0(p, 3, arg0, &D_0073FE00);
    return p;
}
