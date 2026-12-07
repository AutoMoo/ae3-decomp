#include "common.h"

extern void *memset(void *, s32, u32);

extern s32 D_006A1838;
extern u8 D_0076DBA8[];

s32 func_0043E470(void)
{
    D_006A1838 = -1;
    memset(D_0076DBA8, 0, 4);
    return 0;
}
