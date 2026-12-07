// func_0050EE24: total byte size of a header (0x30 + count*0x30) followed by n variable-size records.
#include "common.h"

typedef struct {
    u8 pad[0x18];
    s32 n;
} Rec;

typedef struct {
    u8 pad[0x20];
    s32 count;
    s32 nrec;
} Hdr;

typedef struct {
    Hdr *hdr;
    s32 pad;
    Rec *rec;
} Obj;

s32 func_0050EE24(Obj *o)
{
    Hdr *h = o->hdr;
    s32 size = 0x30;
    size += h->count * 0x30;
    s32 n = h->nrec;
    if (n > 0) {
        Rec *r = o->rec;
        s32 i;
        for (i = 0; i < n; i++) {
            s32 s = r->n * 0x30 + 0x20;
            size += s;
            r = (Rec *)((u8 *)r + s);
        }
    }
    return size;
}
