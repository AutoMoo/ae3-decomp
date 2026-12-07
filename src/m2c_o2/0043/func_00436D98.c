#include "common.h"

/* Sony eekernel.h: an interrupt handler ends with ExitHandler(), which the SDK defines as this macro. */
#define ExitHandler() __asm__ __volatile__("sync.l; ei")

s32 func_00435B10(s32 arg);

/* Interrupt handler: passes its fourth argument on to func_00435B10, then re-enables interrupts */
s32 func_00436D98(s32 cause, void *arg, void *addr, s32 a3) {
    func_00435B10(a3);
    ExitHandler();
    return 0;
}
