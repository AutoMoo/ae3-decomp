#include "common.h"

struct Iter;
extern "C" {
void *func_00252E1C(void) throw();
void func_0024DA28(Iter *it) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, const char *pat) throw();
void func_0024DAC0(Iter *it) throw();
void *func_0024DC84(Iter *it, const char *name) throw();
s32 func_0024DC9C(Iter *it, const char *name) throw();
extern char D_007080B0[];
extern char D_007080C0[];
extern char D_007080C8[];
}

/* handle to a matching file entry (one pointer to its implementation) */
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
struct C_006B1550 : B_0036C308 {
    C_006B1550() throw();
    virtual void key();
    virtual ~C_006B1550() throw();
    s32 f8[10];
    s32 f30[3];
    s32 f3C[3];
    s32 f48[3];
};

extern "C" s32 func_0036C3B4(B_0036C308 *self, void *buf, s32 size, s32 mode) throw();

extern "C" void func_00315EF8(void)
{
    const char *n = D_007080B0;
    void *mgr = func_00252E1C();
    Iter it;
    func_00252BC4(mgr, &it, D_007080C8, D_007080C0);
    void *buf = it.data(n);
    C_006B1550 obj;
    func_0036C3B4(&obj, buf, it.size(n), 1);
}
