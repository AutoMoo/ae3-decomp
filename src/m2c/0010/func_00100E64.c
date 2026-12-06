#include "common.h"

typedef struct {
    u8 pad0[2];
    u8 b2;
    u8 b3;
    u16 h4;
    u16 h6;
    u32 w8;
    void *wC;
} IpuArg;

extern volatile u32 D_0072D844;
extern volatile u32 D_0072D848;

void func_00100E64(IpuArg *a) {
    u32 c;
    u32 hi;

    *(volatile u32 *)0x1000B400 = 1;
    *(volatile u32 *)0x10002000 = 0;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    *(volatile u32 *)0x1000B410 = a->w8;
    *(volatile u32 *)0x1000B420 = a->h4;
    *(volatile u32 *)0x1000B400 = 0x101;
    D_0072D844 = (a->b3 << 16) | 0x1000000;
    *(volatile u32 *)0x10002010 = D_0072D844;
    *(volatile u32 *)0x1000B010 = (u32)a->wC;
    *(volatile u32 *)0x1000B020 = a->h6;
    *(volatile u32 *)0x1000B000 = 0x100;
    c = a->b2;
    hi = c & 0xF0;
    if ((u8)hi == 0x20) {
        D_0072D848 = ((hi | 0xC) << 24) | ((c & 0xF) << 16);
    } else {
        D_0072D848 = (u8)hi << 24;
    }
    *(volatile u32 *)0x10002000 = D_0072D848;
}
