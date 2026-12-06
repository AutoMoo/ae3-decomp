#include "common.h"

struct Axis516C70 {
    f32 value;
    f32 delta;
};

typedef struct {
    s32 unk0;
    s32 unk4;
    Axis516C70 a;
    u8 pad10[0xC];
    Axis516C70 b;
    u8 unk24[8];
    u8 unk2C[4];
} Obj516C70;

extern "C" s32 func_003910F4(void *);
extern "C" s32 func_00516D54(void *);

/* value += delta, clamped to [0, 1] (g++ >? / <? give max.s / min.s); nonzero while strictly inside. */
static inline s32 Axis_update(Axis516C70 *p) {
    s32 r = 0;

    p->value = (p->value + p->delta) >? 0.0f <? 1.0f;
    if (0.0f < p->value && p->value < 1.0f) {
        r = 1;
    }
    return r;
}

extern "C" void func_00516C70(Obj516C70 *arg0) {
    s32 a = 0;

    a |= Axis_update(&arg0->a);
    a |= Axis_update(&arg0->b);
    a = (a | func_003910F4(arg0->unk2C)) != 0;
    if (a | func_00516D54(arg0->unk24)) {
        arg0->unk0 = 2;
    } else if (arg0->unk0 > 0) {
        arg0->unk0--;
    }
}
