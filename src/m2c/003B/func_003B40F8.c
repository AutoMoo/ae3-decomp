#include "common.h"

void *func_003B3CE0(s32, s32);
s32 func_003B9018(void *, s32, s32, s32, s32);

void *func_003B40F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = func_003B3CE0(arg0, 3);
    func_003B9018(p, arg0, arg1, arg2, arg3);
    return p;
}
