#include "common.h"

s32 DIntr(void);
s32 iAllocTimerCounter(void);
s32 func_0043FBF0(void);

s32 AllocTimerCounter(void) {
    s32 intr = DIntr();
    s32 ret = iAllocTimerCounter();
    if (intr) {
        func_0043FBF0();
    }
    return ret;
}
