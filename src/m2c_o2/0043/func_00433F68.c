#include "common.h"

s32 func_00433F68(void *r, s32 *pwc, const char *s, u32 n) {
    s32 dummy;
    const u8 *t = (const u8 *)s;

    if (pwc == NULL) {
        pwc = &dummy;
    }
    if (s == NULL) {
        return 0;
    }
    if (n == 0) {
        return -1;
    }
    *pwc = *t;
    return *t != 0;
}
