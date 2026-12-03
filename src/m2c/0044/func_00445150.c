#include "common.h"

extern s32 func_00444E58(void *a0, void *a1);

void *func_00445150(void *a0, u8 *a1) {
    func_00444E58(a0, a1 - 0x10);
    return a0;
}
