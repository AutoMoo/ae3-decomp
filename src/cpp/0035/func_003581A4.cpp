#include "common.h"

extern "C" char D_007138B8[];
extern "C" s32 func_004159F8(const char *) throw();

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
struct Rep;
struct Str;
extern "C" void func_00626FB0(Str *a, const Str *b) throw();
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(void *a) throw();
extern "C" s32 func_006271F8(Str *a) throw();
extern "C" Str *func_00627718(Str *a, const Str &b) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep { s32 len, cap, ref; void dispose(const Alloc &a) { func_00626D48(this, a); } };
struct Hider { char *p; ~Hider() { func_00626C68(this); } };
struct Str {
    Hider h;
    Str(const Str &o) { func_00626FB0(this, &o); }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    ~Str() { rep()->dispose(get_allocator()); }
    Str &operator=(const Str &o) { func_00627718(this, o); return *this; }
};

inline void destroy(Str *p) { func_006271F8(p); }

struct false_type {};
struct Iter {
    Str *cur;
    Iter() {}
    explicit Iter(Str *const &p) : cur(p) {}
    Str &operator*() const { return *cur; }
    Iter &operator++() { ++cur; return *this; }
    Str *const &base() const { return cur; }
};
inline bool operator!=(const Iter &a, const Iter &b) { return a.base() != b.base(); }
inline int operator-(const Iter &a, const Iter &b) { return a.base() - b.base(); }

template <class I> inline void destroy_aux(I first, I last, false_type)
{
    for (; first != last; ++first) destroy(&*first);
}
template <class I> inline void destroy_range(I first, I last)
{
    destroy_aux(first, last, false_type());
}
template <class T> inline T *copy_ptr(T *first, T *last, T *out)
{
    for (int n = last - first; n > 0; --n) { *out = *first; ++first; ++out; }
    return out;
}
inline Iter copy_range(Iter first, Iter last, Iter out)
{
    return Iter(copy_ptr(first.base(), last.base(), out.base()));
}

extern "C" void func_004C59CC(Str *a, Str *b, s32 c) throw();
extern "C" void func_004C5AFC(Str *a, s32 n) throw();

struct Vec {
    Str *start, *finish, *eos;
    Iter begin() { return Iter(start); }
    Iter end() { return Iter(finish); }
    int size() const { return finish - start; }
    ~Vec() { func_004C59CC(start, finish, 0); func_004C5AFC(start, eos - start); }
    Iter erase(Iter first, Iter last)
    {
        Iter i(copy_range(last, end(), first));
        destroy_range(i, end());
        finish = finish - (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
};
extern "C" Vec *func_005B3AC0(Vec *a, const Vec &b) throw();

extern "C" Vec func_001F28C4(Str s, s32 c) throw();

struct Obj {
    s32 x;
    Str name;
    Vec vec;
};

extern "C" void func_003581A4(Obj *self, const Str &arg)
{
    Str &name = self->name;
    Str a(arg);
    Vec v = func_001F28C4(a, 0x7C);
    if (v.size() == 0)
        func_004159F8(D_007138B8);
    name = *v.start;
    self->vec.clear();
    func_005B3AC0(&self->vec, func_001F28C4(name, 0x20));
}
