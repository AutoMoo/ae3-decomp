#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Hdr;

typedef struct {
    Hdr *hdr;
    s32 unk4;
    s32 unk8;
    Hdr *cur;
} Holder;

typedef struct {
    u8 pad[0x14];
    Holder *holder;
} Obj;

s32 func_001E79C4(Obj *);

void func_001E7D10(Obj *self) {
    Holder *h = self->holder;
    Hdr *p = h->hdr;
    h->cur = p;
    p->unkC = (s32)p + p->unk8;
    p->unk14 = (s32)p + p->unk10;
    p->unk1C = (s32)p + p->unk18;
    p->unk24 = (s32)p + p->unk20;
    func_001E79C4(self);
}
