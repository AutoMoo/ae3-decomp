#include "common.h"

s32 scePad2GetButtonInfo(s32, void *, s32);
extern s32 D_006ED0C8[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
} PadObj;

void func_005179B0(PadObj *p, void *data) {
    u32 bits = 0;

    {
        s32 i;
        for (i = 0; i < 16; i++) {
            if (scePad2GetButtonInfo(p->unk4, data, D_006ED0C8[i])) {
                bits |= 1 << i;
            }
        }
        p->unkC = bits;
    }
    p->unkE = scePad2GetButtonInfo(p->unk4, data, 0x12);
    p->unkF = scePad2GetButtonInfo(p->unk4, data, 0x13);
    p->unk10 = scePad2GetButtonInfo(p->unk4, data, 0x10);
    p->unk11 = scePad2GetButtonInfo(p->unk4, data, 0x11);
}
