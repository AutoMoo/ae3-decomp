// func_005B5F84: splits the string at +4 on '.', joins all parts but the last back with "." (the extension is
// dropped), splits the result on '/' and assigns the last part (the base name) to the string at +0.
#include "common.h"

// std::allocator<char>; its (empty, out-of-line) destructor func_00626C70 is called explicitly where retail calls
// it: the default-argument allocator of string(const char *) is never destroyed in retail (as everywhere in the game)
struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} };
struct Rep;
struct Str;
extern "C" {
extern char D_00713D38[];
extern char D_00713D40[];
void func_004159F8(const char *) throw();
void func_00626C70(Alloc *a) throw();
void func_0049C148(void *a) throw();
void func_00627FC0(Rep *r, const Alloc &a) throw();
void func_00626FB0(Str *a, const Str *b) throw();
void func_00627128(Str *s, const char *str, const Alloc *a) throw();
Str *func_00627550(Str *a, const Str *b) throw();
Str *func_00627718(Str *a, const Str *b) throw();
void func_004C59CC(Str *a, Str *b, s32 c) throw();
void func_004C5AFC(Str *a, s32 n) throw();
}

static inline s32 exchange_and_add(s32 *p, s32 v) { s32 r = *p; *p += v; return r; }

struct Rep {
    s32 len, cap, ref;
    void dispose(const Alloc &a) { if (exchange_and_add(&ref, -1) <= 0) func_00627FC0(this, a); }
    char *refcopy() { ref++; return (char *)(this + 1); }
};
extern "C" Rep D_00772900;

struct Hider {
    char *p;
    Hider() {}
    Hider(char *q, const Alloc &) : p(q) {}
    ~Hider() { func_0049C148(this); }
};
struct Str {
    Hider h;
    Str() { Alloc a; h.p = D_00772900.refcopy(); func_00626C70(&a); }
    Str(const Str &o) { func_00626FB0(this, &o); }
    Str(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, &a); }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    ~Str()
    {
        {
            Alloc a = get_allocator();
            rep()->dispose(a);
            func_00626C70(&a);
        }
    }
    Str &operator+=(const Str &o) { func_00627550(this, &o); return *this; }
    Str &operator=(const Str &o) { func_00627718(this, &o); return *this; }
};

// operator+(const string &, const string &), out of line
extern "C" Str func_0049BF08(const Str &a, const Str &b) throw();

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    __normal_iterator operator+(const int &__n) const { return __normal_iterator(_M_current + __n); }
    __normal_iterator operator-(const int &__n) const { return __normal_iterator(_M_current - __n); }
    __normal_iterator &operator--() { --_M_current; return *this; }
    Str &operator*() const { return *_M_current; }
};
template <typename _Iterator>
inline int operator-(const __normal_iterator<_Iterator> &__lhs, const __normal_iterator<_Iterator> &__rhs)
{
    return __lhs.base() - __rhs.base();
}
typedef __normal_iterator<Str *> iterator;

struct Vec {
    Str *start, *finish, *eos;
    iterator begin() { return iterator(start); }
    iterator end() { return iterator(finish); }
    u32 size() { return u32(end() - begin()); }
    void range_check(u32 n)
    {
        if (n >= size())
            func_004159F8(D_00713D38);
    }
    Str &operator[](u32 n) { return *(begin() + n); }
    Str &at(u32 n) { range_check(n); return (*this)[n]; }
    Str &back() { return *(end() - 1); }
    ~Vec() { func_004C59CC(start, finish, 0); func_004C5AFC(start, eos - start); }
};

extern "C" Vec func_001F28C4(Str s, s32 c) throw();

struct Obj {
    Str name;
    Str path;
};

extern "C" void func_005B5F84(Obj *self)
{
    Vec parts = func_001F28C4(self->path, '.');
    Str s;
    u32 i;
    for (i = 0; i < parts.size() - 1; i++) {
        if (i == 0)
            s += parts.at(i);
        else
            s += func_0049BF08(Str(D_00713D40), parts.at(i));
    }
    Vec dirs = func_001F28C4(s, '/');
    self->name = dirs.back();
}
