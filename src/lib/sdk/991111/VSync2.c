#include "common.h"

/* libkernel VSync2: wait for the next VBLANK_START using SetVSyncFlag (syscall 0x73, func_00435E50).
 * Matches only with EE GCC 2.9-ee-991111 at -O2 -G0 (build.compiler); the 2.96 build schedules
 * the prologue and the first INTC write differently and uses beqzl. */
#define INTC_STAT ((volatile u32 *)0x1000F000)
/* eeregs.h-style register write followed by sync.l, as the SDK does */
#define SYNC() __asm__ volatile("sync.l")

s32 func_00435E50(s32 *flag, u64 *time);
s32 DIntr(void);
s32 func_0043FBF0(void); /* EIntr */

u64 VSync2(void)
{
    s32 flag;
    u64 t;
    s32 st;

    flag = 0;
    func_00435E50(&flag, &t);
    st = DIntr();
    *INTC_STAT = 4;
    SYNC();
    if (st) func_0043FBF0();
    while (!(*INTC_STAT & 4) && !*(volatile s32 *)&flag) { }
    st = DIntr();
    *INTC_STAT = 4;
    SYNC();
    if (st) func_0043FBF0();
    return *(volatile u64 *)&t;
}
