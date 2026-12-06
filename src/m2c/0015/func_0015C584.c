#include "common.h"

typedef struct {
    u32 a;
    u8 pad4[0x14];
    u32 b;
} PadBits;

extern PadBits D_006496F8;

static inline void UpdateHold(s32 *count, u32 *a, u32 *b) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if ((*a & (1 << i)) || (*b & (1 << i))) {
            count[i]++;
        } else {
            count[i] = 0;
        }
    }
}

void func_0015C584(s32 *arg0) {
    UpdateHold(arg0, &D_006496F8.a, &D_006496F8.b);
}
