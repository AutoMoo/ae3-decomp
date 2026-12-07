#include "common.h"

typedef struct Elem30 {
    u8 pad[0x20];
    s32 count;
    u8 pad24[0xC];
} Elem30;

typedef struct Range0025F320 {
    Elem30 *head;
    Elem30 *begin;
    Elem30 *end;
} Range0025F320;

typedef struct Hdr0025F320 {
    s32 unk0;
    s32 count;
    s32 unk8;
    s32 unkC;
} Hdr0025F320;

s32 func_0025F14C(void *self, Elem30 *e);
s32 func_0025F288(void *self, s32 i);
s32 func_0025F2AC(void *self, s32 i, Range0025F320 *r);
s32 func_0050EE24(Range0025F320 *r);

void func_0025F320(void *self, Hdr0025F320 *h)
{
    s32 i;
    s32 n = h->count;
    u8 *p = (u8 *)(h + 1);

    for (i = 0; i < n; i++) {
        Range0025F320 r;
        s32 id;
        r.head = (Elem30 *)p;
        r.begin = (Elem30 *)p + 1;
        r.end = r.begin + ((Elem30 *)p)->count;
        id = func_0025F14C(self, (Elem30 *)p);
        if (id >= 0 && func_0025F288(self, id) == 0) {
            func_0025F2AC(self, id, &r);
        }
        p += func_0050EE24(&r);
    }
}
