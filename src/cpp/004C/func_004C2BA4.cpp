#include "common.h"
typedef int v4si __attribute__((vector_size(16)));
static inline bool Eq128(v4si a, v4si b)
{
    v4si t = __builtin_mips5900_pceqw(a, b);
    s32 r;
    __asm__("ppach %0,$0,%1\n\tnor %0,$0,%0\n\tsltiu %0,%0,1" : "=r"(r) : "r"(t));
    return r;
}
extern "C" v4si *func_0027219C(s32 a0);
static inline bool IsZero(v4si *v) { v4si z = (v4si)(__int128_t)0; return Eq128(v[0], z) && Eq128(v[1], z); }
extern "C" void func_004C2BA4(u8 *self, s32 id)
{
    if (!IsZero(func_0027219C(id))) {
        (*(s32 *)(self + 4))++;
    }
}
