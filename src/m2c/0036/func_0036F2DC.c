#include "common.h"

typedef struct {
    u32 mt[624];
    u32 mti;
} MTState;

void func_0036F2DC(MTState *s) {
    u32 i = s->mti;
    u32 *p = s->mt + i;
    u32 next = i + 1;
    u32 a, b, c;

    if (i < 227) {
        c = p[397];
        a = p[0];
        b = p[1];
    } else if (i < 623) {
        c = p[-227];
        a = p[0];
        b = p[1];
    } else {
        next = 0;
        c = p[-227];
        a = p[0];
        b = s->mt[0];
    }
    s->mt[s->mti] = c ^ ((((a >> 31) << 30) | ((b << 1) >> 2)) ^ ((b & 1) * 0x9908B0DF));
    s->mti = next;
}
