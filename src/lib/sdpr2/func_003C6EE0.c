#include "common.h"

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern char D_00721AE0[]; /* "SDPR2 LimitRange (Under) !! %d\n" */
extern char D_00721B00[]; /* "SDPR2 LimitRange (Over) !! %d\n" */
extern s32 D_00746D20;

static inline s32 RoundRange(s32 v, s32 min, s32 max)
{
    if (v < min) {
        if (func_003C6F78() == 1)
            printf(D_00721AE0, v);
        v = min;
    } else if (v > max) {
        if (func_003C6F78() == 1)
            printf(D_00721B00, v);
        v = max;
    }
    return v;
}

void func_003C6EE0(s32 x)
{
    D_00746D20 = RoundRange(x, 0, 1);
}
