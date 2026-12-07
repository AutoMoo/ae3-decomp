#include "common.h"
typedef struct { s32 a; s32 b; void *c; } In;
typedef struct { s32 f0[8]; In in; } S44;
extern S44 D_0074F840[];
void *func_00402DC8(s32 i, s32 *a, s32 *b) {
    S44 *e = &D_0074F840[i];
    In *p = &e->in;
    s32 x = p->a;
    s32 y = p->b;
    *a = x;
    *b = y;
    return p->c;
}
