#include "common.h"

extern s32 func_00626FB0(void *a0, void *a1);

void *func_0061C970(void *a0, u8 *a1) {
    func_00626FB0(a0, a1 + 0x10);
    return a0;
}
