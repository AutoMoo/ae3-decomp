#include "common.h"
extern u8 D_60000[];
extern s128 D_1FA0000[];
extern s128 D_006B8120;
void func_001036D8(void)
{
    s128 v = D_006B8120;
    s128 *p = D_1FA0000;
    s32 n = (s32)D_60000;
    s32 i;
    n /= 16;
    for (i = 0; i < n; i++)
        *p++ = v;
}
