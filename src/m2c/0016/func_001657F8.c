#include "common.h"

typedef struct Blk {
    struct Blk *next;
    u32 size;
    u8 used;
    u8 pad[7];
} Blk;

extern Blk *D_0063D5A8;
extern s32 D_0063D5AC;

void *func_001657F8(u32 n)
{
    Blk *cur;
    Blk *next;
    Blk *nn;
    Blk *nb;
    u32 rem;

    n = (n + 15) & ~15;
    n += 16;
    for (cur = D_0063D5A8;; cur = (Blk *)*(u32 *)cur) {
        next = cur->next;
        if (next == D_0063D5A8)
            return NULL;
        if (cur->used)
            continue;
        if (cur->size < n)
            continue;
        rem = cur->size - n;
        nb = (Blk *)((u8 *)cur + n);
        if (rem != 0 && n < cur->size) {
            if (rem >= 16) {
                nb->used = 0;
                cur->next = nb;
                nb->size = rem;
                *(u32 *)nb = (u32)next;
                if (next->next != D_0063D5A8 && !next->used) {
                    nb->next = next->next;
                    nb->size = rem + next->size;
                }
            } else {
                nn = next->next;
                if (nn != D_0063D5A8 && !next->used) {
                    cur->next = nb;
                    nb->used = 0;
                    nb->size = rem + next->size;
                    nb->next = nn;
                }
            }
        }
        cur->size = n;
        cur->used = 1;
        D_0063D5AC -= n;
        return cur + 1;
    }
}
