#include "common.h"

typedef struct {
    s32 *x;
    s32 *y;
    s32 *scale0;
    s32 *scale1;
} SinCosTbl;

extern SinCosTbl D_0069DB80;

extern void func_003CD640(s32 scale, s32 angle, s32 *outx, s32 *outy, s32 *signx, s32 *signy);

void func_003CA960(s32 scale, s32 angle, s32 idx, s32 mode, s32 *outx, s32 *outy, s32 *signx, s32 *signy)
{
    if (mode == 1 || mode == 3)
        angle = (angle + 180) % 720;
    func_003CD640(scale, angle, outx, outy, signx, signy);
    if (mode == 0 || mode == 3) {
        *outx *= D_0069DB80.scale0[idx];
        *outy *= D_0069DB80.scale0[idx];
    } else if (mode == 1 || mode == 2) {
        *outx *= D_0069DB80.scale1[idx];
        *outy *= D_0069DB80.scale1[idx];
    }
    *outx /= 2048;
    *outy /= 2048;
}
