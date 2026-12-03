#include "common.h"

s32 func_003BE148(void *, void *, f32);
s32 func_003BE160(void *, void *, f32);
s32 func_003BE178(void *, void *, f32);

void func_003BE2D0(void *dst, void *src, f32 *ang) {
    func_003BE160(dst, src, ang[1]);
    func_003BE148(dst, dst, ang[0]);
    func_003BE178(dst, dst, ang[2]);
}
