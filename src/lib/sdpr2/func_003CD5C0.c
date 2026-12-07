#include "common.h"

s32 func_003CD730(s32 a0, s32 a1);
void func_003CD640(s32 a0, s32 a1, s32 *a2, s32 *a3, s32 *a4, s32 *a5);

void func_003CD5C0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 x;
    s32 y;

    func_003CD640(0x80, func_003CD730(arg0 % 360, arg1), arg2, arg3, &x, &y);
    *arg2 *= x;
    *arg3 *= y;
}
