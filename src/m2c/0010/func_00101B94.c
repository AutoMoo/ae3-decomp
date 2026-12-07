#include "common.h"

/* sYSMALLOc of the game's dlmalloc 2.7 allocator (no mmap): grow top via MORECORE */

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
    u8 bins[0x310];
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
} *mstate;

#define MORECORE_FAILURE (-1)

void func_00102608(mstate av);
void *func_00102018(u32 bytes);
void func_001024CC(void *mem);
void *func_001014A8(s32 size);
void func_00101574(void);

void *func_00101B94(u32 nb, mstate av) {
    mchunkptr old_top;
    u32 old_size;
    char *old_end;
    long size;
    char *brk;
    long correction;
    char *snd_brk;
    u32 front_misalign;
    u32 end_misalign;
    char *aligned_brk;
    mchunkptr p;
    mchunkptr remainder;
    u32 remainder_size;
    u32 sum;
    u32 pagemask = av->pagesize - 1;

    if (av->max_fast & 2) {
        func_00102608(av);
        return func_00102018(nb - 15);
    }

    old_top = av->top;
    old_size = old_top->size & ~3;
    old_end = (char *)old_top + old_size;

    brk = snd_brk = (char *)MORECORE_FAILURE;

    size = nb + av->top_pad + 16;

    if (av->morecore_properties & 1)
        size -= old_size;

    size = (size + pagemask) & ~pagemask;

    if (size > 0)
        brk = (char *)func_001014A8(size);

    if (brk != (char *)MORECORE_FAILURE) {
        av->sbrked_mem += size;

        if (brk == old_end && snd_brk == (char *)MORECORE_FAILURE) {
            old_top->size = (size + old_size) | 1;
        } else {
            front_misalign = 0;
            end_misalign = 0;
            correction = 0;
            aligned_brk = brk;

            if ((av->morecore_properties & 1) && old_size != 0 && brk < old_end) {
                av->morecore_properties &= ~1;
            }

            if (av->morecore_properties & 1) {
                if (old_size != 0)
                    av->sbrked_mem += brk - old_end;

                front_misalign = (u32)(brk + 8) & 15;
                if (front_misalign > 0) {
                    correction = 16 - front_misalign;
                    /* Two identical arms: the retail code keeps the truncation of
                       correction (dsll32/dsra32) before the add. With the arms in a
                       block of their own, combine cannot fold trunc(zext(16 - fm));
                       the arms are merged again after reload (cross-jumping). */
                    if (old_size)
                        aligned_brk = brk + correction;
                    else
                        aligned_brk = brk + correction;
                }

                correction += old_size;

                end_misalign = (u32)(brk + size + correction);
                correction += ((end_misalign + pagemask) & ~pagemask) - end_misalign;

                snd_brk = (char *)func_001014A8(correction);

                if (snd_brk == (char *)MORECORE_FAILURE) {
                    correction = 0;
                    snd_brk = (char *)func_001014A8(0);
                    if (snd_brk != (char *)MORECORE_FAILURE)
                        av->sbrked_mem += snd_brk - brk - size;
                } else if (snd_brk < brk) {
                    snd_brk = brk + size;
                    correction = 0;
                    av->morecore_properties &= ~1;
                }
            } else {
                if (snd_brk == (char *)MORECORE_FAILURE) {
                    snd_brk = (char *)func_001014A8(0);
                    av->sbrked_mem += snd_brk - brk - size;
                }
            }

            if (snd_brk != (char *)MORECORE_FAILURE) {
                av->top = (mchunkptr)aligned_brk;
                av->top->size = (snd_brk - aligned_brk + correction) | 1;
                av->sbrked_mem += correction;

                if (old_size != 0) {
                    old_size = (old_size - 12) & ~15;
                    old_top->size = old_size | 1;
                    ((mchunkptr)((char *)old_top + old_size))->size = 4 | 1;
                    ((mchunkptr)((char *)old_top + old_size + 4))->size = 4 | 1;
                    if (old_size >= 16) {
                        u32 tt = av->trim_threshold;
                        av->trim_threshold = (u32)-1;
                        func_001024CC((char *)old_top + 8);
                        av->trim_threshold = tt;
                    }
                }
            }
        }

        sum = av->sbrked_mem;
        if (sum > av->max_sbrked_mem)
            av->max_sbrked_mem = sum;

        sum += av->mmapped_mem;
        if (sum > av->max_total_mem)
            av->max_total_mem = sum;

        p = av->top;
        size = p->size & ~3;

        if ((u32)size >= (u32)(nb + 16)) {
            remainder_size = size - nb;
            remainder = (mchunkptr)((char *)p + nb);
            av->top = remainder;
            p->size = nb | 1;
            remainder->size = remainder_size | 1;
            return (char *)p + 8;
        }
    }

    func_00101574();
    return 0;
}
