#include "common.h"

typedef struct {
    u8 pad00[8];
    f32 f08;
    f32 f0C;
    f32 f10;
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
} Obj0015E884;

void func_0015E884(Obj0015E884 *p)
{
    p->f08 = 0.5f;
    p->f0C = 0.5f;
    p->f10 = 0.5f;
    p->b14 = 1;
    p->b15 = 1;
    p->b16 = 1;
    p->b17 = 0;
}
