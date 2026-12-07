#include "common.h"

typedef struct {
    void *func;
    s32 unk4;
    s32 unk8;
    u8 pad[0x28 - 0xC];
    s32 unk28;
} SdPr2Slot;

extern s32 D_00746D90(s32 arg0, s32 arg1);
extern s32 D_00746DD8;

extern SdPr2Slot *func_003CA818(s32);
extern s32 func_003CD288(s32);
extern s32 func_003CC458(s32, s32);

s32 func_003CD320(void)
{
    s32 i;
    SdPr2Slot *slot;

    for (i = 0; i < 64; i++) {
        slot = func_003CA818(i);
        if (slot == NULL)
            return -1;
        if (slot->func == D_00746D90 && slot->unk4 != -1 && func_003CD288(i) == 0) {
            if (D_00746DD8 == 1) {
                if (func_003CC458(i, 1) == -1)
                    return func_003CC458(i, 1);
            }
            slot->unk4 = -1;
            slot->unk8 = -1;
            slot->unk28 = 0;
        }
    }
    return 0;
}
