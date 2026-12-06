#include "common.h"

s32 func_00164AFC(void *a0);

s32 func_00164C7C(s32 **a0, u16 idx)
{
    if (idx < 0x80) {
        return *(s32 *)((u8 *)*a0[0] + idx * 8);
    }
    return func_00164AFC(a0);
}
