#include "common.h"

struct Iter;
extern "C" {
void *func_00252E1C(void) throw();
void func_0024DA28(Iter *it) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, void *pat) throw();
s32 func_0024DBAC(Iter *it) throw();
void func_0024DAC0(Iter *it) throw();
s32 func_0024DC68(Iter *it) throw();
s32 func_0024DC54(Iter *it) throw();
s32 func_001682EC(s32 a) throw();
s32 func_001681D8(s32 a) throw();
s32 func_001680E8(s32 a, s32 b) throw();
extern u8 D_006CDD38[];
extern u8 D_006CDD40[];
}

struct Iter {
    s32 v;
    void init() { func_0024DA28(this); }
    void fini() { func_0024DAC0(this); }
    s32 done() { return func_0024DBAC(this); }
    s32 get() { return func_0024DC68(this); }
    void next() { func_0024DC54(this); }
};

extern "C" void func_0016842C(const char *a, const char *b, s32 c)
{
    Iter it;
    Iter it2;
    s32 h = func_001682EC(c);
    void *mgr = func_00252E1C();

    it.init();
    func_00252BC4(mgr, &it, a, D_006CDD38);
    for (; !it.done(); it.next()) {
        func_001681D8(it.get());
    }
    it.fini();
    it2.init();
    func_00252BC4(mgr, &it2, b, D_006CDD40);
    for (; !it2.done(); it2.next()) {
        func_001680E8(h, it2.get());
    }
    it2.fini();
}
