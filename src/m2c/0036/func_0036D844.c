#include "common.h"

typedef struct Node {
    u8 pad0[0x20];
    void *value;
    struct Node *next;
} Node;

typedef struct Visitor {
    void (**vtbl)(struct Visitor *, Node *, void *);
} Visitor;

typedef struct Table {
    Node **buckets;
} Table;




void func_0036D844(Table *t, Visitor *v) {
    Node **b = t->buckets;
    s32 i;
    for (i = 127; i >= 0; i--, b++) {
        Node *n;
        for (n = *b; n != 0; n = n->next) {
            v->vtbl[0](v, n, n->value);
        }
    }
}
