#include "common.h"

typedef struct {
    s128 a;
    s128 b;
} Key32;

typedef struct {
    s32 id;
    void *val;
    s32 pad[2];
    Key32 key;
} Node;

typedef struct {
    s32 x0;
    u8 pool[0x10];
    Node **table;
    s32 *freeIds;
    s32 count;
} Obj;

extern Node *func_0036F1EC(void *pool);
extern s32 func_0036D610(Obj *o, Key32 *key, Node *n);




s32 func_0050F65C(Obj *o, Key32 *key, void *val)
{
    Node *n = func_0036F1EC(o->pool);
    s32 id;
    n->val = val;
    id = o->freeIds[o->count++];
    o->table[id] = n;
    n->id = id;
    n->key = *key;
    func_0036D610(o, key, n);
    return n->id;
}
