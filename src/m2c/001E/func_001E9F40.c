#include "common.h"

typedef struct Blk {
    u128 a;
    u128 b;
} Blk;

s32 func_001E825C(s32 a, s32 b, Blk *blk, s32 n);

void func_001E9F40(Blk *src, s32 a, s32 b)
{
    Blk blk = *src;
    func_001E825C(a, b, &blk, 1);
}
