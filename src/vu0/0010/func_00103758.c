#include "common.h"
typedef int v4si __attribute__((mode(V4SI)));
typedef short v8hi __attribute__((mode(V8HI)));

extern v4si D_006B8120;
extern u8 D_1FA0000[];
extern u8 D_60000[];

s32 func_00103758(void)
{
    v4si key = D_006B8120;
    v4si *p = (v4si *)D_1FA0000;
    s32 size = (s32)D_60000;
    s32 i;
    for (i = 0; i < size; i += 0x40) {
        v4si eq = __builtin_mips5900_pceqw(*p, key);
        v8hi packed = __builtin_mips5900_ppach((v8hi)(__int128_t)0, (v8hi)eq);
        s64 r;
        __asm__("nor %0,$0,%1" : "=r"(r) : "r"(packed));
        if (r) return size - i;
        p = (v4si *)((u8 *)p + 0x40);
    }
    return 0;
}
