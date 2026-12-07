#include "common.h"

s32 DIntr(void);
s32 func_0043FBF0(void);
s32 func_00435850(s32 a);

s32 func_00436690(s32 a)
{
    u32 status;
    s32 ret;

    __asm__ volatile("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status) {
        DIntr();
    }
    ret = func_00435850(a);
    __asm__ volatile("sync.l");
    if (status) {
        func_0043FBF0();
    }
    return ret;
}
