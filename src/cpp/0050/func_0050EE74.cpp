#include "common.h"
typedef int v4si __attribute__((mode(V4SI)));
typedef short v8hi __attribute__((mode(V8HI)));
static inline s32 Eq128(v4si a, v4si b)
{
    v4si t = __builtin_mips5900_pceqw(a, b);
    v8hi p = __builtin_mips5900_ppach((v8hi)(__int128_t)0, (v8hi)t);
    __int128_t w = (__int128_t)p;
    u64 lo = w;
    s32 r;
    __asm__("nor %0,$0,%1" : "=r"(r) : "r"(lo));
    __asm__("sltiu %0,%0,1" : "+r"(r));
    return r;
}
struct Name {
    v4si a, b;
    bool operator==(const Name &o) const { return Eq128(a, o.a) && Eq128(b, o.b); }
    bool operator!=(const Name &o) const { return !(*this == o); }
};
struct NameList { s32 count; s32 pad; Name *items; };
extern "C" bool func_0050EE74(NameList *x, NameList *y)
{
    if (x->count == y->count) {
        for (s32 i = 0; i < x->count; i++)
            if (x->items[i] != y->items[i]) return false;
        return true;
    }
    return false;
}
