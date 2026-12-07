#include "common.h"

typedef int v4si __attribute__((vector_size(16)));

static inline s32 Eq128(u128 a, u128 b)
{
    v4si t = __builtin_mips5900_pceqw((v4si)a, (v4si)b);
    s32 r;
    __asm__("ppach %0,$0,%1\n\tnor %0,$0,%0\n\tsltiu %0,%0,1" : "=r"(r) : "r"(t));
    return r;
}

struct Name {
    u128 a, b;
    bool operator==(const Name &o) const { return Eq128(a, o.a) && Eq128(b, o.b); }
    bool operator!=(const Name &o) const { return !(*this == o); }
};

struct NameVec {
    Name *_M_start;
    Name *_M_finish;
    Name *_M_end_of_storage;
};

extern "C" {
extern NameVec D_00698120[];
extern Name D_00714BC0;
}

static inline bool Ne(Name *a, Name *b) { if (a == b) return false; return true; }
extern "C" bool func_00366D68(Name n)
{
    s32 i;
    for (i = 0; i < 7; i++) {
        Name *p;
        for (p = D_00698120[i]._M_start; Ne(p, D_00698120[i]._M_finish); p++) {
            if (n == *p) {
                Name none = D_00714BC0;
                return *p != none;
            }
        }
    }
    return false;
}
