#include "common.h"

typedef unsigned int size_t;

extern "C" {
size_t strlen(const char *s);
void *memcpy(void *d, const void *s, size_t n);
void *memmove(void *d, const void *s, size_t n);
s32 sprintf(char *buf, const char *fmt, ...);
extern const u32 D_0072BFB0;
extern const char D_0072BFB4;
extern char D_007140E0[];
extern char D_007140E8[];
extern char D_00714100[];
extern char D_00714118[];
extern char D_00714130[];
void func_00415988(const char *msg);
s32 func_003704E8(s32) throw();
s32 func_003705AC(void) throw();
s32 func_001EF82C(s32, const char *) throw();
s32 func_001EFA28(s32, const char *) throw();
s32 func_001EF4CC(s32, void *) throw();
void func_001EF664(s32, const char *) throw();
void func_001EF708(s32, const char *) throw();
void *func_0041B800(s32) throw();
void func_005B6888(void *) throw();
s32 func_0036BBE0(s32) throw();
s32 func_0036BBE8(s32, s32, s32, s32, s32, u8) throw();
}

template <class T> struct less { bool operator()(const T &x, const T &y) const { return x < y; } };
struct Rep { u32 len, cap; s32 ref; bool is_shared() const { return ref > 0; } };
struct Str;
extern "C" Str &func_0049C0A4(Str *self, char *i1, char *i2, const char *k1, const char *k2);
struct Str {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    u32 size() const { return rep()->len; }
    char *data() const { return p; }
    Str &assign(const char *s) { return assign(s, strlen(s)); }
    Str &assign(const char *s, u32 n)
    {
        if (n > D_0072BFB0)
            func_00415988(D_00714100);
        if (rep()->is_shared() || less<const char *>()(s, data()) || less<const char *>()(data() + size(), s))
            return func_0049C0A4(this, data(), data() + size(), s, s + n);
        u32 pos = s - data();
        pos >= n ? memcpy(data(), s, n) : pos ? memmove(data(), s, n) : 0;
        rep()->len = n;
        data()[n] = D_0072BFB4;
        return *this;
    }
};
struct Str2;
extern "C" Str2 *func_00627248(Str2 *a, const char *s, size_t n);
struct Str2 {
    char *p;
    Str2 &operator=(const char *s) { func_00627248(this, s, strlen(s)); return *this; }
};

struct Node {
    s32 pad[7];
    Str s1C;
    Str2 s20;
    s32 pad2[2];
    u8 b2C;
};

struct New {
    s32 pad[12];
    static void *operator new(unsigned int n) { return func_0041B800(n); }
    New() throw() { func_005B6888(this); }
};

struct Root { s32 pad[3]; s32 fC; };
extern "C" Root *D_00697F10;

static inline Node *get(s32 h) { return (Node *)func_003704E8(h); }

extern "C" s32 func_003602BC(s32 self, s32 a1, s32 a2, s32 a3, const char *name, s32 a5, u8 flag, u8 a7)
{
    s32 parent = func_001EF82C(func_003704E8(D_00697F10->fC), D_007140E0);
    s32 found = func_001EFA28(func_003704E8(parent), name);
    char buf[128];
    s32 h;

    if (found == func_003705AC()) {
    h = func_001EF4CC(func_003704E8(parent), new New);
    func_0036BBE8(func_003704E8(h), a1, a2, a3, a5, a7);
    get(h)->s1C.assign(D_007140E8);
    get(h)->s20 = D_00714118;
    get(h)->b2C = flag;
    func_001EF664(func_003704E8(h), name);
    sprintf(buf, D_00714130, func_0036BBE0(func_003704E8(h)));
    func_001EF708(func_003704E8(h), buf);
    return h;
    }
    return found;
}
