#include "common.h"

extern u8 D_0072A400[];

s32 func_0042EE98(s32 c) {
    return (D_0072A400[c] & 1) ? c + 0x20 : c;
}
