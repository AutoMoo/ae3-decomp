#include "common.h"

s32 func_001E0444(void *a0, s32 a1, s32 a2);
s32 func_001E16F0(s32 a0);

void func_001E06CC(u8 *a0)
{
    func_001E0444(a0, 1, 1);
    func_001E16F0(*(s32 *)(*(u8 **)(a0 + 0x50) + 0x34));
}
