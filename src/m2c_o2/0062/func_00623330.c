#include "common.h"



s32 *func_00623330(s32 *first, u32 n, const s32 *value)
{
    for (; n > 0; --n, ++first)
        *first = *value;
    return first;
}
