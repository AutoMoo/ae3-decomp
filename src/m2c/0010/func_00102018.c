/*
 * func_00102018: _int_malloc of the game's dlmalloc 2.7.2 allocator (single arena at D_0072D858,
 * called by malloc() with interrupts disabled). Stock 2.7.2 logic (unlink, last(bin), bck->fd /
 * bck->bk, mark_bin, binmap scan, split order).
 *
 * Built with the plain "-Os -G0". The retail code looks like malloc.c was compiled with
 * -fforce-addr (the stock source matches exactly with "-Os -G0 -fforce-addr"): every memory
 * address is first copied into a register, so CSE folds bin->bk into 60(av+nb), mark_bin keeps
 * (av+8)+k with offset 816, and the binmap scan is not strength-reduced. FIELD() reproduces that
 * in C: the field address is computed into a temporary (statement expression) and the field is
 * then read back through it, which keeps the COMPONENT_REF alias info the scheduler relies on.
 * BINMAP() does the same for the binmap words (the (av+8) base that force_reg produces).
 */
#include "common.h"

typedef struct malloc_chunk {
    u32 prev_size;
    u32 size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
} *mchunkptr;

typedef struct malloc_chunk *mbinptr;

typedef struct malloc_state {
    u32 max_fast;
    mchunkptr fastbins[11];
    mchunkptr top;
    mchunkptr last_remainder;
    mchunkptr bins[96 * 2];
    u32 binmap[3];
} *mstate;

#define bin_at(m, i) ((mbinptr)((char *)&((m)->bins[(i) << 1]) - 8))
#define next_bin(b) ((mbinptr)((char *)(b) + 8))
#define first(b) FIELD((b), fd)
#define last(b) FIELD((b), bk)
#define unsorted_chunks(M) (bin_at(M, 1))
#define in_smallbin_range(sz) ((u32)(sz) < 0x100)
#define smallbin_index(sz) (((u32)(sz)) >> 3)
#define fastbin_index(sz) ((((u32)(sz)) >> 3) - 2)
#define chunksize(p) (FIELD((p), size) & ~3)
#define chunk_at_offset(p, s) ((mchunkptr)(((char *)(p)) + (s)))
#define chunk2mem(p) ((void *)((char *)(p) + 8))
#define set_head(p, s) (FIELD((p), size) = (s))
#define set_foot(p, s) (FIELD(((mchunkptr)((char *)(p) + (s))), prev_size) = (s))
#define set_inuse_bit_at_offset(p, s) (FIELD(((mchunkptr)(((char *)(p)) + (s))), size) |= 1)
#define MINSIZE 16
/* the binmap words seen from av+8 (binmap is at offset 824 of malloc_state) */
struct ms8 {
    char pad[816];
    u32 binmap[3];
};
#define BINMAP(m, k) (((struct ms8 *)({ (char *)(m) + 8; }))->binmap[k])
#define mark_bin(m, i) (BINMAP(m, (i) >> 5) |= (1U << ((i) & 31)))
/* p->f, with the address of the field first computed into a register */
#define FIELD(p, f) (((__typeof__(p))((char *)({ __typeof__(p) _p = (p); __typeof__(&(p)->f) _a = &_p->f; _a; }) + -(s32) & ((__typeof__(p))0)->f))->f)

extern struct malloc_state D_0072D858;

void func_00101574(void);
s32 func_00101AA8(u32 sz) __attribute__((const));
void *func_00101B94(u32 nb, mstate av);
void func_00102608(mstate av);

void *func_00102018(u32 bytes) {
    mstate av = &D_0072D858;
    u32 nb;
    u32 idx;
    mbinptr bin;
    mchunkptr victim;
    u32 size;
    s32 victim_index;
    mchunkptr remainder;
    u32 remainder_size;
    u32 block;
    u32 bit;
    u32 map;
    mchunkptr fwd;
    mchunkptr bck;

    if (bytes >= (u32)-0x20) {
        func_00101574();
        return 0;
    }
    nb = (bytes + 0x13 < MINSIZE) ? MINSIZE : (bytes + 0x13) & ~15;

    if (!(av->max_fast & 1)) {
        if (av->max_fast == 0)
            func_00102608(av);
        goto use_top;
    }

    if (nb <= av->max_fast) {
        mchunkptr *fb = &av->fastbins[fastbin_index(nb)];
        if ((victim = *fb) != 0) {
            *fb = FIELD(victim, fd);
            return chunk2mem(victim);
        }
    }

    if (in_smallbin_range(nb)) {
        idx = smallbin_index(nb);
        bin = bin_at(av, idx);
        if ((victim = FIELD(bin, bk)) != bin) {
            bck = FIELD(victim, bk);
            FIELD(bin, bk) = bck;
            FIELD(bck, fd) = bin;
            set_inuse_bit_at_offset(victim, nb);
            return chunk2mem(victim);
        }
    } else {
        idx = func_00101AA8(nb);
        if (av->max_fast & 2)
            func_00102608(av);
    }

    while ((victim = FIELD(unsorted_chunks(av), bk)) != unsorted_chunks(av)) {
        bck = FIELD(victim, bk);
        size = chunksize(victim);

        if (in_smallbin_range(nb) && bck == unsorted_chunks(av) &&
            victim == av->last_remainder && size > nb + MINSIZE) {
            remainder_size = size - nb;
            remainder = chunk_at_offset(victim, nb);
            FIELD(unsorted_chunks(av), bk) = FIELD(unsorted_chunks(av), fd) = remainder;
            av->last_remainder = remainder;
            FIELD(remainder, bk) = FIELD(remainder, fd) = unsorted_chunks(av);
            set_head(victim, nb | 1);
            set_head(remainder, remainder_size | 1);
            set_foot(remainder, remainder_size);
            return chunk2mem(victim);
        }

        FIELD(unsorted_chunks(av), bk) = bck;
        FIELD(bck, fd) = unsorted_chunks(av);

        if (size == nb) {
            set_inuse_bit_at_offset(victim, size);
            return chunk2mem(victim);
        }

        if (in_smallbin_range(size)) {
            victim_index = smallbin_index(size);
            bck = bin_at(av, victim_index);
            fwd = FIELD(bck, fd);
        } else {
            victim_index = func_00101AA8(size);
            bck = bin_at(av, victim_index);
            fwd = FIELD(bck, fd);
            if (fwd != bck) {
                if (size < FIELD(bck->bk, size)) {
                    fwd = bck;
                    bck = FIELD(bck, bk);
                } else if (size >= 0x100) {
                    size |= 1;
                    while (size < FIELD(fwd, size))
                        fwd = FIELD(fwd, fd);
                    bck = FIELD(fwd, bk);
                }
            }
        }

        FIELD(victim, bk) = bck;
        FIELD(victim, fd) = fwd;
        FIELD(fwd, bk) = victim;
        FIELD(bck, fd) = victim;
        mark_bin(av, victim_index);
    }

    if (!in_smallbin_range(nb)) {
        bin = bin_at(av, idx);
        for (victim = last(bin); victim != bin; victim = FIELD(victim, bk)) {

            size = chunksize(victim);
            if (size >= nb) {
                remainder_size = size - nb;
                fwd = FIELD(victim, fd);
                bck = FIELD(victim, bk);
                FIELD(fwd, bk) = bck;
                FIELD(bck, fd) = fwd;
                if (remainder_size < MINSIZE) {
                    set_inuse_bit_at_offset(victim, size);
                    return chunk2mem(victim);
                } else {
                    remainder = chunk_at_offset(victim, nb);
                    FIELD(unsorted_chunks(av), bk) = FIELD(unsorted_chunks(av), fd) = remainder;
                    FIELD(remainder, bk) = FIELD(remainder, fd) = unsorted_chunks(av);
                    set_head(victim, nb | 1);
                    set_head(remainder, remainder_size | 1);
                    set_foot(remainder, remainder_size);
                    return chunk2mem(victim);
                }

            }
        }
    }

    ++idx;
    bin = bin_at(av, idx);
    block = idx >> 5;
    map = BINMAP(av, block);
    bit = 1U << (idx & 31);

    for (;;) {
        if (bit > map || bit == 0) {
            do {
                if (++block >= 3)
                    goto use_top;
            } while ((map = BINMAP(av, block)) == 0);
            bin = bin_at(av, block << 5);
            bit = 1;
        }

        while ((bit & map) == 0) {
            bin = next_bin(bin);
            bit <<= 1;
        }

        victim = last(bin);

        if (victim == bin) {
            BINMAP(av, block) = map &= ~bit;
            bin = next_bin(bin);
            bit <<= 1;
        } else {
            size = chunksize(victim);
            remainder_size = size - nb;
            bck = FIELD(victim, bk);
            FIELD(bin, bk) = bck;
            FIELD(bck, fd) = bin;
            if (remainder_size < MINSIZE) {
                set_inuse_bit_at_offset(victim, size);
                return chunk2mem(victim);
            } else {
                remainder = chunk_at_offset(victim, nb);
                FIELD(unsorted_chunks(av), bk) = FIELD(unsorted_chunks(av), fd) = remainder;
                FIELD(remainder, bk) = FIELD(remainder, fd) = unsorted_chunks(av);
                if (in_smallbin_range(nb))
                    av->last_remainder = remainder;
                set_head(victim, nb | 1);
                set_head(remainder, remainder_size | 1);
                set_foot(remainder, remainder_size);
                return chunk2mem(victim);
            }
        }
    }

use_top:
    victim = av->top;
    size = chunksize(victim);
    if (size >= nb + MINSIZE) {
        remainder_size = size - nb;
        remainder = chunk_at_offset(victim, nb);
        av->top = remainder;
        set_head(victim, nb | 1);
        set_head(remainder, remainder_size | 1);
        return chunk2mem(victim);
    }
    return func_00101B94(nb, av);
}
