#include "common.h"

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern char D_00721EA0[]; /* "SDPR2 ERR OutOfRange (Under) !! %d\n" */
extern char D_00721EC8[]; /* "SDPR2 ERR OutOfRange (Over) !! %d\n" */

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} SdPr2Slot;

extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CD730(s32, s32);
extern s32 func_003CC240(s32, s32, s32);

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

s32 func_003CCB30(s32 no, s32 val)
{
    SdPr2Slot *p;
    s32 t;

    if (ErrOutOfRange(no, 0, 63) == -1)
        return ErrOutOfRange(no, 0, 63);
    p = func_003CA818(no);
    if (p == NULL)
        return -1;
    if (p->unk4 == -1)
        return -1;
    t = func_003CD730(val, p->unk18);
    if (func_003CC240(p->unk4, p->unk1C, t) == -1)
        return func_003CC240(p->unk4, p->unk1C, t);
    p->unk10 = val;
    p->unk14 = val;
    p->unk18 = t;
    return 0;
}
