#include "common.h"

/*
 * free() body of the game's dlmalloc 2.7-style allocator (single arena at D_0072D858),
 * called by free() with interrupts disabled. Small chunks go to a fastbin; others are
 * coalesced with free neighbours and put on the unsorted bin (or merged into top), and
 * a large free consolidates the fastbins (func_00102608 = malloc_consolidate).
 */

typedef struct malloc_chunk {
    u32 prev_size;
    u32 size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
} *mchunkptr;

typedef struct malloc_state {
    u32 max_fast;                /* low bits: 1 = any chunks, 2 = fast chunks */
    mchunkptr fastbins[11];
    mchunkptr top;
    mchunkptr last_remainder;
    u32 pad[2];
    mchunkptr bins[1];
} *mstate;

#define unsorted_chunks(M) ((mchunkptr)((char *)&((M)->bins[0]) - 8))
#define FASTBIN_CONSOLIDATION_THRESHOLD 0x20000

extern struct malloc_state D_0072D858;

void func_00102608(mstate av);

void func_001024CC(void *mem) {
    mstate av = &D_0072D858;
    mchunkptr p;
    u32 hd;
    u32 size;
    mchunkptr *fb;
    mchunkptr nextchunk;
    u32 nextsize;
    u32 prevsize;
    s32 nextinuse;
    mchunkptr fwd;

    if (mem != 0) {
        p = (mchunkptr)((u8 *)mem - 8);
        hd = ((u32 *)mem)[-1];
        size = hd & ~3;

        if (size <= av->max_fast) {
            av->max_fast |= 3;
            fb = &av->fastbins[(size >> 3) - 2];
            *(mchunkptr *)mem = *fb;
            *fb = p;
        } else if (!(hd & 2)) {
            av->max_fast |= 1;
            nextchunk = (mchunkptr)((u8 *)p + size);
            nextsize = nextchunk->size & ~3;

            /* consolidate backward */
            if (!(((u32 *)mem)[-1] & 1)) {
                mchunkptr bck;
                prevsize = ((u32 *)mem)[-2];
                p = (mchunkptr)((u8 *)p - prevsize);
                size += prevsize;
                fwd = p->fd;
                bck = p->bk;
                fwd->bk = bck;
                bck->fd = fwd;
            }

            if (nextchunk != av->top) {
                nextinuse = ((mchunkptr)((u8 *)nextchunk + nextsize))->size & 1;
                nextchunk->size = nextsize;
                /* consolidate forward */
                if (!nextinuse) {
                    mchunkptr bck;
                    fwd = nextchunk->fd;
                    bck = nextchunk->bk;
                    fwd->bk = bck;
                    bck->fd = fwd;
                    size += nextsize;
                }
                fwd = unsorted_chunks(av)->fd;
                p->bk = unsorted_chunks(av);
                p->fd = fwd;
                fwd->bk = p;
                p->size = size | 1;
                unsorted_chunks(av)->fd = p;
                ((mchunkptr)((u8 *)p + size))->prev_size = size;
            } else {
                size += nextsize;
                av->top = p;
                p->size = size | 1;
            }

            if (size >= FASTBIN_CONSOLIDATION_THRESHOLD) {
                if (av->max_fast & 2) {
                    func_00102608(av);
                }
            }
        }
    }
}
