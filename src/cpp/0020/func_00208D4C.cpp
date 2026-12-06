#include "common.h"

struct Iter;
struct Mgr {
    u8 *p0;
    s32 p4;
    void *p8;
};

struct B_0036C308 {
    B_0036C308();
    virtual void key();
    virtual ~B_0036C308() throw();
    s32 f4;
};
struct C_006ADAD8 : B_0036C308 {
    C_006ADAD8() throw();
    virtual void key();
    virtual ~C_006ADAD8() throw() {}
    char buf[0x418];
};

extern "C" {
extern s8 D_0072D3D8;
extern Mgr D_00772110;
extern char D_006DFBE0[];
extern char D_006DFBF0[];
extern char D_006DFBF8[];
void *func_00252E1C(void) throw();
void func_0024DA28(Iter *it) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, void *pat) throw();
void func_0024DAC0(Iter *it) throw();
void *func_0024DC84(Iter *it, const char *key) throw();
s32 func_0024DC9C(Iter *it, const char *key) throw();
s32 func_0036C3B4(B_0036C308 *self, void *buf, s32 size, s32 mode) throw();
}

struct Iter {
    s128 q;
    Iter() { func_0024DA28(this); }
    ~Iter() { func_0024DAC0(this); }
};

static inline Mgr *inst(void)
{
    if (!D_0072D3D8) {
        D_0072D3D8 = 1;
        D_00772110.p0 = 0;
        D_00772110.p8 = 0;
    }
    return &D_00772110;
}

extern "C" void func_00208D4C(void)
{
    inst();
    Iter it;
    func_00252BC4(func_00252E1C(), &it, D_006DFBF8, D_006DFBF0);
    void *data = func_0024DC84(&it, D_006DFBE0);
    C_006ADAD8 obj;
    func_0036C3B4(&obj, data, func_0024DC9C(&it, D_006DFBE0), 1);
}
