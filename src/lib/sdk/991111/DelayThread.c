#include "common.h"

typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

extern s32 D_0072B348;
extern s32 func_00435AE0(SemaParam *p);  /* CreateSema */
extern s32 func_00435AF0(s32 sema);      /* DeleteSema */
extern s32 func_00435B20(s32 sema);      /* WaitSema */
extern s32 func_00441680(s32 a, s32 usec);
extern s32 SetTimerAlarm(s32 ticks, void *handler, s32 arg);
extern void func_00436D98(void);

s32 DelayThread(s32 usec)
{
    SemaParam p;
    s32 sema;
    s32 alarm;
    u32 status;

    __asm__ volatile("mfc0 %0, $12" : "=r"(status));
    if (!(status & 0x10000)) {
        return 0x80008008;
    }
    p.maxCount = 1;
    p.option = (u32)&D_0072B348;
    p.initCount = 0;
    sema = func_00435AE0(&p);
    if (sema < 0) {
        return 0x80008003;
    }
    alarm = SetTimerAlarm(func_00441680(0, usec), func_00436D98, sema);
    if (alarm < 0) {
        func_00435AF0(sema);
        return alarm;
    }
    func_00435B20(sema);
    func_00435AF0(sema);
    return 0;
}
