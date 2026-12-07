#include "common.h"

extern u8 D_0072A400[];




s32 func_0042EEC0(s32 c) {
    return (D_0072A400[c] & 2) ? c + -0x20 : c;
}
