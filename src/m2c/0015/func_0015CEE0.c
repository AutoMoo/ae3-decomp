#include "common.h"

typedef struct {
    s32 *start;
    s32 *end;
    s32 unk8;
    s32 count;
    s32 off;
    s32 cur;
} Inner;

typedef struct {
    u8 pad[0x48];
    Inner *in;
} Obj;

s32 func_0015C784(Obj *o);

typedef int v4si __attribute__((vector_size(16)));

/* pmaxw on two ints and the low word of the result (sll x,x,0), as PMinW/GetXi in
   src/m2c_nzd/0051/func_0051E198.c: no C form gives either instruction here */
static inline v4si PMaxW(s32 a, s32 b)
{
    v4si r;
    __asm__("pmaxw %0,%1,%2" : "=r"(r) : "r"(a), "0"(b));
    return r;
}

static inline s32 GetXi(v4si v)
{
    s32 i;
    __asm__("sll %0,%1,0" : "=&r"(i) : "r"(v));
    return i;
}


s32 func_0015CEE0(Obj *o) {
    Inner *in = o->in;
    s32 ret = 0;
    s32 count = in->count;
    s32 cur = in->cur;
    s32 n = GetXi(PMaxW(3, (s32)(count * 0.2f)));

    cur++;
    if (count - n - 1 < cur) {
        if (in->off == (in->end - in->start) - count) {
            if (count - 1 < cur) {
                in->off = 0;
                cur = 0;
                func_0015C784(o);
                ret = 1;
            } else if (cur == count - 1) {
                func_0015C784(o);
                ret = 1;
            }
        } else {
            in->off++;
            cur--;
        }
    }
    o->in->cur = cur;
    return ret;
}
