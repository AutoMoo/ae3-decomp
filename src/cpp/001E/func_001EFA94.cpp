#include "common.h"

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
struct Rep;
struct Str;
extern "C" void func_00626FB0(Str *a, const Str *b) throw();
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(void *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep { s32 len, cap, ref; void dispose(const Alloc &a) { func_00626D48(this, a); } };
struct Hider { char *p; ~Hider() { func_00626C68(this); } };
struct Str {
    Hider h;
    Str(const Str &o) { func_00626FB0(this, &o); }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    ~Str() { rep()->dispose(get_allocator()); }
};

struct Iter {
    Str *cur;
    Iter() {}
    explicit Iter(Str *const &p) : cur(p) {}
    Str &operator*() const { return *cur; }
    Iter &operator++() { ++cur; return *this; }
    Str *const &base() const { return cur; }
};
inline bool operator!=(const Iter &a, const Iter &b) { return a.base() != b.base(); }

extern "C" void func_004C59CC(Str *a, Str *b, s32 c) throw();
extern "C" void func_004C5AFC(Str *a, s32 n) throw();

struct Vec {
    Str *start, *finish, *eos;
    Iter begin() { return Iter(start); }
    Iter end() { return Iter(finish); }
    ~Vec() { func_004C59CC(start, finish, 0); func_004C5AFC(start, eos - start); }
};

extern "C" Vec func_001F28C4(Str s, s32 c) throw();
extern "C" void *func_003704E8(void *r) throw();
extern "C" void *func_003705AC(void) throw();
extern "C" void *func_001EF938(void *self, Str *s) throw();

struct Obj {
    s32 pad[3];
    void *root;
};

extern "C" void *func_001EFA94(Obj *self, const Str &arg)
{
    Str path(arg);
    Vec v = func_001F28C4(path, '/');
    void *r = self->root;
    for (Iter it = v.begin(); it != v.end(); ++it) {
        r = func_001EF938(func_003704E8(r), &*it);
        if (r == func_003705AC())
            return func_003705AC();
    }
    return r;
}
