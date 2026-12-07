#include "common.h"

typedef struct Block {
    u8 pad[0x10];
    u32 base;
    struct Block *next;
} Block;

typedef struct Heap {
    s32 count;
    s32 size;
    Block *list;
} Heap;

extern void func_0036F12C(Block *b, u32 addr);

void func_0036F274(Heap *h, u32 addr)
{
    Block *b;

    for (b = h->list; b != 0; b = b->next) {
        u32 base = b->base;
        u32 end = base + h->count * h->size;
        if (addr >= base && addr < end) {
            func_0036F12C(b, addr);
            return;
        }
    }
}
