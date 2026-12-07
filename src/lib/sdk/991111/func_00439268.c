#include "common.h"

typedef struct Entry {
    s32 pad0[4];
    s32 flags;
    struct Entry *self;
    s32 id;
    s32 pad1[9];
} Entry;

typedef struct Pool {
    s32 counter;
    Entry *entries;
    s32 count;
} Pool;

s32 DIntr(void);
s32 func_0043FBF0(void);

Entry *func_00439268(Pool *p)
{
    Entry *e;
    s32 i;
    s32 id;

    DIntr();
    e = p->entries;
    for (i = 0; i < p->count; i++, e++) {
        if (!(e->flags & 1)) {
            e->flags = (i << 16) | 5;
            if (++p->counter == 1) {
                id = p->counter++;
            } else {
                id = p->counter;
            }
            e->self = e;
            e->id = id;
            func_0043FBF0();
            return e;
        }
    }
    func_0043FBF0();
    return 0;
}
