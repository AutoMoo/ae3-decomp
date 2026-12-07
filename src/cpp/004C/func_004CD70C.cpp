// func_004CD70C: std::operator+(const char *lhs, const std::string &rhs) for the GCC 3.2 COW string:
// default-construct the result, reserve(len + rhs.size()), append the C string through the forward-iterator
// _M_replace, append rhs; the result is returned in the caller's slot (named return value).
#include "common.h"
typedef unsigned int size_t;

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
struct Tag {};
struct Str;

extern "C" {
size_t strlen(const char *s) throw();
void func_00626C70(Alloc *a) throw();
void func_00627428(Str *s, size_t n) throw();
Str *func_004CDAAC(Str *s, char *i1, char *i2, const char *k1, const char *k2, Tag t) throw();
Str *func_00627550(Str *s, const Str &o) throw();
}
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
extern "C" Rep D_00772900;

struct Hider {
    char *p;
    Hider(char *d, const Alloc &) throw() : p(d) {}
};

struct Str {
    Hider h;
    Str() throw() : h(D_00772900.refcopy(), Alloc()) {}
    Str(const Str &o) throw();
    ~Str() throw();
    char *data() const { return h.p; }
    Rep *rep() const { return (Rep *)h.p - 1; }
    size_t size() const { return rep()->len; }
    char *iend() const { return data() + size(); }
    void reserve(size_t n) { func_00627428(this, n); }
    Str &append(const char *f, const char *l) { func_004CDAAC(this, iend(), iend(), f, l, Tag()); return *this; }
    Str &append(const Str &o) { func_00627550(this, o); return *this; }
};

extern "C" Str func_004CD70C(const char *lhs, const Str &rhs)
{
    size_t len = strlen(lhs);
    Str str;
    str.reserve(len + rhs.size());
    str.append(lhs, lhs + len);
    str.append(rhs);
    return str;
}
