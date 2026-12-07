#include "common.h"

typedef struct {
    u8 pad0[0x158];
    u64 unk158;
    u8 pad160[0x351 - 0x160];
    u8 unk351;
} S_00649DC0;

extern S_00649DC0 *D_00649DC0;

void func_002840E8(u8 arg0) {
    S_00649DC0 *p = D_00649DC0;
    p->unk351 = arg0;
    if (arg0 != 0) {
        p->unk158 = 0x8000000044ULL;
    } else {
        p->unk158 = 0x24;
    }
}
