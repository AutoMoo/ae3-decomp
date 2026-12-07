#include "common.h"

s32 func_00403808(s32);
void *func_00403410(s32);
s32 func_003FE070(s32 *, s32);
s32 func_003FEC18(s32, s32, s32);
s32 func_00400890(s32);
s32 func_003FFA08(s32, s32);

void func_003F82A0(s32 arg0) {
    s32 buf[48];
    s32 i;
    s32 hi;
    s32 mask;

    if (func_00403808(arg0) != 0) {
        for (i = func_003FE070(buf, *(s32 *)((u8 *)func_00403410(arg0) + 4)) - 1; i >= 0; i--) {
            func_003FEC18(buf[i], 0, 8);
            hi = func_00400890(buf[i]) >= 0x18;
            if (func_00400890(buf[i]) < 0x18) {
                mask = 1 << func_00400890(buf[i]);
            } else {
                mask = 1 << (func_00400890(buf[i]) - 0x18);
            }
            func_003FFA08(hi, mask);
        }
    }
}
