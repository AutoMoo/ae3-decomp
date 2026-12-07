// func_00359208: rebuilds the joined std::string at +0x12C of the current object: deletes the old one, allocates an
// empty one and appends every string of the std::vector<std::string> at +0x120 to it; returns the new string.
#include "common.h"
typedef unsigned int size_t;

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
struct Rep;
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(void *a) throw();
extern "C" void *func_0041B800(size_t n) throw();
extern "C" void func_0041A3B0(void *p) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    s32 len, cap, ref;
    void dispose(const Alloc &a) { func_00626D48(this, a); }
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
extern "C" Rep D_00772900;

struct Hider {
    char *p;
    Hider(char *d, const Alloc &) : p(d) {}
    ~Hider() { func_00626C68(this); }
};
struct Str;
extern "C" Str *func_00627550(Str *a, const Str &b) throw();
struct Str {
    Hider h;
    Str() : h(D_00772900.refcopy(), Alloc()) {}
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    ~Str() { rep()->dispose(get_allocator()); }
    Str &operator+=(const Str &o) { func_00627550(this, o); return *this; }
    static void *operator new(size_t n) { return func_0041B800(n); }
    static void operator delete(void *p) { func_0041A3B0(p); }
};

struct Obj {
    u8 pad[0x120];
    Str *start, *finish, *eos;
    Str *joined;
};
struct Mgr {
    s32 pad[2];
    Obj *obj;
};
extern "C" Mgr *D_00697D28;

// The exit test is an inline with its own branch, so GCC does not copy it in front of the loop (as retail).
static inline bool more(Str *it) { if (it == D_00697D28->obj->finish) return false; return true; }
extern "C" Str *func_00359208(void)
{
    if (D_00697D28->obj->joined) {
        delete D_00697D28->obj->joined;
        D_00697D28->obj->joined = 0;
    }
    D_00697D28->obj->joined = new Str;
    for (Str *it = D_00697D28->obj->start; more(it); it++)
        *D_00697D28->obj->joined += *it;
    return D_00697D28->obj->joined;
}
