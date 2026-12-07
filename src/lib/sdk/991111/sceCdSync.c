#include "common.h"

extern s32 D_0069A510;
extern s32 D_0069A534;
extern char D_00721988[];
extern u8 D_0069B6D0[];

s32 func_004387C8(const char *fmt, ...);
s32 func_00439C28(void *cd);
s32 DelayThread(s32 usec);

s32 sceCdSync(s32 mode)
{
    if (mode == 0) {
        if (D_0069A510 > 0)
            func_004387C8(D_00721988);
        while (D_0069A534 != 0 || func_00439C28(D_0069B6D0) != 0)
            DelayThread(4000);
        return 0;
    }
    if (D_0069A534 != 0 || func_00439C28(D_0069B6D0) != 0)
        return 1;
    return 0;
}
