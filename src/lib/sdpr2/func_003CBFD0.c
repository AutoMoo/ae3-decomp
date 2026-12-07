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

extern char D_00746D28[];
extern s32 D_00746D70;
extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CBEF8(s32);
extern s32 func_003CE1E8(s32, s32);
extern s32 func_003CAF08(s32, s32);

s32 func_003CBFD0(void)
{
    s32 i;
    SdPr2Slot *slot;

    for (i = 0; i < 64; i++) {
        slot = func_003CA818(i);
        if (slot == NULL)
            return -1;
        if (slot->func != D_00746D28)
            continue;
        if (slot->unk4 == -1 && slot->unk8 == -1)
            continue;
        if (slot->unk28 == 2) {
            slot->unk28 = 1;
        } else if (slot->unk28 == 1) {
            func_003CE1E8(slot->unk8, slot->unk20);
            slot->unk28 = 0;
        }
        if (func_003CBEF8(i) != 0)
            continue;
        if (D_00746D70 == 1) {
            if (func_003CAF08(i, 1) == -1)
                return func_003CAF08(i, 1);
        }
        slot->unk4 = -1;
        slot->unk8 = -1;
        slot->unk28 = 0;
    }
    return 0;
}
