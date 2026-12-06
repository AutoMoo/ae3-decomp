#include "common.h"

inline void *operator new(unsigned int, void *p) { return p; }

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
extern "C" Rep D_00772900;
extern "C" char D_006AD860[];

struct Hider {
    char *p;
    Hider(char *d, const Alloc &) : p(d) {}
};
struct Str;
extern "C" Str *func_00627718(Str *a, const Str &b) throw();
struct Str {
    Hider h;
    Str() : h(D_00772900.refcopy(), Alloc()) {}
    Str &operator=(const Str &o) { func_00627718(this, o); return *this; }
};

struct VAlloc { VAlloc() {} VAlloc(const VAlloc &) {} ~VAlloc() {} };
struct Vec {
    void *s, *f, *e;
};

struct Obj {
    void *vt;
    Str s4;
    Vec v;
    Str s14;
    Str s18;
};

inline void vinit(Obj *self, const VAlloc &) { self->v.s = 0; self->v.f = 0; self->v.e = 0; }



extern "C" void func_003584B0(Obj *self, const Str &arg)
{
    Str &name = self->s14;
    self->vt = D_006AD860;
    new (&self->s4) Str;
    vinit(self, VAlloc());
    new (&self->s14) Str;
    new (&self->s18) Str;
    name = arg;
}
