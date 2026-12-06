#include "common.h"

extern char D_006DB2A8[];

s32 func_001D9640(char *buf, u32 val)
{
    s32 i;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_006DB2A8[val & 0xF];
        val >>= 4;
    }
    buf[8] = 0;
    return 8;
}
