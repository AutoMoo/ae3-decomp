#include "common.h"

extern s32 D_0069A510;
extern char D_00721998[];
extern s32 D_0069C080;

s32 func_004387C8(const char *fmt, ...);
s32 func_00439C28(void *);
s32 DelayThread(s32);

s32 sceCdSyncS(s32 mode)
{
    if (mode == 0) {
        if (D_0069A510 > 0)
            func_004387C8(D_00721998);
        while (func_00439C28(&D_0069C080))
            DelayThread(4000);
        return 0;
    }
    return func_00439C28(&D_0069C080);
}
