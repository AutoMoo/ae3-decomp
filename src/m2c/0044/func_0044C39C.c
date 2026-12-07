#include "common.h"

typedef float v4sf __attribute__((vector_size(16)));

/* x lane of a vector as a float: the game's one-line inline-asm helper (sll rd,rs,0 then mtc1) */
f32 func_0044C39C(v4sf v)
{
    f32 f;
    __asm__("sll %0,%1,0" : "=r"(f) : "r"(v));
    return f;
}
