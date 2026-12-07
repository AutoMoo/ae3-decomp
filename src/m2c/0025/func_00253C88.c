#include "common.h"

extern f32 func_0036DDAC(f32);
extern s32 D_00649DC8;

typedef struct {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ u8 pad4[4];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ u8 pad18[0xF0 - 0x18];
    /* 0xF0 */ f32 unkF0;
    /* 0xF4 */ f32 unkF4;
    /* 0xF8 */ u8 unkF8;
} Func00253C88Arg;

void func_00253C88(Func00253C88Arg *arg0) {
    f32 t;
    f32 a;
    f32 b;
    f32 v;

    t = func_0036DDAC(arg0->unkF4 * 0.5f * 0.01745329f);
    a = t * arg0->unkF0;
    b = t;
    if (arg0->unkF8 != 0 && D_00649DC8 == 1) {
        b = a * 1.7777777f;
    }
    v = arg0->unk0;
    arg0->unk10 = -v * a;
    arg0->unk14 = v * a;
    arg0->unk8 = -v * b;
    arg0->unkC = v * b;
}
