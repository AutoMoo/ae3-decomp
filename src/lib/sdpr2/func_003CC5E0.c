#include "common.h"

typedef struct {
    void *func;
    s32 unk4;
    s32 unk8;
    u8 pad[0x28 - 0xC];
    s32 unk28;
} SdPr2Slot;

extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CDFB8(s32, s32);
extern char D_00746D90[];

s32 func_003CC5E0(s32 arg0)
{
    s32 i;
    SdPr2Slot *slot;

    for (i = 0; i < 64; i++) {
        slot = func_003CA818(i);
        if (slot == NULL)
            return -1;
        if (slot->func == D_00746D90 && slot->unk4 != -1) {
            if (func_003CDFB8(slot->unk4, arg0) == -1)
                return func_003CDFB8(slot->unk4, arg0);
            slot->unk28 = 0;
            slot->unk4 = -1;
            slot->unk8 = -1;
        }
    }
    return 0;
}
