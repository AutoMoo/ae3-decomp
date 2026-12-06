#include "common.h"
typedef unsigned int size_t;

extern "C" {
extern void *func_0041B800(size_t) throw();
extern s32 func_0016570C(void *) throw();
extern s32 func_0016D6D0(void *) throw();
extern s32 func_0015F87C(void *) throw();
extern s32 func_001648FC(void *) throw();
}

struct Src {
    virtual void *get0();
    virtual void *get1();
};

struct A {
    s32 f0;
    static void *operator new(size_t n) { return func_0041B800(n); }
    A() { func_0015F87C(this); }
};

struct B {
    s32 f0;
    static void *operator new(size_t n) { return func_0041B800(n); }
    B() { func_001648FC(this); }
};

extern "C" {
extern s8 D_0063D574;
extern s8 D_0063D575;
extern s8 D_0063D576;
extern s32 D_0063D578;
extern s32 D_0063D57C;
extern s32 D_0063D580;
extern Src *D_0063D564;
extern void *D_0063D568;
extern A *D_0063D56C;
extern B *D_0063D570;
extern s8 D_0063D584;
}

extern "C" s32 func_0015DD0C(Src *src) {
    void *r;

    D_0063D574 = 1;
    D_0063D575 = 0;
    D_0063D576 = 0;
    D_0063D578 = 0;
    D_0063D57C = 0;
    D_0063D580 = 0;
    if (src == 0) {
        return 0x8000;
    }
    D_0063D564 = src;
    func_0016570C(src->get1());
    r = src->get0();
    D_0063D568 = r;
    if (r == 0) {
        return 0x8000;
    }
    func_0016D6D0(r);
    D_0063D56C = new A;
    D_0063D570 = new B;
    D_0063D584 = 1;
    return 0;
}
