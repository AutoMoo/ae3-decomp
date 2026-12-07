#include "common.h"

s32 DIntr(void);
s32 func_0043FBF0(void);
s32 func_00440490(u32);
u32 iGetTimerSystemTime(void);
s32 SetNextComp(u32);

s32 StartTimerSystemTime(void)
{
    s32 intr = DIntr();
    u32 mode = *(volatile u32 *)0x10001010;

    if (mode & 0x80) {
        if (intr) {
            func_0043FBF0();
        }
        return 1;
    }
    func_00440490((mode & ~0xC00) | 0x80);
    SetNextComp(iGetTimerSystemTime());
    if (intr) {
        func_0043FBF0();
    }
    return 0;
}
