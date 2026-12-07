// func_001F28C4: splits a std::string at every occurrence of a delimiter character and returns the pieces as a
// std::vector<std::string> (empty pieces between delimiters are kept, a trailing empty piece is not).
// GCC 3.2 COW std::string / std::vector shapes.
#include "common.h"

typedef unsigned int size_t;
inline void *operator new(size_t, void *p) throw() { return p; }

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

static inline s32 exchange_and_add(s32 *p, s32 v) { s32 r = *p; *p += v; return r; }

struct Rep {
    size_t len, cap;
    s32 ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ++ref; return refdata(); }
    bool is_leaked() const { return ref < 0; }
    void dispose(const Alloc &a);
};
extern "C" Rep D_00772900;
extern "C" void func_00627FC0(Rep *r, const Alloc &a) throw();
inline void Rep::dispose(const Alloc &a) { if (exchange_and_add(&ref, -1) <= 0) func_00627FC0(this, a); }

struct Str;
extern "C" void func_00626C68(Str *s) throw();
extern "C" void func_00626FB0(Str *a, const Str *b) throw();
extern "C" void func_00626EF0(Str *s) throw();
extern "C" void func_00626D78(Str *s, size_t pos, size_t n1, size_t n2) throw();
extern "C" Str *func_00627A78(Str *s, char *i1, char *i2, size_t n, char c) throw();

struct Str {
    char *p;
    Str() : p(D_00772900.refcopy()) {}
    Str(const Str &s) { func_00626FB0(this, &s); }
    ~Str() { rep()->dispose(get_allocator()); func_00626C68(this); }
    Rep *rep() const { return &((Rep *)p)[-1]; }
    size_t size() const { return rep()->len; }
    bool empty() const { return size() == 0; }
    Alloc get_allocator() const { return *(const Alloc *)this; }
    void leak() { if (!rep()->is_leaked()) func_00626EF0(this); }
    char *begin() { leak(); return p; }
    char *end() { leak(); return p + size(); }
    char *iend() const { return p + size(); }
    void push_back(char c) { func_00627A78(this, iend(), iend(), 1, c); }
    void clear() { func_00626D78(this, 0, size(), 0); }
};

template <class _T1, class _T2>
inline void _Construct(_T1 *__p, const _T2 &__value) { new ((void *)__p) _T1(__value); }

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
};
typedef __normal_iterator<Str *> iterator;

struct Vec;
extern "C" void func_0049FEAC(Vec *v, iterator pos, const Str &x) throw();
extern "C" void func_004C5A28(Vec *v, const Str &x) throw();
template <class T> struct VAlloc { VAlloc() throw() {} VAlloc(const VAlloc &) throw() {} ~VAlloc() throw() {} };
struct VecBase {
    Str *start, *finish, *eos;
    VecBase(const VAlloc<Str> &) : start(0), finish(0), eos(0) {}
};
struct Vec : VecBase {
    explicit Vec(const VAlloc<Str> &a = VAlloc<Str>()) : VecBase(a) {}
    iterator end() { return iterator(finish); }
    void push_back(const Str &x)
    {
        if (finish != eos) {
            _Construct(finish, x);
            ++finish;
        } else
            func_0049FEAC(this, end(), x);
    }
};

extern "C" Vec func_001F28C4(Str &s, u8 delim)
{
    Vec result;
    Str tok;
    for (char *it = s.begin(); it != s.end(); ++it) {
        if (*it == delim) {
            result.push_back(tok);
            tok.clear();
        } else
            tok.push_back(*it);
    }
    if (!tok.empty()) func_004C5A28(&result, tok);
    return result;
}
