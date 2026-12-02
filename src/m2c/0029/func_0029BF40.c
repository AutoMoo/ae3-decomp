#include "common.h"
#include "m2c_macros.h"

void *func_0041B800(s32);
void func_0052DBA0(void *, s32, s8 *, s8 *);
extern s8 D_0073FE01;
extern s8 D_0073FE02;

void *func_0029BF40(void) {
    void *p;

    D_0073FE01 = 0;
    D_0073FE02 = 0;
    p = func_0041B800(0x560);
    func_0052DBA0(p, 1, &D_0073FE01, &D_0073FE02);
    return p;
}
