#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ u8 unk25;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x40 */ s64 unk40;
    /* 0x48 */ s64 unk48;
    /* 0x50 */ s64 unk50;
    /* 0x58 */ s64 unk58;
} Obj;

void func_004D9A50(Obj *p)
{
    p->unk0 = 0;
    p->unk8 = 0;
    p->unk4 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk1C = 0;
    p->unk20 = 0;
    p->unk24 = 1;
    p->unk25 = 1;
    p->unk28 = 0;
    p->unk2C = 1.0f;
    p->unk30 = 0;
    p->unk34 = 0;
    p->unk38 = 0;
    p->unk40 = 0;
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk58 = 0;
}
