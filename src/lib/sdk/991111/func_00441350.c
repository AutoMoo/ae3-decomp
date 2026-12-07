#include "common.h"

s32 DIntr(void);
s32 EIntr(void);
s32 iStartTimerCounter(s32);
s32 func_0043FBF0(void);
s32 func_00441308(s32);



s32 func_00441350(s32 id) {
    s32 intr;
    s32 ret;

    intr = DIntr();
    ret = func_00441308(id);
    if (intr) {
        func_0043FBF0();
    }
    return ret;
}
