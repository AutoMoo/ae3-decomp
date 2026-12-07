#include "common.h"

/* Mersenne Twister seeding (init_genrand). State: u32 mt[624]; s32 mti at +0x9C0. */

s32 func_0036F2DC(u32 *mt);

static inline void fill(u32 *p) {
    s32 i;
    for (i = 1; i < 624; i++, p++) {
        *p = 1812433253 * (p[-1] ^ (p[-1] >> 30)) + i;
    }
}

void func_0036F3C0(u32 *mt, u32 seed) {
    s32 i;
    mt[0] = seed;
    fill(mt + 1);
    mt[624] = 0;
    for (i = 0; i < 624; i++) {
        func_0036F2DC(mt);
    }
}
