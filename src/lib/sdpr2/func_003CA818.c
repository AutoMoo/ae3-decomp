#include "common.h"

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern char D_00721BD0[]; /* "SDPR2 ERR OutOfRange (Under) !! %d\n" */
extern char D_00721BF8[]; /* "SDPR2 ERR OutOfRange (Over) !! %d\n" */

typedef struct {
    void *func;
    s32 unk4;
    s32 unk8;
    u8 pad[0x28 - 0xC];
    s32 unk28;
} SdPr2Slot;

extern SdPr2Slot D_00746218[];

static inline s32 OutOfRange(s32 v, s32 min, s32 max)
{
    if (v < min) {
        if (func_003C6F78() == 1)
            printf(D_00721BD0, v);
        return -1;
    }
    if (v > max) {
        if (func_003C6F78() == 1)
            printf(D_00721BF8, v);
        return -1;
    }
    return 0;
}

SdPr2Slot *func_003CA818(s32 i)
{
    if (OutOfRange(i, 0, 63) == -1)
        return NULL;
    return &D_00746218[i];
}
