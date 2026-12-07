// func_001EDFFC: assigns a C string to the std::string reached through this+4 (GCC 3.2 libstdc++ COW
// basic_string::assign(const char *) inlined: max_size check (D_0072BFB0 = _S_max_size), shared/aliasing test with
// less<>, _M_replace_safe = func_0049C0A4, else in-place copy/move and _S_terminal = D_0072BFB4). The in-place
// copy/move is one ternary statement: with the libstdc++ if/else-if the body is too many statements for the -Os
// inliner.
#include "common.h"

extern "C" {
u32 strlen(const char *s);
void *memcpy(void *d, const void *s, u32 n);
void *memmove(void *d, const void *s, u32 n);
extern const u32 D_0072BFB0;
extern const char D_0072BFB4;
extern const char D_006DC378[];
void func_00415988(const char *msg);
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
            func_00415988(D_006DC378);
        if (rep()->is_shared() || less<const char *>()(s, data()) || less<const char *>()(data() + size(), s))
            return func_0049C0A4(this, data(), data() + size(), s, s + n);
        u32 pos = s - data();
        pos >= n ? memcpy(data(), s, n) : pos ? memmove(data(), s, n) : 0;
        rep()->len = n;
        data()[n] = D_0072BFB4;
        return *this;
    }
};
struct Obj { s32 f0; Str *str; };

extern "C" void func_001EDFFC(Obj *o, const char *s)
{
    o->str->assign(s);
}
