// Empty element-destroy loop over [start, finish) of a vector of 8-byte elements, then its storage release
// (std::vector dtor shape).
#include "common.h"

typedef struct { s32 a, b; } Elem8;

typedef struct {
    Elem8 *start;
    Elem8 *finish;
    Elem8 *eos;
} Vec8;

u8 func_00522B54(Vec8 *v);

s32 func_00522B84(Vec8 *v)
{
    Elem8 *end = v->finish;
    Elem8 *p;
    for (p = v->start; p != end; p++) {
    }
    return func_00522B54(v);
}
