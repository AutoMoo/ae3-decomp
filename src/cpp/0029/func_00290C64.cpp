// Loads a settings file through an iterator (func_00252BC4 lookup), parses it with a C_006AFA60 reader,
// then copies two fields of a function-local static (guard D_0072D4B8, atexit func_00291148) to globals.
#include "common.h"

struct Iter;
extern "C" {
void *func_00252E1C(void) throw();
void func_0024DA28(Iter *it) throw();
s32 func_00252BC4(void *mgr, Iter *it, const char *name, void *pat) throw();
void func_0024DAC0(Iter *it) throw();
s32 func_0024DC84(Iter *it, const char *key) throw();
s32 func_0024DC9C(Iter *it, const char *key) throw();
s32 func_00523008(void *p) throw();
s32 func_0052301C(void *p) throw();
s32 func_00428B80(void (*fn)(void)) throw();
void func_00291148(void) throw();
extern char D_006EF670[];
extern char D_006EF678[];
extern char D_006EF688[];
extern s8 D_0072D4B8;
extern s32 D_00691FD8;
extern s32 D_00691FDC;
}

struct Iter {
    u8 pad[0x10];
    Iter() { func_0024DA28(this); }
    ~Iter() { func_0024DAC0(this); }
};

struct B_0036C308;
extern "C" s32 func_0036C3B4(B_0036C308 *self, s32 buf, s32 size, s32 mode) throw();
struct B_0036C308 {
    B_0036C308() throw();
    virtual void key();
    virtual ~B_0036C308() throw();

    s32 f4;
};
struct C_006AFA60 : B_0036C308 {
    C_006AFA60() throw() {}
    virtual void key();
    virtual ~C_006AFA60() throw() {}
};


struct S_00772748 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 f10[4];
    u8 f14[4];
};
extern "C" S_00772748 D_00772748;

static inline S_00772748 *GetS()
{
    if (!D_0072D4B8) {
        D_00772748.f8 = 0;
        D_00772748.f0 = 0;
        func_00523008(D_00772748.f10);
        func_0052301C(D_00772748.f14);
        *(volatile s8 *)&D_0072D4B8 = 1;
        func_00428B80(func_00291148);
    }
    return &D_00772748;
}

extern "C" void func_00290C64(void)
{
    /* dead block: its freed 8-byte slot at sp+0 is reused by obj below, putting it under Iter like retail */
    if (0) { C_006AFA60 tmp; }
    void *mgr = func_00252E1C();
    Iter it;
    func_00252BC4(mgr, &it, D_006EF678, D_006EF670);
    s32 buf = func_0024DC84(&it, D_006EF688);
    {
        C_006AFA60 obj;
        func_0036C3B4(&obj, buf, func_0024DC9C(&it, D_006EF688), 1);
    }
    D_00691FD8 = GetS()->f0;
    D_00691FDC = GetS()->f4;
}
