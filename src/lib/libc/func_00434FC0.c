typedef unsigned int size_t;
struct _reent;

struct malloc_chunk {
    size_t prev_size;
    size_t size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
};
typedef struct malloc_chunk *mchunkptr;
typedef struct malloc_chunk *mbinptr;

extern mbinptr D_006A1310[];
#define top (D_006A1310[2])

void *_malloc_r(struct _reent *, size_t);
void _free_r(struct _reent *, void *);
void __malloc_lock(struct _reent *);
void __malloc_unlock(struct _reent *);
void *memcpy(void *, const void *, size_t);

#define SIZE_SZ 4
#define MALLOC_ALIGN_MASK 15
#define MINSIZE 16
#define PREV_INUSE 0x1
#define SIZE_BITS 0x3

#define mem2chunk(mem) ((mchunkptr)((char *)(mem) - 2 * SIZE_SZ))
#define chunk2mem(p) ((void *)((char *)(p) + 2 * SIZE_SZ))
#define request2size(req) \
    (((unsigned long)((req) + (SIZE_SZ + MALLOC_ALIGN_MASK)) < \
      (unsigned long)(MINSIZE + MALLOC_ALIGN_MASK)) ? MINSIZE : \
     (((req) + (SIZE_SZ + MALLOC_ALIGN_MASK)) & ~(MALLOC_ALIGN_MASK)))
#define chunksize(p) ((p)->size & ~(SIZE_BITS))
#define next_chunk(p) ((mchunkptr)(((char *)(p)) + ((p)->size & ~PREV_INUSE)))
#define prev_chunk(p) ((mchunkptr)(((char *)(p)) - ((p)->prev_size)))
#define chunk_at_offset(p, s) ((mchunkptr)(((char *)(p)) + (s)))
#define inuse(p) \
    ((((mchunkptr)(((char *)(p)) + ((p)->size & ~PREV_INUSE)))->size) & PREV_INUSE)
#define prev_inuse(p) ((p)->size & PREV_INUSE)
#define set_head_size(p, s) ((p)->size = (((p)->size & PREV_INUSE) | (s)))
#define set_head(p, s) ((p)->size = (s))
#define set_inuse_bit_at_offset(p, s) \
    (((mchunkptr)(((char *)(p)) + (s)))->size |= PREV_INUSE)
#define unlink(P, BK, FD) \
    {                     \
        BK = P->bk;       \
        FD = P->fd;       \
        FD->bk = BK;      \
        BK->fd = FD;      \
    }

#define MALLOC_COPY(dest, src, nbytes)                                   \
    do {                                                                 \
        size_t mcsz = (nbytes);                                          \
        if (mcsz <= 9 * sizeof(mcsz)) {                                  \
            size_t *mcsrc = (size_t *)(src);                             \
            size_t *mcdst = (size_t *)(dest);                            \
            if (mcsz >= 5 * sizeof(mcsz)) {                              \
                *mcdst++ = *mcsrc++;                                     \
                *mcdst++ = *mcsrc++;                                     \
                if (mcsz >= 7 * sizeof(mcsz)) {                          \
                    *mcdst++ = *mcsrc++;                                 \
                    *mcdst++ = *mcsrc++;                                 \
                    if (mcsz >= 9 * sizeof(mcsz)) {                      \
                        *mcdst++ = *mcsrc++;                             \
                        *mcdst++ = *mcsrc++;                             \
                    }                                                    \
                }                                                        \
            }                                                            \
            *mcdst++ = *mcsrc++;                                         \
            *mcdst++ = *mcsrc++;                                         \
            *mcdst = *mcsrc;                                             \
        } else                                                           \
            memcpy(dest, src, mcsz);                                     \
    } while (0)

void *func_00434FC0(struct _reent *reent_ptr, void *oldmem, size_t bytes)
{
    size_t nb;
    mchunkptr oldp;
    size_t oldsize;
    mchunkptr newp;
    size_t newsize;
    void *newmem;
    mchunkptr next;
    size_t nextsize;
    mchunkptr prev;
    size_t prevsize;
    mchunkptr remainder;
    size_t remainder_size;
    mchunkptr bck;
    mchunkptr fwd;

    if (oldmem == 0)
        return _malloc_r(reent_ptr, bytes);

    __malloc_lock(reent_ptr);

    newp = oldp = mem2chunk(oldmem);
    newsize = oldsize = chunksize(oldp);

    nb = request2size(bytes);

    if (oldsize < nb) {
        next = chunk_at_offset(oldp, oldsize);
        if (next == top || !inuse(next)) {
            nextsize = chunksize(next);

            if (next == top) {
                if (nextsize + newsize >= nb + MINSIZE) {
                    newsize += nextsize;
                    top = chunk_at_offset(oldp, nb);
                    set_head(top, (newsize - nb) | PREV_INUSE);
                    set_head_size(oldp, nb);
                    __malloc_unlock(reent_ptr);
                    return chunk2mem(oldp);
                }
            } else if (nextsize + newsize >= nb) {
                unlink(next, bck, fwd);
                newsize += nextsize;
                goto split;
            }
        } else {
            next = 0;
            nextsize = 0;
        }

        if (!prev_inuse(oldp)) {
            prev = prev_chunk(oldp);
            prevsize = chunksize(prev);

            if (next != 0) {
                if (next == top) {
                    if (nextsize + prevsize + newsize >= nb + MINSIZE) {
                        unlink(prev, bck, fwd);
                        newp = prev;
                        newsize += prevsize + nextsize;
                        newmem = chunk2mem(newp);
                        MALLOC_COPY(newmem, oldmem, oldsize - SIZE_SZ);
                        top = chunk_at_offset(newp, nb);
                        set_head(top, (newsize - nb) | PREV_INUSE);
                        set_head_size(newp, nb);
                        __malloc_unlock(reent_ptr);
                        return newmem;
                    }
                } else if (nextsize + prevsize + newsize >= nb) {
                    unlink(next, bck, fwd);
                    unlink(prev, bck, fwd);
                    newp = prev;
                    newsize += nextsize + prevsize;
                    newmem = chunk2mem(newp);
                    MALLOC_COPY(newmem, oldmem, oldsize - SIZE_SZ);
                    goto split;
                }
            }

            if (prev != 0 && prevsize + newsize >= nb) {
                unlink(prev, bck, fwd);
                newp = prev;
                newsize += prevsize;
                newmem = chunk2mem(newp);
                MALLOC_COPY(newmem, oldmem, oldsize - SIZE_SZ);
                goto split;
            }
        }

        newmem = _malloc_r(reent_ptr, bytes);

        if (newmem == 0) {
            __malloc_unlock(reent_ptr);
            return 0;
        }

        if ((newp = mem2chunk(newmem)) == next_chunk(oldp)) {
            newsize += chunksize(newp);
            newp = oldp;
            goto split;
        }

        MALLOC_COPY(newmem, oldmem, oldsize - SIZE_SZ);
        _free_r(reent_ptr, oldmem);
        __malloc_unlock(reent_ptr);
        return newmem;
    }

split:
    remainder_size = newsize - nb;

    if (remainder_size >= MINSIZE) {
        remainder = chunk_at_offset(newp, nb);
        set_head_size(newp, nb);
        set_head(remainder, remainder_size | PREV_INUSE);
        set_inuse_bit_at_offset(remainder, remainder_size);
        _free_r(reent_ptr, chunk2mem(remainder));
    } else {
        set_head_size(newp, newsize);
        set_inuse_bit_at_offset(newp, newsize);
    }

    __malloc_unlock(reent_ptr);
    return chunk2mem(newp);
}
