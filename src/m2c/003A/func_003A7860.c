#include "common.h"

extern s32 func_003A7620(void *a);

s32 func_003A7860(void *a)
{
    if (func_003A7620(a) != 0) {
        return -1;
    }
    return *(u16 *)((u8 *)a + 0x14);
}
