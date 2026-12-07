#include "common.h"

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern char D_00721D38[];
extern char D_00721D60[];

typedef struct {
    void *func;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad[0x18 - 0x10];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
} SdPr2Slot;

extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CAA98(s32, s32, s32, s32, s32, s32);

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

s32 func_003CBA30(s32 id, s32 val)
{
    SdPr2Slot *p;

    if (OutOfRange(id, 0, 63) == -1)
        return OutOfRange(id, 0, 63);
    p = func_003CA818(id);
    if (p == NULL)
        return -1;
    if (p->unk4 == -1 && p->unk8 == -1)
        return -1;
    if (func_003CAA98(p->unk4, p->unk8, p->unk1C, p->unk18, val, p->unkC) == -1)
        return func_003CAA98(p->unk4, p->unk8, p->unk1C, p->unk18, val, p->unkC);
    p->unk24 = val;
    return 0;
}
