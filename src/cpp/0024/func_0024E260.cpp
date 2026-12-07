// run the card/file task: with a mode, step it until it stops reporting 1; without, step once and report whether it finished.
#include "common.h"

struct Task {
    s32 pad[6];
    s32 state; // 0x18
};

extern "C" int func_0024DF30(Task *t, u8 mode);

static inline s32 done(Task *t)
{
    s32 st = t->state;
    s32 r = 0;
    if ((u32)(st - 4) < 2 || st == 2) r = 1;
    return r;
}

extern "C" s32 func_0024E260(Task *t, u8 mode)
{
    s32 ret;
    if (mode != 0) {
        while (func_0024DF30(t, mode) == 1) {
        }
        ret = 1;
    } else {
        func_0024DF30(t, 0);
        ret = done(t);
    }
    return ret;
}
