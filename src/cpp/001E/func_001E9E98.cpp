#include "common.h"

struct Iter;
struct Blk {
    u128 a;
    u128 b;
};
extern "C" {
void *func_00252E1C(void) throw();
void func_0024DA28(Iter *it) throw();
void func_0024DAC0(Iter *it) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, void *pat) throw();
s32 func_0024DC84(Iter *it, Blk *b) throw();
s32 func_0024DC9C(Iter *it, Blk *b) throw();
s32 func_001E825C(s32 a, s32 b, Blk *blk, s32 n) throw();
extern char D_006DBD30[];
extern u8 D_006DBC10[];
}

struct Iter {
    u8 pad[0x10];
    Iter() { func_0024DA28(this); }
    ~Iter() { func_0024DAC0(this); }
};

extern "C" void func_001E9E98(Blk *src)
{
    Blk blk = *src;
    void *mgr = func_00252E1C();
    Iter it;
    func_00252BC4(mgr, &it, D_006DBD30, D_006DBC10);
    func_0024DC84(&it, &blk);
    s32 a = func_0024DC84(&it, &blk);
    func_001E825C(a, func_0024DC9C(&it, &blk), &blk, 2);
}
