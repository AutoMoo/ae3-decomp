#include "common.h"

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern char D_00721D38[];
extern char D_00721D60[];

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
} SdPr2Slot;

extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CAA98(s32, s32, s32, s32, s32, s32);

static inline s32 ErrOutOfRange(s32 v, s32 min, s32 max)
{
    if (v < min) {
        if (func_003C6F78() == 1)
            printf(D_00721D38, v);
        return -1;
    } else if (v > max) {
        if (func_003C6F78() == 1)
            printf(D_00721D60, v);
        return -1;
    }
    return 0;
}

s32 func_003CB880(s32 no, s32 val)
{
    SdPr2Slot *p;

    if (ErrOutOfRange(no, 0, 63) == -1)
        return ErrOutOfRange(no, 0, 63);
    p = func_003CA818(no);
    if (p == NULL)
        return -1;
    if (p->unk4 == -1 && p->unk8 == -1)
        return -1;
    if (func_003CAA98(p->unk4, p->unk8, val, p->unk18, p->unk24, p->unkC) == -1)
        return func_003CAA98(p->unk4, p->unk8, val, p->unk18, p->unk24, p->unkC);
    p->unk1C = val;
    return 0;
}
