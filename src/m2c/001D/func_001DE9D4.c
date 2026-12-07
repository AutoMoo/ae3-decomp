#include "common.h"

/* Slot allocator on a 16x16 grid of 20-byte slots with a (row, col) cursor: skips used slots at the cursor
   (func_001DE998 advances it, wrapping after 16 columns / 15 rows), marks the free one used, advances once
   more and returns the slot's payload.
   Note: the row is addressed as a byte offset, then the column added separately ((g + row*320) + col); a plain
   g->slots[row][col] lets combine form a madd. */
typedef struct SlotData {
    u8 pad0[4];
    u8 used;
    u8 pad5[7];
} SlotData;

typedef struct Slot {
    u8 pad0[8];
    SlotData d;
} Slot;

typedef struct SlotGrid {
    Slot slots[16][16];
    u8 pad1400[8];
    s32 col;
    s32 row;
} SlotGrid;

void func_001DE998(SlotGrid *g);

SlotData *func_001DE9D4(SlotGrid *g)
{
    Slot *s;
    SlotData *d;

    for (;;) {
        s = (Slot *)((u8 *)g + g->row * (s32)sizeof(g->slots[0]));
        s += g->col;
        d = &s->d;
        if (!s->d.used)
            break;
        func_001DE998(g);
    }
    s->d.used = 1;
    func_001DE998(g);
    return d;
}
