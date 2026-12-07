#include "common.h"

s32 func_00403808(s32);
s32 *func_00403410(s32);
s32 func_003FE070(s32 *, s32);
s32 func_00400890(s32);
void func_003FFA08(u32, s32);

void func_003F81C8(s32 arg0) {
    s32 buf[0x30];
    s32 i;

    if (func_00403808(arg0) != 0) {
        for (i = func_003FE070(buf, func_00403410(arg0)[1]) - 1; i >= 0; i--) {
            func_003FFA08(func_00400890(buf[i]) >= 24,
                          func_00400890(buf[i]) < 24 ? 1 << func_00400890(buf[i])
                                                     : 1 << (func_00400890(buf[i]) - 24));
        }
    }
}
