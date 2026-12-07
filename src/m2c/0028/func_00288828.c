#include "common.h"

typedef struct Func00288828Arg {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ u8 pad18[0x30 - 0x18];
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ f32 unk50;
    /* 0x54 */ f32 unk54;
    /* 0x58 */ f32 unk58;
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ u8 pad60[4];
    /* 0x64 */ f32 unk64;
    /* 0x68 */ f32 unk68;
    /* 0x6C */ f32 unk6C;
    /* 0x70 */ f32 unk70;
    /* 0x74 */ u32 unk74;
    /* 0x78 */ u32 unk78;
    /* 0x7C */ u32 unk7C;
    /* 0x80 */ u32 unk80;
    /* 0x84 */ u8 unk84;
    /* 0x85 */ u8 unk85;
    /* 0x86 */ u8 pad86[2];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s32 unk94;
    /* 0x98 */ struct Func00288828Arg *unk98;
} Func00288828Arg;

void func_00288828(Func00288828Arg *arg0) {
    arg0->unk8C = 0;
    arg0->unk4 = 4;
    arg0->unk90 = 0;
    arg0->unk85 = 5;
    arg0->unk98 = arg0;
    arg0->unk94 = 0;
    arg0->unk88 = -1;
    arg0->unk5C = arg0->unk58 = arg0->unk48 = arg0->unk44 = arg0->unk34 = arg0->unk30 =
        arg0->unk14 = arg0->unk10 = arg0->unkC = arg0->unk8 = 0.0f;
    arg0->unk40 = arg0->unk3C = arg0->unk38 = 1.0f;
    arg0->unk7C = arg0->unk78 = arg0->unk74 = 0x80808080;
    arg0->unk54 = arg0->unk50 = arg0->unk4C = 0.0f;
    arg0->unk84 = 0;
    arg0->unk64 = 0.0f;
    arg0->unk6C = 1.0f;
    arg0->unk68 = 0.0f;
    arg0->unk70 = 1.0f;
    arg0->unk80 = 0x80808080;
}
