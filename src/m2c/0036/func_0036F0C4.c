#include "common.h"

typedef struct {
    s32 unk0;
    s32 size;
    u32 count;
    u8 *head;
    u8 *base;
} Pool;

void func_0036F0C4(Pool *pool)
{
    u8 *p;
    u8 *next;
    u32 i;

    pool->head = pool->base;
    p = pool->base;
    next = p;
    for (i = 0; i < pool->count - 1; i++) {
        next += pool->size;
        *(u8 **)p = next;
        p = next;
    }
    *(u8 **)p = 0;
}
