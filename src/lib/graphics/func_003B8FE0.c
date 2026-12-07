#include "common.h"

s16 func_003B8CC8(s32 a, s32 b, s32 c);
s16 func_003B8A98(s32 a, s32 b, s32 c);

s32 func_003B8FE0(s32 a, s32 b, s32 c, u32 d)
{
    if (d < 0x20) {
        return func_003B8CC8(a, b, c);
    }
    return func_003B8A98(a, b, c);
}
