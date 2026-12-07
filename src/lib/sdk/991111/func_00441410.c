#include "common.h"

s32 DIntr(void);
s32 EIntr(void);
s32 iStartTimerCounter(s32);
s32 func_0043FBF0(void);
s32 iGetTimerCount(s32);



s32 func_00441410(s32 id) {
    s32 intr;
    s32 ret;

    intr = DIntr();
    ret = iGetTimerCount(id);
    if (intr) {
        func_0043FBF0();
    }
    return ret;
}
