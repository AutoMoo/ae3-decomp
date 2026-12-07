#include "common.h"

void *func_001ED15C(u8 **a0, s32 a1, s32 *a2)
{
    *a2 = 0;
    switch (a1) {
    case 0:
        *a2 = 1;
        return *a0 + 0x120;
    case 1:
        *a2 = 2;
        return *a0 + 0x140;
    case 2:
        *a2 = 9;
        return *a0;
    case 3:
        *a2 = 1;
        return *a0 + 0x180;
    default:
        *a2 = 0;
        return 0;
    }
}
