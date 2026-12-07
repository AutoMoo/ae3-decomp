#include "common.h"

s32 DIntr(void);
s32 EIntr(void);
s32 iStartTimerCounter(s32);
s32 func_0043FBF0(void);
s32 iFreeTimerCounter(s32);



s32 func_00440F20(s32 id) {
    s32 intr;
    s32 ret;

    intr = DIntr();
    ret = iFreeTimerCounter(id);
    if (intr) {
        func_0043FBF0();
    }
    return ret;
}
