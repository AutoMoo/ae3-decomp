#include "common.h"

u32 func_00435EF0(u32 reg);
s32 func_00435F60(void);
s32 sceSifExecNotifyHandler(s32 a, s32 b);

s32 sceSifSyncIop(void) {
    if (func_00435EF0(4) & 0x40000) {
        func_00435F60();
        sceSifExecNotifyHandler(1, 1);
        sceSifExecNotifyHandler(0, 1);
        return 1;
    }
    return 0;
}
