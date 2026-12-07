// func_0015F684: looks up entry idx of the owner's list (func_0015F634) and, unless it is missing, disabled
// (byte 0x40) or flagged (bit 0 of word 0x4C), forwards the call to its 8th virtual function.
#include "common.h"

struct Item {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 v7(s32 a);
    u8 pad4[0x3C];
    u8 b40;
    u8 pad41[0xB];
    u32 f4C;
};

extern "C" {
Item *func_0015F634(void *self, s32 idx);

s32 func_0015F684(void *self, s32 a, s32 idx)
{
    Item *it = func_0015F634(self, idx);
    if (!it)
        return 0;
    if (it->b40 || (bool)(it->f4C & 1))
        return 0;
    return it->v7(a);
}
}
