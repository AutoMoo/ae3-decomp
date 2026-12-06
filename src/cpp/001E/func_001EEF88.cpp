#include "common.h"

struct Lock;
extern "C" {
extern s32 D_0063F9B8;
extern Lock D_006DC3F8;
s32 func_0024B820(Lock *p, s32 v) throw();
s32 func_0024B828(Lock *p) throw();
s32 func_001EEE34(void) throw();
s32 func_003704E8(s32) throw();
s32 func_001F0188(s32) throw();
}

struct Lock {
    u8 pad[0x10];
};

struct Scope {
    Lock *l;
    Scope(Lock *p, s32 v) : l(p) { func_0024B820(p, v); }
    ~Scope() { func_0024B828(l); }
};

extern "C" void func_001EEF88(void)
{
    Scope s(&D_006DC3F8, (D_0063F9B8 << 24) + 0x80);
    func_001F0188(func_003704E8(func_001EEE34()));
}
