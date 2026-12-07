#include "common.h"

typedef struct {
    u8 pad[0x20];
    f32 unk20;
    f32 unk24;
} Sg2Unk;

s32 func_00403808(s32);
Sg2Unk *func_00403410(s32);

s32 func_003FD380(s32 arg0) {
    Sg2Unk *p;

    if (func_00403808(arg0) != 0) {
        p = func_00403410(arg0);
        if (p->unk20 >= p->unk24) {
            return 1;
        }
    }
    return 0;
}
