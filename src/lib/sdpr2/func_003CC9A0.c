#include "common.h"

typedef struct {
    void *func;
    s32 unk4;
    s32 unk8;
    u8 pad[0x20 - 0xC];
    s32 unk20;
    s32 unk24;
    s32 unk28;
} SdPr2Slot;

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CE300(s32, f32);
extern char D_00721EA0[];
extern char D_00721EC8[];

static inline s32 ErrOutOfRange(s32 v, s32 min, s32 max)
{
    if (v < min) {
        if (func_003C6F78() == 1)
            printf(D_00721EA0, v);
        return -1;
    } else if (v > max) {
        if (func_003C6F78() == 1)
            printf(D_00721EC8, v);
        return -1;
    }
    return 0;
}

s32 func_003CC9A0(s32 no, f32 v)
{
    SdPr2Slot *p;

    if (ErrOutOfRange(no, 0, 63) == -1)
        return ErrOutOfRange(no, 0, 63);
    p = func_003CA818(no);
    if (p == NULL)
        return -1;
    if (p->unk4 == -1)
        return -1;
    if (func_003CE300(p->unk4, v) == -1)
        return func_003CE300(p->unk4, v);
    v *= 4096.0f;
    p->unk20 = v;
    return 0;
}
