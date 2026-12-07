#include "common.h"

typedef struct {
    s32 unk0;
    u32 unk4;
} Unk0036988C;

extern s32 D_006981C8;
extern s32 D_006981D4;
extern char D_00715128[];

s32 func_0036886C(s32, s32, char *);
s32 func_003633E8(u32);

void func_0036988C(void *self, s32 size) {
    Unk0036988C *s = *(Unk0036988C **)((u8 *)self + 0x14);

    switch (s->unk4) {
    case 0:
        s->unk0 = func_0036886C(D_006981C8, size, D_00715128);
        D_006981D4 += size;
        break;
    case 1:
        s->unk0 = func_003633E8(s->unk4);
        break;
    case 2:
        s->unk0 = func_003633E8(s->unk4);
        break;
    case 3:
        s->unk0 = func_003633E8(s->unk4);
        break;
    case 4:
        s->unk0 = func_003633E8(s->unk4);
        break;
    case 5:
        s->unk0 = func_003633E8(s->unk4);
        break;
    }
}
