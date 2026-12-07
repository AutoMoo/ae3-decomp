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
    s32 unk28;
} SdPr2Slot;

extern s32 func_003CA7C0(void);
extern SdPr2Slot *func_003CA818(s32);
extern void func_003CA960(s32, s32, s32, s32, s32 *, s32 *, s32 *, s32 *);
extern s32 func_003C6E30(void);
extern s32 func_003C6ED0(void);
extern s32 func_003CDCE8(s32, s32, s32, s32, s32, s32, s32);
extern s32 func_003CDFB8(s32, s32);
extern s32 func_003CE1E8(s32, s32);
extern s32 D_0069C0D8[];


s32 func_003CAC98(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 id;
    SdPr2Slot *slot;
    s32 h1, h2;
    s32 x, y, sx, sy;

    id = func_003CA7C0();
    if (id == -1)
        return func_003CA7C0();
    slot = func_003CA818(id);
    if (slot == NULL)
        return -1;

    func_003CA960(a3, a4, a5, 0, &x, &y, &sx, &sy);
    if (func_003C6E30() == 0) {
        sx = 1;
        sy = 1;
    }
    h1 = func_003CDCE8(a0, a1, a2, x, y, sx, sy);
    if (h1 == -1)
        return func_003CDCE8(a0, a1, a2, x, y, sx, sy);

    func_003CA960(a3, a4, a5, 1, &x, &y, &sx, &sy);
    if (func_003C6E30() == 0) {
        sx = 1;
        sy = 1;
    }
    h2 = func_003CDCE8(a0, a1, a2, x, y, sx, sy);
    if (h2 == -1) {
        func_003CDFB8(h1, 0);
        return -1;
    }

    {
        f32 v = 4096.0f;
        v *= (f32)D_0069C0D8[func_003C6ED0()];
        func_003CE1E8(h2, (s32)(v / 4096.0f));
    }
    slot->unk4 = h1;
    slot->unk8 = h2;
    slot->unkC = 0;
    slot->unk10 = a4;
    slot->unk14 = a4;
    slot->unk18 = a4;
    slot->unk1C = a3;
    slot->unk20 = 0x1000;
    slot->unk24 = a5;
    if (func_003C6ED0() < 2)
        slot->unk28 = 2;
    else
        slot->unk28 = 1;
    return id;
}
