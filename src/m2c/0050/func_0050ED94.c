#include "common.h"

typedef struct Node {
    s32 id;
    s32 pad[3];
    s32 data;
} Node;

typedef struct Pool {
    Node **table;
    s32 *free;
    s32 count;
} Pool;

typedef struct Obj {
    s32 unk0;
    s32 sub[4];
    Pool pool;
} Obj;

s32 func_0036D7C8(Obj *o, s32 *p);
s32 func_0036F274(void *a, Node *n);




s32 func_0050ED94(Obj *o, s32 idx)
{
    Pool *p = &o->pool;
    Node *n = p->table[idx];
    s32 id;

    if (n != 0) {
        id = n->id;
        o->pool.count--;
        p->table[id] = 0;
        p->free[p->count] = id;
        func_0036D7C8(o, &n->data);
        func_0036F274(&o->sub, n);
        return 1;
    }
    return 0;
}
