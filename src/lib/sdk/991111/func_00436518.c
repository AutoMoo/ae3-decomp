#include "common.h"

s32 DIntr(void);
s32 func_0043FBF0(void);
void _sceSDC(u32, u32);
void _sceIDC(u32, u32);



void func_00436518(u32 start, u32 end) {
    u32 stat;
    __asm__ volatile("mfc0 %0, $12" : "=r"(stat));
    stat &= 0x10000;
    if (stat) DIntr();
    _sceIDC(start & ~0x3F, end & ~0x3F);
    if (stat) func_0043FBF0();
}
