#include "common.h"

extern s32 DIntr(void);
extern s32 func_0043FBF0(void); /* EIntr */
extern s32 func_00435820(s32 a);

s32 func_00436628(s32 a)
{
    u32 status;
    s32 ret;

    __asm__ volatile("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status) {
        DIntr();
    }
    ret = func_00435820(a);
    __asm__ volatile("sync.l");
    if (status) {
        func_0043FBF0();
    }
    return ret;
}
