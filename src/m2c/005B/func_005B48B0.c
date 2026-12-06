#include "common.h"

extern s32 func_005B4AD8(s32 *a);
extern u8 func_005B4AB8(s32 a, s32 b);

s32 func_005B48B0(s32 *a) {
    func_005B4AD8(a);
    return func_005B4AB8(*a, 1);
}
