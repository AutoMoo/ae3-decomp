// func_0024D858: constructor of {std::string name; std::string ext; s32 a; s32 b;}: splits the path at the
// first '.' into name and extension (no '.': name = path, ext = ""). GCC 3.2 COW std::string.
#include "common.h"

typedef unsigned int size_t;

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    size_t len, cap;
    s32 ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ++ref; return refdata(); }
    void dispose(const Alloc &a);
};
extern "C" Rep D_00772900;
extern "C" void func_00626D48(Rep *r, const Alloc *a) throw();
inline void Rep::dispose(const Alloc &a) { func_00626D48(this, &a); }

struct Str;
extern "C" void func_00626C68(Str *s) throw();
extern "C" void func_00626FB0(Str *a, const Str *b) throw();
extern "C" Str *func_00627718(Str *a, const Str *b) throw();
extern "C" Str *func_00627248(Str *a, const char *s, size_t n) throw();
extern "C" size_t func_00627CF8(const Str *s, char c, size_t pos) throw();
extern "C" void func_00627038(Str *self, const Str *str, size_t pos, size_t n) throw();
extern "C" s32 func_004159F8(const char *) throw();
extern "C" size_t strlen(const char *) throw();
extern "C" const char D_006EB178[];
extern "C" const char D_006EB198[];

struct Str {
    char *p;
    Str() : p(D_00772900.refcopy()) { Alloc(); }
    Str(const Str &s) { func_00626FB0(this, &s); }
    Str(const Str &s, size_t pos, size_t n) { func_00627038(this, &s, pos, n); }
    ~Str() { rep()->dispose(get_allocator()); func_00626C68(this); }
    Rep *rep() const { return &((Rep *)p)[-1]; }
    size_t size() const { return rep()->len; }
    Alloc get_allocator() const { return *(const Alloc *)this; }
    Str &operator=(const Str &o) { return *func_00627718(this, &o); }
    Str &assign(const char *s, size_t n) { return *func_00627248(this, s, n); }
    Str &operator=(const char *s) { return assign(s, strlen(s)); }
    size_t find(char c, size_t pos = 0) const { return func_00627CF8(this, c, pos); }
    Str substr(size_t pos = 0, size_t n = (size_t)-1) const
    {
        if (pos > size()) func_004159F8(D_006EB198);
        return Str(*this, pos, n);
    }
};

inline void *operator new(size_t, void *p) { return p; }

struct Obj {
    Str name;
    Str ext;
    s32 a;
    s32 b;
    Obj(Str &path, s32 a_, s32 b_) : a(a_), b(b_)
    {
        size_t pos = path.find('.');
        if (pos == (size_t)-1) {
            name = path;
            ext = D_006EB178;
        } else {
            name = path.substr(0, pos);
            ext = path.substr(pos + 1);
        }
    }
};

extern "C" void func_0024D858(Obj *self, Str &path, s32 a, s32 b)
{
    new (self) Obj(path, a, b);
}
