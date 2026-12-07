#include "common.h"

inline void *operator new(unsigned int, void *p) { return p; }

typedef unsigned int size_t;
extern "C" size_t strlen(const char *);

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
extern "C" Rep D_00772900;

struct Hider {
    char *p;
    Hider(char *d, const Alloc &) : p(d) {}
};
struct Str;
extern "C" Str *func_00627248(Str *a, const char *s, size_t n);
struct Str {
    Hider h;
    Str() : h(D_00772900.refcopy(), Alloc()) {}
    Str &operator=(const char *s) { func_00627248(this, s, strlen(s)); return *this; }
};

struct Entry {
    Str name;
    s32 offset;
    s32 size;
};

struct Vec;
extern "C" void func_005B8C40(Vec *v, Entry *const &x);
extern "C" Vec D_006981B8;
extern "C" void *func_0041B800(size_t);

struct Pool {
    s32 off;
};
extern "C" void func_0036866C(Pool *self, const char *name, s32 offset);
extern "C" void func_003683C0(Pool *self);

extern "C" s32 func_0036886C(Pool *self, s32 size, const char *name)
{
    s32 off = self->off;
    s32 end = off + size;
    Entry *e;
    self->off = end - (end & 0xF) + 0x10;
    e = new (func_0041B800(sizeof(Entry))) Entry;
    e->name = name;
    e->size = size;
    e->offset = off;
    func_005B8C40(&D_006981B8, e);
    func_0036866C(self, name, e->offset);
    func_003683C0(self);
    return off;
}
