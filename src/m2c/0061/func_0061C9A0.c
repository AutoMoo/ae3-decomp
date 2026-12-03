#include "common.h"

extern s32 func_00626FB0(void *a0, void *a1);

void *func_0061C9A0(void *a0, u8 *a1) {
    func_00626FB0(a0, a1 + 0x14);
    return a0;
}
