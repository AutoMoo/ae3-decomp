#include "common.h"

extern s32 func_005B4AD8(s32 *a);
extern u8 func_005B4AB8(s32 a, s32 b);
extern s32 func_00513B0C(s32 *a);
extern u8 func_005122A8(s32 a, s32 b);



s32 func_00512278(s32 *a) {
    func_00513B0C(a);
    return func_005122A8(*a, 1);
}
