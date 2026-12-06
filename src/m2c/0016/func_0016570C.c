#include "common.h"

/* Allocates the global work heap once through the allocator object D_0063D564 (vtable slot 2) and writes its
 * header (end pointer, usable size, free flag) plus a trailing back-pointer; returns 0 if already allocated. */
typedef struct HeapHdr {
    u8 *end;
    s32 size;
    u8 used;
} HeapHdr;

typedef struct Allocator Allocator;
typedef struct {
    void *slot0;
    void *slot1;
    HeapHdr *(*alloc)(Allocator *, s32);
} AllocatorVtbl;
struct Allocator {
    AllocatorVtbl *vtbl;
};

extern Allocator *D_0063D564;
extern HeapHdr *D_0063D5A8;
extern s32 D_0063D5AC;

HeapHdr *func_0016570C(s32 size)
{
    HeapHdr *hdr;
    u8 *end;

    if (D_0063D5A8 != NULL) {
        return NULL;
    }
    hdr = D_0063D564->vtbl->alloc(D_0063D564, size);
    D_0063D5A8 = hdr;
    if (hdr == NULL) {
        return NULL;
    }
    end = (u8 *)hdr + size;
    *(HeapHdr **)(end - 4) = hdr;
    hdr->size = size - 4;
    hdr->used = 0;
    hdr->end = end - 4;
    D_0063D5AC = size - 0x14;
    return D_0063D5A8;
}
