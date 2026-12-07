#include "common.h"

typedef struct TimerAlarm {
    struct TimerAlarm *next;
    u8 pad[0x3C];
} TimerAlarm;

typedef struct {
    u64 count;
    s32 handler;
    s32 pad;
    s32 num;
    TimerAlarm *free;
} TimerState;

extern TimerState D_006A2E20;
extern TimerAlarm D_0076EE80[128];

extern void *memset(void *, s32, u32);
extern s32 func_00441780(void);
extern s32 cbTimerHandler(s32);
extern s32 func_004357D0(s32, s32 (*)(s32), s32, void *);
extern s32 DIntr(void);
extern s32 func_00440480(s32);
extern s32 func_00440490(u32);
extern s32 func_004404A0(s32);
extern s32 func_00436628(s32);
extern s32 func_0043FBF0(void);

s32 InitTimer(s32 mode)
{
    TimerState *st = &D_006A2E20;
    s32 i;
    s32 id;
    s32 oldi;
    u32 m;

    if (st->handler >= 0) {
        return 0x80008001;
    }
    D_006A2E20.count = 0;
    st->num = 0;
    memset(D_0076EE80, 0, sizeof(D_0076EE80));
    st->free = D_0076EE80;
    for (i = 127; i >= 0; i--) {
        D_0076EE80[i].next = &D_0076EE80[i + 1];
    }
    D_0076EE80[127].next = NULL;
    func_00441780();
    id = func_004357D0(0xB, cbTimerHandler, 0, 0);
    if (id < 0) {
        return 0x80009021;
    }
    D_006A2E20.handler = id;
    oldi = DIntr();
    m = *(volatile u32 *)0x10001010;
    m = (m & ~3) | mode;
    m |= 0x300;
    if (!(m & 0x80)) {
        func_00440480(0);
        func_004404A0(0xFFFF);
        m |= 0xC80;
    }
    func_00440490(m);
    func_00436628(0xB);
    if (oldi) {
        func_0043FBF0();
    }
    return 0;
}
