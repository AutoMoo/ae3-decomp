#include "common.h"

typedef char v16qi __attribute__((vector_size(16)));
typedef short v8hi __attribute__((vector_size(16)));
typedef int v4si __attribute__((vector_size(16)));
typedef long long v2di __attribute__((vector_size(16)));

/* low word of a 128-bit value (sll x,x,0), as GetXi in src/m2c/0015/func_0015CE0C.c */
static inline s32 GetXi(v4si v)
{
    s32 i;
    __asm__("sll %0,%1,0" : "=&r"(i) : "r"(v));
    return i;
}

/* Sum of the 16 bytes of a 128-bit value, modulo 256. */
u8 func_0036CFD0(v16qi x)
{
    __int128_t a, b;

    a = (__int128_t)__builtin_mips5900_pextlb((v16qi)a, x);
    b = (__int128_t)__builtin_mips5900_pextub((v16qi)b, x);
    b = (__int128_t)__builtin_mips5900_paddb((v16qi)a, (v16qi)b);
    a = (__int128_t)__builtin_mips5900_pextlh((v8hi)a, (v8hi)b);
    b = (__int128_t)__builtin_mips5900_pextuh((v8hi)b, (v8hi)b);
    b = (__int128_t)__builtin_mips5900_paddh((v8hi)a, (v8hi)b);
    a = (__int128_t)__builtin_mips5900_pextlw((v4si)a, (v4si)b);
    b = (__int128_t)__builtin_mips5900_pextuw((v4si)b, (v4si)b);
    a = (__int128_t)__builtin_mips5900_paddw((v4si)a, (v4si)b);
    b = (__int128_t)__builtin_mips5900_pcpyud((v2di)a, (v2di)(__int128_t)0);
    return GetXi(__builtin_mips5900_paddw((v4si)b, (v4si)a));
}
