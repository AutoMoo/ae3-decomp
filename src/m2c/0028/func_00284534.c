#include "common.h"

extern volatile s32 D_00649DE4;
extern s32 sceGsSyncPath(s32 mode, u16 timeout);

void func_00284534(void)
{
    while (D_00649DE4 == 0) {
        sceGsSyncPath(0, 0);
    }
    D_00649DE4 = 0;
}
