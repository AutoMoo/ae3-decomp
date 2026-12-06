#include "common.h"

typedef struct mchunk {
    u32 prev_size;
    u32 size;
    struct mchunk *fd;
    struct mchunk *bk;
} mchunk;

typedef struct mstate {
    u32 max_fast;
    mchunk *fastbins[11];
    mchunk *top;
    mchunk *last_remainder;
    mchunk *bins[96 * 2];
    u32 binmap[4];
    u32 trim_threshold;
    u32 top_pad;
    u32 mmap_threshold;
    s32 n_mmaps;
    s32 n_mmaps_max;
    s32 max_n_mmaps;
    u32 pagesize;
    u32 morecore_properties;
    u32 mmapped_mem;
    u32 sbrked_mem;
    u32 max_sbrked_mem;
    u32 max_mmapped_mem;
    u32 max_total_mem;
} mstate;

typedef struct mallinfo {
    s32 arena;
    s32 ordblks;
    s32 smblks;
    s32 hblks;
    s32 hblkhd;
    s32 usmblks;
    s32 fsmblks;
    s32 uordblks;
    s32 fordblks;
    s32 keepcost;
} mallinfo;

extern mstate D_0072D858;
void func_00102608(mstate *av);

#define chunksize(p) ((p)->size & ~3)
#define bin_at(m, i) ((mchunk *)((char *)&((m)->bins[(i) << 1]) - 8))

/* dlmalloc 2.7 mallinfo() (MALLOC_ALIGNMENT 16: 11 fastbins, 96 bins). The fastbin walk is
   a goto loop: as a for/while loop GCC strength-reduces the fastbin address, retail does not. */
mallinfo func_00103004(void)
{
    mstate *av = &D_0072D858;
    mallinfo mi;
    u32 i;
    mchunk *b;
    mchunk *p;
    u32 avail;
    u32 fastavail;
    s32 nblocks;
    s32 nfastblocks;

    if (av->top == 0) {
        func_00102608(av);
    }

    avail = chunksize(av->top);
    nblocks = 1;

    nfastblocks = 0;
    fastavail = 0;

    i = 0;
loop1:
    for (p = *(mchunk **)((char *)av + (i << 2) + 4); p != 0; p = p->fd) {
        ++nfastblocks;
        fastavail += chunksize(p);
    }
    if (++i < 11) goto loop1;

    avail += fastavail;

    for (i = 1; i < 96; ++i) {
        b = bin_at(av, i);
        for (p = av->bins[(i << 1) + 1]; p != b; p = p->bk) {
            ++nblocks;
            avail += chunksize(p);
        }
    }

    mi.smblks = nfastblocks;
    mi.ordblks = nblocks;
    mi.fordblks = avail;
    mi.uordblks = av->sbrked_mem - avail;
    mi.arena = av->sbrked_mem;
    mi.hblks = av->n_mmaps;
    mi.hblkhd = av->mmapped_mem;
    mi.fsmblks = fastavail;
    mi.keepcost = chunksize(av->top);
    mi.usmblks = av->max_total_mem;
    return mi;
}
