#include "common.h"
typedef int v4si __attribute__((vector_size(16)));

static inline s64 Eq128(v4si a, v4si b)
{
    v4si t = __builtin_mips5900_pceqw(a, b);
    s64 r;
    __asm__("ppach %0,$0,%1\n\tnor %0,$0,%0\n\tsltiu %0,%0,1" : "=r"(r) : "r"(t));
    return r;
}

void *func_0033F108(u8 *self, v4si key)
{
    u8 *p = *(u8 **)(self + 0x44);
    u8 *next;
    for (;;) {
        if (Eq128(*(v4si *)(p + 0x10), key)) return p;
        next = *(u8 **)(p + 0x24);
        if (next == 0) break;
        p = next;
    }
    return 0;
}
