#include "common.h"

struct Iter;
extern "C" {
void *func_00252E1C(void) throw();
void func_0024DA28(Iter *it) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, const char *pat) throw();
void func_0024DAC0(Iter *it) throw();
void *func_0024DC84(Iter *it, const char *name) throw();
s32 func_0024DC9C(Iter *it, const char *name) throw();
extern char D_006EF450[];
extern char D_006EF458[];
extern char D_006EF468[];
}

struct Iter {
    void *impl;
    Iter() { func_0024DA28(this); }
    ~Iter() { func_0024DAC0(this); }
    void *data(const char *n) { return func_0024DC84(this, n); }
    s32 size(const char *n) { return func_0024DC9C(this, n); }
};

struct B_0036C308 {
    B_0036C308() throw();
    virtual void key();
    virtual ~B_0036C308() throw();
    s32 f4;
};
struct C_006AF9C0 : B_0036C308 {
    C_006AF9C0() throw() { f8 = 0; }
    virtual void key();
    virtual ~C_006AF9C0() throw() {}
    s32 f8;
};

extern "C" s32 func_0036C3B4(B_0036C308 *self, void *buf, s32 size, s32 mode) throw();

extern "C" void func_0028F96C(void)
{
    void *mgr = func_00252E1C();
    Iter it;
    func_00252BC4(mgr, &it, D_006EF458, D_006EF450);
    C_006AF9C0 obj;
    void *buf = it.data(D_006EF468);
    func_0036C3B4(&obj, buf, it.size(D_006EF468), 1);
}
