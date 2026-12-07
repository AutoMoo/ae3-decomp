// Maps a 32-byte name key to an id: 0x800/0x801/0x802 for the three known names, else -1.
// 128-bit compare form (C) of docs/contributing/vu0_and_128bit.md: with the builtin pceqw (forms A/B) the
// scheduler moves the address addiu away from the beqz and the delay slot gets the andi instead.
#include "common.h"

typedef int v4si __attribute__((vector_size(16)));

struct Name { v4si a, b; };

static inline bool Eq128(v4si a, v4si b)
{
    s32 r;
    __asm__("pceqw %0,%1,%2\n\tppach %0,$0,%0\n\tnor %0,$0,%0\n\tsltiu %0,%0,1" : "=r"(r) : "r"(a), "r"(b));
    return r;
}

static inline bool operator==(const Name &x, const Name &y)
{
    return Eq128(x.a, y.a) && Eq128(x.b, y.b);
}

extern "C" {
extern Name D_00650C40;
extern Name D_00650C60;
extern Name D_00650C80;
}

extern "C" s32 func_005221C4(void *self, const Name &n)
{
    if (n == D_00650C40) {
        return 0x800;
    }
    if (n == D_00650C60) {
        return 0x801;
    }
    if (n == D_00650C80) {
        return 0x802;
    }
    return -1;
}
