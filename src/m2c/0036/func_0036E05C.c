#include "common.h"

extern u8 D_10000[];
extern u8 D_77390F[];
extern u8 D_1FA0000[];
extern u32 D_00698230;
extern u32 D_00698234;
extern s32 func_0036E294(u32 start, u32 size);

void func_0036E05C(void)
{
    u32 start = ((u32)D_10000 + (u32)D_77390F) & ~0xFFF;
    u32 size;
    D_00698230 = start;
    size = (u32)D_1FA0000 - start;
    D_00698234 = size;
    func_0036E294(start, size);
}
