#include "common.h"

/* Sony libkernel ExitHandler(): leave an INTC handler (eestruct.h). */
#define ExitHandler() __asm__ volatile("sync.l; ei")

extern u64 D_00696FD0;

/* MovieSystem INTC 3 (VBLANK start) handler: count frames. */
s32 func_0031A3E8(s32 cause)
{
    D_00696FD0++;
    ExitHandler();
    return 0;
}
