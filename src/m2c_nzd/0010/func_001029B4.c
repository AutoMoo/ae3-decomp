#include "common.h"

/* memalign() of the game's dlmalloc 2.7-style allocator (MALLOC_ALIGNMENT 16, MINSIZE 16). */

typedef struct malloc_chunk {
    u32 prev_size;
    u32 size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
} *mchunkptr;

void *func_00102018(u32 bytes);
void func_00101574(void);
void func_001024CC(void *mem);

void *func_001029B4(u32 alignment, u32 bytes) {
    u32 nb;
    char *m;
    mchunkptr p;
    char *brk;
    mchunkptr newp;
    u32 newsize;
    u32 leadsize;
    mchunkptr remainder;
    u32 remainder_size;
    u32 size;

    if (alignment <= 16) {
        return func_00102018(bytes);
    }
    if (alignment < 16) {
        alignment = 16;
    }
    if ((alignment & (alignment - 1)) != 0) {
        u32 a = 32;
        while (a < alignment) {
            a <<= 1;
        }
        alignment = a;
    }
    if (bytes >= (u32)-32) {
        func_00101574();
        return 0;
    }
    nb = (bytes + 0x13 < 16) ? 16 : (bytes + 0x13) & ~15;
    m = func_00102018(nb + alignment + 16);
    if (m == 0) {
        return 0;
    }
    p = (mchunkptr)(m - 8);
    if (((u32)m % alignment) != 0) {
        u32 *mh = (u32 *)m;
        brk = (char *)(((u32)(m + alignment - 1) & -alignment) - 8);
        if ((u32)(brk - (char *)p) < 16) {
            brk += alignment;
        }
        newp = (mchunkptr)brk;
        leadsize = brk - (char *)p;
        newsize = (mh[-1] & ~3) - leadsize;
        if (mh[-1] & 2) {
            newp->prev_size = p->prev_size + leadsize;
            newp->size = newsize | 2;
            return (char *)newp + 8;
        }
        newp->size = newsize | 1;
        ((mchunkptr)((char *)newp + newsize))->size |= 1;
        mh[-1] = (mh[-1] & 1) | leadsize;
        func_001024CC(m);
        p = newp;
    }
    if (!(p->size & 2)) {
        size = p->size & ~3;
        if (size > nb + 16) {
            remainder_size = size - nb;
            remainder = (mchunkptr)((char *)p + nb);
            remainder->size = remainder_size | 1;
            p->size = (p->size & 1) | nb;
            func_001024CC((char *)remainder + 8);
        }
    }
    return (char *)p + 8;
}
