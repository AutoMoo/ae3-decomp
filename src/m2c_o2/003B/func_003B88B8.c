#include "common.h"

typedef struct Node {
    s32 a;
    s32 next;
    s32 c;
    s32 fn;
    s32 e;
    s32 addr;
    s32 pad[2];
} Node;

typedef struct {
    s32 pad[5];
    s32 base;
    s32 top;
} Pool;

typedef struct {
    s32 pad0[3];
    volatile s32 tail;
    Pool *pool;
    s32 pad1[3];
    s32 cur;
    volatile s32 count;
} List;

s32 func_003B9270(s32, void *);

u32 func_003B88B8(List *l, s32 a, s32 e) {
    Pool *pool = l->pool;
    s32 n;
    u32 addr;
    n = pool->top;
    n -= sizeof(Node);
    pool->top = n;
    l->cur = n;
    addr = (u32)(((pool->base + 0x7F) & ~0x7F) << 4) >> 4;
    ((Node *)n)->fn = (s32)func_003B9270;
    ((Node *)n)->e = e;
    ((Node *)n)->a = a;
    ((Node *)n)->c = 0;
    ((Node *)n)->addr = addr;
    ((Node *)l->tail)->next = n;
    l->tail = n;
    l->count++;
    return addr;
}
