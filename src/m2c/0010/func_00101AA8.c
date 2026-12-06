#include "common.h"
s32 func_00101AA8(u32 a) {
    u32 x = a >> 8;
    u32 n, m;
    u32 y;
    s32 e, r;
    if (x > 0xFFFF) return 0x5F;
    n = ((x - 0x100) >> 16) & 8;
    x <<= n;
    m = ((x - 0x1000) >> 16) & 4;
    x <<= m;
    n += m;
    m = ((x - 0x4000) >> 16) & 2;
    y = x << m;
    n += m;
    x = y >> 14;
    e = (x & ~(y >> 15)) - n;
    r = ((e + 13) << 2) + ((a >> (e + 19)) & 3);
    return r + 0x20;
}
