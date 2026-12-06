#include "common.h"

typedef struct Chunk {
    u32 prev_size;
    u32 size;
    struct Chunk *fd;
    struct Chunk *bk;
} Chunk;

typedef struct MState {
    u32 max_fast;
    Chunk *fastbins[11];
    Chunk *top;
    Chunk *last_remainder;
    Chunk *bins[2];
} MState;

void func_00101B2C(MState *av);

void func_00102608(MState *av) {
    Chunk **fb;
    Chunk **maxfb;
    Chunk *p;
    Chunk *nextp;
    Chunk *unsorted_bin;
    Chunk *first_unsorted;
    Chunk *nextchunk;
    u32 size;
    u32 nextsize;
    u32 prevsize;
    s32 nextinuse;
    Chunk *bck;
    Chunk *fwd;

    if (av->max_fast != 0) {
        av->max_fast &= ~2;
        unsorted_bin = (Chunk *)&av->bins[0];
        maxfb = &av->fastbins[(av->max_fast >> 3) - 2];
        fb = &av->fastbins[0];
        do {
            if ((p = *fb) != 0) {
                *fb = 0;
                do {
                    nextp = p->fd;
                    size = p->size & ~1;
                    nextchunk = (Chunk *)((u8 *)p + size);
                    nextsize = nextchunk->size & ~3;
                    if (!(p->size & 1)) {
                        prevsize = p->prev_size;
                        size += prevsize;
                        p = (Chunk *)((u8 *)p - prevsize);
                        fwd = p->fd;
                        bck = p->bk;
                        fwd->bk = bck;
                        bck->fd = fwd;
                    }
                    if (nextchunk != av->top) {
                        nextinuse = ((Chunk *)((u8 *)nextchunk + nextsize))->size & 1;
                        nextchunk->size = nextsize;
                        if (!nextinuse) {
                            size += nextsize;
                            fwd = nextchunk->fd;
                            bck = nextchunk->bk;
                            fwd->bk = bck;
                            bck->fd = fwd;
                        }
                        first_unsorted = unsorted_bin->fd;
                        unsorted_bin->fd = p;
                        first_unsorted->bk = p;
                        p->size = size | 1;
                        p->bk = unsorted_bin;
                        p->fd = first_unsorted;
                        ((Chunk *)((u8 *)p + size))->prev_size = size;
                    } else {
                        size += nextsize;
                        p->size = size | 1;
                        av->top = p;
                    }
                } while ((p = nextp) != 0);
            }
        } while (fb++ != maxfb);
    } else {
        func_00101B2C(av);
    }
}
