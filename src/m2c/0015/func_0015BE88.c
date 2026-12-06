#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Obj_0015BE88;

s32 func_0049B798(Obj_0015BE88 *, s32, s32 *, s32);

void func_0015BE88(Obj_0015BE88 **a0, s32 a1, s32 a2) {
    s32 buf[2];
    Obj_0015BE88 *p = *a0;

    if (p->unk8 == 2) {
        buf[0] = a1;
        buf[1] = a2;
        func_0049B798(p, 0, buf, 8);
    }
}
