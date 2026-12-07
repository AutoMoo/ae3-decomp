#include "common.h"

typedef struct {
    s128 q0;
    s128 q1;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x18];
    s32 unk4C;
} Obj0050BF88;

void func_0050BF88(Obj0050BF88 *obj, s128 *src, s32 a2, f32 f12, f32 f13)
{
    s32 i;

    obj->q0 = src[0];
    obj->unk24 = 1000;
    obj->q1 = src[1];
    for (i = 2; i-- != 0;) {
    }
    obj->unk20 = 1;
    obj->unk30 = f13;
    obj->unk28 = a2;
    obj->unk2C = f12;
    obj->unk4C = 0;
}
