#include "common.h"

typedef struct {
    s32 unk0;
    u32 count;
    u32 index;
    u32 base;
    u32 size;
    u32 cur;
    u32 next;
    s32 pad1C[4];
    s32 frame;
    s32 unk30;
} Ring;

s32 func_003B40F8(Ring *r, s32 a, s32 b, s32 c);

s32 func_003B3F50(Ring *r)
{
    r->frame++;
    r->cur = r->base + (r->size * r->index) / r->count;
    r->next = r->base + (r->size * (r->index + 1)) / r->count;
    r->index++;
    r->cur = ((r->cur + 0x7F) & ~0x7F) << 4 >> 4 | 0x30000000;
    if (r->index >= r->count)
        r->index = 0;
    r->unk30 = 0;
    r->unk0 = func_003B40F8(r, 1, 1, 0);
    return 0;
}
