#include "common.h"

s32 *func_00424500(void);
s32 DIntr(void);
s32 func_0043FBF0(void);

s32 func_0041AB00(s32 *out, s32 flag)
{
    s32 *p;
    s32 i;
    s32 st;

    i = 0;
    p = func_00424500();
    st = DIntr();
    for (; i < 8; i++, p++) {
        if (*p == 0 && flag) {
            *p = 1;
            if (st) {
                func_0043FBF0();
            }
            *out = i;
            return 0;
        }
    }
    if (st) {
        func_0043FBF0();
    }
    return -1;
}
