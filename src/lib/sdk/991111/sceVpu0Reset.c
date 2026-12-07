#include "common.h"

extern u128 D_0069E300[];

void sceVpu0Reset(void) {
    *(volatile u32 *)0x10003830 = 0;
    *(volatile u32 *)0x10003820 = 0;
    *(volatile u32 *)0x10003810 = 1;
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "cfc2.ni $8, $vi28\n\t"
        "ori $8, $8, 2\n\t"
        "ctc2.ni $8, $vi28\n\t"
        "sync.p\n\t"
        ".set reorder"
        : : : "$8");
    *(volatile u128 *)0x10004000 = D_0069E300[0];
    *(u128 *)0x10004000 = D_0069E300[1];
}
