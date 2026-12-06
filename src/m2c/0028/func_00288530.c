#include "common.h"

extern void *D_00650BB0[];
s32 func_0051FEC4(void *p);
void func_0041A3B0(void *p);

void func_00288530(s32 idx)
{
    void **slot;
    void *o;
    s32 i;

    if (idx == 0x22) {
        for (i = 0; i < 0x22; i++) {
            slot = &D_00650BB0[i];
            o = *slot;
            if (o != NULL) {
                func_0051FEC4(o);
                func_0041A3B0(o);
                *slot = NULL;
            }
        }
    } else {
        slot = &D_00650BB0[idx];
        o = *slot;
        if (o != NULL) {
            func_0051FEC4(o);
            func_0041A3B0(o);
            *slot = NULL;
        }
    }
}
