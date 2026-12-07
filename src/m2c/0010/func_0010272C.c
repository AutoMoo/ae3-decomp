#include "common.h"

/*
 * realloc() body of the game's dlmalloc 2.7-style allocator (single arena at D_0072D858):
 * grows into the top chunk or a free next chunk when possible, else malloc + copy + free,
 * and splits off any excess (func_00102018 = malloc body, func_001024CC = free body).
 */

typedef struct malloc_chunk {
    u32 prev_size;
    u32 size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
} *mchunkptr;

typedef struct malloc_state {
    u32 max_fast;
    mchunkptr fastbins[11];
    mchunkptr top;
    mchunkptr last_remainder;
    u32 pad[2];
    mchunkptr bins[1];
} *mstate;

extern struct malloc_state D_0072D858;

void *func_00102018(u32 bytes);
void func_001024CC(void *mem);
void func_00101574(void);
void *memcpy(void *, const void *, u32);

#define MINSIZE 16
#define chunk_at_offset(p, s) ((mchunkptr)((u8 *)(p) + (s)))

void *func_0010272C(void *oldmem, u32 bytes) {
    mstate av = &D_0072D858;
    u32 nb;
    mchunkptr oldp;
    u32 oldsize;
    mchunkptr newp;
    u32 newsize;
    void *newmem;
    mchunkptr next;
    mchunkptr remainder;
    u32 remainder_size;
    mchunkptr bck;
    mchunkptr fwd;
    u32 copysize;
    u32 ncopies;
    u32 *s;
    u32 *d;
    void *ret;

    if (oldmem == 0) {
        return func_00102018(bytes);
    }

    if (bytes >= (u32)-2 * MINSIZE) {
        goto fail;
    }
    nb = (bytes + 4 + 15 < MINSIZE) ? MINSIZE : (bytes + 4 + 15) & ~15;

    oldp = (mchunkptr)((u8 *)oldmem - 8);
    oldsize = ((u32 *)oldmem)[-1] & ~3;

    if (((u32 *)oldmem)[-1] & 2) {
        goto fail;
    }

    if (oldsize >= nb) {
        newp = oldp;
        newsize = oldsize;
    } else {
        next = chunk_at_offset(oldp, oldsize);
        if (next == av->top &&
            (newsize = oldsize + (next->size & ~3)) >= nb + MINSIZE) {
            ((u32 *)oldmem)[-1] = (((u32 *)oldmem)[-1] & 1) | nb;
            av->top = chunk_at_offset(oldp, nb);
            av->top->size = (newsize - nb) | 1;
            ret = oldmem;
            goto out;
        } else if (next != av->top &&
                   !(chunk_at_offset(next, next->size & ~1)->size & 1) &&
                   (newsize = oldsize + (next->size & ~3)) >= nb) {
            newp = oldp;
            fwd = next->fd;
            bck = next->bk;
            fwd->bk = bck;
            bck->fd = fwd;
        } else {
            newmem = func_00102018(nb - 15);
            if (newmem == 0) {
                ret = 0;
                goto out;
            }
            newp = (mchunkptr)((u8 *)newmem - 8);
            newsize = ((u32 *)newmem)[-1] & ~3;
            if (newp == next) {
                newsize += oldsize;
                newp = oldp;
            } else {
                copysize = oldsize - 4;
                s = (u32 *)oldmem;
                d = (u32 *)newmem;
                ncopies = copysize / 4;
                if (ncopies > 9) {
                    memcpy(d, s, copysize);
                } else {
                    d[0] = s[0];
                    d[1] = s[1];
                    d[2] = s[2];
                    if (ncopies > 4) {
                        d[3] = s[3];
                        d[4] = s[4];
                        if (ncopies > 6) {
                            d[5] = s[5];
                            d[6] = s[6];
                            if (ncopies > 8) {
                                d[7] = s[7];
                                d[8] = s[8];
                            }
                        }
                    }
                }
                func_001024CC(oldmem);
                ret = (u8 *)newp + 8;
                goto out;
            }
        }
    }

    remainder_size = newsize - nb;
    if (remainder_size < MINSIZE) {
        newp->size = (newp->size & 1) | newsize;
        chunk_at_offset(newp, newsize)->size |= 1;
    } else {
        remainder = chunk_at_offset(newp, nb);
        newp->size = (newp->size & 1) | nb;
        remainder->size = remainder_size | 1;
        chunk_at_offset(remainder, remainder_size)->size |= 1;
        func_001024CC((u8 *)remainder + 8);
    }
    ret = (u8 *)newp + 8;
    goto out;

fail:
    func_00101574();
    ret = 0;
out:
    return ret;
}
