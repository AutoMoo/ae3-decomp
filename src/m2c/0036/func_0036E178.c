#include "common.h"

extern char D_007156E8[];
/* s32 length: a prototype that differs from the builtin keeps GCC from
   expanding the constant-size copy inline (retail tail-calls memcpy). */
extern void *memcpy(void *dst, const void *src, s32 n);

void *func_0036E178(u8 *a0, char *a1, char *a2)
{
    u8 *base = a0 - 0x80;
    if (a2 != 0) {
        *(char **)(a0 - 0x20) = a2;
    } else {
        *(char **)(a0 - 0x20) = D_007156E8;
    }
    if (a2 != 0) {
        return memcpy(base + 0x40, a1, 0x1F);
    }
    return memcpy(base + 0x40, D_007156E8, 0x1F);
}
