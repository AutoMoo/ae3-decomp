#include "common.h"

typedef struct {
    u32 flags;
    s32 pad4;
    f32 x;
    f32 y;
} Unk006194D8;

static inline u32 test(u32 flags, u32 mask) {
    return flags & mask;
}

s32 func_006194D8(Unk006194D8 *arg0) {
    u32 flags = arg0->flags;

    if (test(flags, 2)) {
        return 9;
    }
    if (test(flags, 1)) {
        return 10;
    }
    if (test(flags, 0x200) || test(flags, 0x80)) {
        return 5;
    }
    if (test(flags, 0x40) || test(flags, 0x100)) {
        return 6;
    }
    if (test(flags, 0x400) || test(flags, 0x800)) {
        return 7;
    }
    if (test(flags, 0x2000) || test(flags, 0x4000)) {
        return 8;
    }
    if (test(flags, 4) || arg0->y < -0.8f) {
        return 1;
    }
    if (test(flags, 8) || arg0->y > 0.8f) {
        return 2;
    }
    if (test(flags, 0x10) || arg0->x < -0.8f) {
        return 3;
    }
    if (test(flags, 0x20) || arg0->x > 0.8f) {
        return 4;
    }
    return 0;
}
