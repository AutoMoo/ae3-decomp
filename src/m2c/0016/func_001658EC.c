#include "common.h"

typedef struct Blk {
    struct Blk *next;
    s32 size;
    u8 used;
    u8 pad[7];
} Blk;

extern Blk *D_0063D5A8;
extern s32 D_0063D5AC;

void func_001658EC(void *p)
{
    Blk *prev;
    Blk *cur;
    Blk *next;

    if (p == NULL)
        return;
    prev = NULL;
    for (cur = D_0063D5A8;; prev = cur, cur = cur->next) {
        if (cur + 1 == (Blk *)p) {
            cur->used = 0;
            D_0063D5AC += cur->size;
            if (prev != NULL && !prev->used) {
                prev->size += cur->size;
                prev->next = cur->next;
                cur = prev;
            }
            next = cur->next;
            if (next->next == D_0063D5A8)
                return;
            if (next->used)
                return;
            cur->next = next->next;
            cur->size += next->size;
            return;
        }
    }
}
