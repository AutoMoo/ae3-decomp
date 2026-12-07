#include "common.h"

s32 func_003B99B8(s32);

typedef struct {
    u8 pad0[0x10];
    s32 *unk10;
    s32 *unk14;
    u8 pad18[0x10];
    u32 unk28;
} Obj003AFB90;

s32 func_003AFB90(Obj003AFB90 *arg0) {
    u32 i = 0;
    u32 n = arg0->unk28;

    for (; i < n; i++) {
        if (arg0->unk14[i] != 0) {
            func_003B99B8(arg0->unk10[i]);
        }
    }
    return 0;
}
