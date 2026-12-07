// func_001F15AC: initialiser: base setup (func_001F1FF4), allocates an empty std::vector for field 0, clears the
// global std::vector<std::string> D_0073A1E0 and rebuilds the dependent tables (func_001F14C8, func_001F14C0,
// func_001F15A4). A default-constructed local std::vector<std::string> is released at the end.
// Notes: the two default-argument allocator temporaries must be different types (VAlloc<s32> / VAlloc<Str>) so their
// stack slots are not shared (retail frame 0x80); Vec3 holds pointers (a vector) so the stores keep retail order;
// GStr's out-of-line operator= keeps &D_0073A1E0 in s3 (see src/cpp/0024/func_0024590C.cpp). The local vector is
// released by an explicit call instead of a destructor: with a destructor, the deleted EH landing-pad copy of the
// destroy loop leaves loop notes that act as a scheduling barrier, and 'addiu s2,sp,16' is not hoisted above the
// calls as in retail (the retail object behaves as if no EH cleanup was emitted for this local).
#include "common.h"

typedef unsigned int size_t;

extern "C" void *func_0041B800(size_t) throw();

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
struct Rep;
struct Str;
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_0049C148(void *a) throw();
extern "C" void func_00627FC0(Rep *r, const Alloc &a) throw();
extern "C" s32 func_006271F8(Str *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

static inline s32 exchange_and_add(s32 *p, s32 v) { s32 r = *p; *p += v; return r; }

struct Rep {
    s32 len, cap, ref;
    void dispose(const Alloc &a) { if (exchange_and_add(&ref, -1) <= 0) func_00627FC0(this, a); }
};
struct Hider { char *p; ~Hider() { func_0049C148(this); } };
struct Str {
    Hider h;
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    ~Str() { rep()->dispose(get_allocator()); }
};

extern "C" void func_004C5AFC(Str *a, s32 n) throw();

template <class T> inline void destroy(T *p) { p->~T(); }

template <class T> struct VAlloc { VAlloc() throw() {} VAlloc(const VAlloc &) throw() {} ~VAlloc() throw() {} };
struct false_type {};
template <class T> inline void ldestroy_aux(T *first, T *last, false_type)
{
    for (; first != last; ++first) destroy(first);
}
template <class T> inline void destroy_r(T *first, T *last)
{
    ldestroy_aux(first, last, false_type());
}
struct LocalVecBase {
    Str *start, *finish, *eos;
    LocalVecBase(const VAlloc<Str> &) : start(0), finish(0), eos(0) {}
    void deallocate(Str *p, size_t n) { func_004C5AFC(p, n); }
    void release_storage() { deallocate(start, eos - start); }
};
struct LocalVec : LocalVecBase {
    explicit LocalVec(const VAlloc<Str> &a = VAlloc<Str>()) : LocalVecBase(a) {}
    void release() { destroy_r(start, finish); release_storage(); }
};

/* global std::vector<std::string>::clear(), as in src/cpp/0035/func_003581A4.cpp */
struct GStr;
extern "C" GStr *func_00627718(GStr *a, const GStr &b) throw();
struct GStr {
    char *p;
    GStr &operator=(const GStr &o) { func_00627718(this, o); return *this; }
};
inline void gdestroy(GStr *p) { func_006271F8((Str *)p); }

struct Iter {
    GStr *cur;
    Iter() {}
    explicit Iter(GStr *const &p) : cur(p) {}
    GStr &operator*() const { return *cur; }
    Iter &operator++() { ++cur; return *this; }
    GStr *const &base() const { return cur; }
};
inline bool operator!=(const Iter &a, const Iter &b) { return a.base() != b.base(); }
inline int operator-(const Iter &a, const Iter &b) { return a.base() - b.base(); }

template <class I> inline void destroy_aux(I first, I last, false_type)
{
    for (; first != last; ++first) gdestroy(&*first);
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

struct GVec {
    GStr *start, *finish, *eos;
    Iter begin() { return Iter(start); }
    Iter end() { return Iter(finish); }
    Iter erase(Iter first, Iter last)
    {
        Iter i(copy_range(last, end(), first));
        destroy_range(i, end());
        finish = finish - (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
};

struct Vec3 {
    s32 *a, *b, *c;
    static void *operator new(size_t n) { return func_0041B800(n); }
    explicit Vec3(const VAlloc<s32> & = VAlloc<s32>()) : a(0), b(0), c(0) {}
};

struct Obj {
    Vec3 *v;
    s32 n;
};

extern "C" {
extern GVec D_0073A1E0;
void func_001F1FF4(Obj *self) throw();
s32 func_001E96DC(void) throw();
void func_001DF144(s32 a, s32 b) throw();
void func_001F14C8(Obj *self) throw();
void func_001F14C0(void) throw();
void func_001F15A4(void) throw();
}

static inline void clearv(GVec *v) { v->clear(); }

extern "C" void func_001F15AC(Obj *self)
{
    func_001F1FF4(self);
    self->v = new Vec3();
    self->n = 0;
    LocalVec lv;
    func_001DF144(func_001E96DC(), 1);
    clearv(&D_0073A1E0);
    func_001F14C8(self);
    func_001F14C0();
    func_001F15A4();
    lv.release();
}
