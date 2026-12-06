#include "common.h"

extern u8 *D_0062EB98;
extern s32 D_0062EBAC;
extern s32 D_0062EB9C;
extern s32 D_0062EBA0;
extern void *D_0062EB94;

void func_0010105C(void *arg0, s32 arg1) {
    s32 i;

    D_0062EB9C = 0;
    D_0062EBA0 = arg1;
    D_0062EB94 = arg0;
    D_0062EB98 = (u8 *)arg0 + arg1 * 16;
    D_0062EBAC = -1;
    for (i = 0; i < arg1; i++) {
        D_0062EB98[i] = i;
    }
}
