// func_001EB79C: returns arg with its last '.'-separated component replaced by D_006DBF68, joined back with
// D_006DBF70 (std::string path helper). COW std::string + std::vector<std::string> (GCC 3.2 libstdc++).
// func_001F28C4 = split(string, char), func_004159F8 = __throw_out_of_range (vector::at). size() goes through
// const_iterator end() - begin() like libstdc++: the heavier condition RTL keeps GCC from copying the loop header,
// which gives retail's test-at-top layout. The assigned temporary is an explicit Str(...) (non-const temp slot).
#include "common.h"

extern "C" char D_006DBF60[];
extern "C" char D_006DBF68[];
extern "C" char D_006DBF70[];
extern "C" s32 func_004159F8(const char *) throw();
extern "C" u32 strlen(const char *) throw();

/* std::allocator<char>; its out-of-line destructor (func_00626C70) is called explicitly where retail calls it */
struct Alloc { Alloc() throw() {} char pad; } __attribute__((aligned(16)));
struct Rep;
struct Str;
extern "C" void func_00626FB0(Str *a, const Str *b) throw();
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
extern "C" void func_00626C70(const Alloc *a) throw();
extern "C" void func_00626C68(void *a) throw();
extern "C" void func_00627128(Str *s, const char *str, const Alloc &a) throw();
extern "C" Str *func_00627718(Str *a, const Str &b) throw();
extern "C" Str *func_00627550(Str *a, const Str &b) throw();
extern "C" Str *func_00627600(Str *a, const char *s, u32 n) throw();

struct Rep {
    s32 len, cap, ref;
    void dispose(const Alloc &a) { func_00626D48(this, a); }
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
extern "C" Rep D_00772900;
struct Hider { char *p; ~Hider() { func_00626C68(this); } };
struct Str {
    Hider h;
    Str()
    {
        const Alloc &a = Alloc();
        h.p = D_00772900.refcopy();
        func_00626C70(&a);
    }
    Str(const Str &o) { func_00626FB0(this, &o); }
    Str(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, a); }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    ~Str()
    {
        const Alloc &a = Alloc();
        rep()->dispose(a);
        func_00626C70(&a);
    }
    Str &operator=(const Str &o) { func_00627718(this, o); return *this; }
    Str &operator+=(const Str &o) { func_00627550(this, o); return *this; }
    Str &operator+=(const char *s) { func_00627600(this, s, strlen(s)); return *this; }
};

extern "C" void func_004C59CC(Str *a, Str *b, s32 c) throw();
extern "C" void func_004C5AFC(Str *a, s32 n) throw();

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    __normal_iterator operator+(const int &__n) const { return __normal_iterator(_M_current + __n); }
    Str &operator*() const { return *_M_current; }
};
typedef __normal_iterator<Str *> iterator;
typedef __normal_iterator<const Str *> const_iterator;
template <typename L, typename R>
inline int operator-(const __normal_iterator<L> &a, const __normal_iterator<R> &b) { return a.base() - b.base(); }

struct Vec {
    Str *start, *finish, *eos;
    iterator begin() { return iterator(start); }
    const_iterator begin() const { return const_iterator(start); }
    const_iterator end() const { return const_iterator(finish); }
    u32 size() const { return u32(end() - begin()); }
    Str &operator[](u32 n) { return *(begin() + n); }
    Str &at(u32 n) { if (n >= size()) func_004159F8(D_006DBF60); return (*this)[n]; }
    ~Vec() { func_004C59CC(start, finish, 0); func_004C5AFC(start, eos - start); }
};

extern "C" Vec func_001F28C4(Str s, s32 c) throw();

extern "C" Str func_001EB79C(const Str &arg)
{
    Vec v = func_001F28C4(arg, '.');
    v.at(v.size() - 1) = Str(D_006DBF68);
    Str ret;
    for (u32 i = 0; i < v.size(); ++i) {
        ret += v[i];
        if (i != v.size() - 1)
            ret += D_006DBF70;
    }
    return ret;
}
