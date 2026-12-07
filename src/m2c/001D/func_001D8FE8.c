#include "common.h"

/* File info filled by the lookup: mode 0x2000 = regular file, size in bytes. */
typedef struct {
    s32 mode;
    s32 pad;
    s32 size;
    s32 rest[13];
} Info;

s32 func_0010091C(void *, s32);
s32 func_00100958(void *, s32, s32 *, s32 *);
void *memset(void *, s32, u32);

s32 func_001D8FE8(void **arg0, s32 *result, s32 name, Info *info) {
    s32 off;
    s32 size;
    s32 *po = &off;
    s32 *ps = &size;
    s32 ret;

    *result = func_0010091C(*arg0, name);
    if (*result < 0) {
        *result = -2;
        return 1;
    }
    ret = func_00100958(*arg0, *result, po, ps);
    *result = ret ? -2 : 0;
    memset(info, 0, sizeof(Info));
    if (*result < 0) {
        return 1;
    }
    info->mode = 0x2000;
    info->size = size;
    return 1;
}
