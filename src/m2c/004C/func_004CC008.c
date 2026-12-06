#include "common.h"

extern s32 func_005B4AD8(s32 *a);
extern u8 func_005B4AB8(s32 a, s32 b);
extern s32 func_004CC21C(s32 *a);
extern u8 func_004CC1DC(s32 a, s32 b);



s32 func_004CC008(s32 *a) {
    func_004CC21C(a);
    return func_004CC1DC(*a, 1);
}
