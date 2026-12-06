#include "common.h"

extern s8 D_00731418;
extern void *D_00731420;
extern f32 D_00635484;
extern s32 D_006A5FB8;
extern f32 D_0063D560;
extern f32 D_0063D55C;

void **func_0016837C(void) {
    if (!D_00731418) {
        f32 b = D_00635484;
        f32 q = 1.0f / b;
        D_00731420 = &D_006A5FB8;
        D_00731418 = 1;
        D_0063D560 = b;
        D_0063D55C = q;
    }
    return &D_00731420;
}
