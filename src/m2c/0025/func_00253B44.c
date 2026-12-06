#include "common.h"

extern s32 D_00649430;
extern s32 *D_00649434;
extern u8 *D_00649438;

void func_00253B44(void) {
    s32 i;
    s32 n = D_00649430;

    for (i = 0; i < n; i++) {
        D_00649434[i] = 0;
        D_00649438[i] = 0;
    }
}
