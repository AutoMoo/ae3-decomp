#include "common.h"

s32 func_00435D60(s32);
s32 func_00435EA0(void *p, s32 n);
s32 func_00435E80(s32 id);

s32 func_00360040(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 buf[4];
    s32 id;

    buf[0] = a1;
    buf[1] = a2;
    buf[2] = a3;
    buf[3] = 0;
    func_00435D60(0);
    id = func_00435EA0(buf, 1);
    while (func_00435E80(id) >= 0)
        ;
    func_00435D60(0);
    return id < 0 ? -1 : 0;
}
