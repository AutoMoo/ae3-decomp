#include "common.h"

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern char D_00721D38[];
extern char D_00721D60[];

typedef struct {
    void *func;
    s32 unk4;
    s32 unk8;
    u8 padC[0x28 - 0xC];
    s32 unk28;
} SdPr2Slot;

extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CDFB8(s32, s32);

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

s32 func_003CAF08(s32 id, s32 b)
{
    SdPr2Slot *p;
    s32 r1, r2;

    if (OutOfRange(id, 0, 63) == -1)
        return OutOfRange(id, 0, 63);
    p = func_003CA818(id);
    if (p == NULL)
        return -1;
    if (p->unk4 == -1 && p->unk8 == -1)
        return -1;
    r1 = func_003CDFB8(p->unk4, b);
    r2 = func_003CDFB8(p->unk8, b);
    if (r1 == -1 && r2 == -1)
        return -1;
    p->unk4 = -1;
    p->unk8 = -1;
    p->unk28 = 0;
    return 0;
}
