#include "common.h"

s32 func_003B3CE0(void *p, s32 kind);
s32 func_003B7CB0(void *obj, void *p);
s32 func_003B94A8(s32 a, s32 key, s32 c);

void *func_003B4088(s32 *p, f32 z)
{
    u8 *obj = (u8 *)func_003B3CE0(p, 0xE6);
    s32 bits;
    func_003B7CB0(obj, p);
    bits = *(s32 *)&z;
    func_003B94A8(*p, bits ^ ((bits >> 31) | 0x80000000), *(s32 *)(obj + 0x81C));
    return obj;
}
