#include "common.h"

void func_003CD640(s32, s32, s32 *, s32 *, s32 *, s32 *);

void func_003CD558(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 a;
    s32 b;

    func_003CD640(0x80, arg0, arg1, arg2, &a, &b);
    *arg1 *= a;
    *arg2 *= b;
}
