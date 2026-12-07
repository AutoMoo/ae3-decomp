#include "common.h"

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern char D_00721D38[];
extern char D_00721D60[];
extern s32 D_0069C0D8[];

typedef struct {
    void *func;
    s32 unk4;
    s32 unk8;
    u8 pad[0x20 - 0xC];
    s32 unk20;
    s32 unk24;
    s32 unk28;
} SdPr2Slot;

extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CE300(s32, f32);
extern s32 func_003C6ED0(void);

static inline s32 OutOfRange(s32 v, s32 min, s32 max)
{
    if (v < min) {
        if (func_003C6F78() == 1)
            printf(D_00721D38, v);
        return -1;
    }
    if (v > max) {
        if (func_003C6F78() == 1)
            printf(D_00721D60, v);
        return -1;
    }
    return 0;
}

s32 func_003CB4B8(s32 id, f32 vol)
{
    SdPr2Slot *p;
    s32 r1, r2;
    f32 v2;

    if (OutOfRange(id, 0, 63) == -1)
        return OutOfRange(id, 0, 63);
    p = func_003CA818(id);
    if (p == NULL)
        return -1;
    if (p->unk4 == -1 && p->unk8 == -1)
        return -1;
    r1 = func_003CE300(p->unk4, vol);
    v2 = vol;
    if (p->unk28 > 0) {
        v2 = vol * (f32)D_0069C0D8[func_003C6ED0()];
        v2 /= 4096.0f;
    }
    r2 = func_003CE300(p->unk8, v2);
    if (r1 == -1 && r2 == -1)
        return -1;
    vol *= 4096.0f;
    p->unk20 = (s32)vol;
    return 0;
}
