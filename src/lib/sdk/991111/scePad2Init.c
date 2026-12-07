#include "common.h"
typedef struct { s32 a; s32 b; s32 c; s32 d; u8 pad[0x334 - 0x10]; } Pad2Slot;
extern s32 D_0069E2C0;
extern Pad2Slot D_007525D0[16];

s32 scePad2Init(void) {
    Pad2Slot *p;
    s32 i;
    D_0069E2C0 = 1;
    for (i = 0; i < 16; i++) { p = &D_007525D0[i]; p->a = 0; p->b = 0; p->c = 0; p->d = 0; }
    return 1;
}
