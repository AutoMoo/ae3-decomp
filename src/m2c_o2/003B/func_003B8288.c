#include "common.h"

typedef struct Node {
    struct Node *prev;
    struct Node *next;
    u8 pad8[0x18];
    u32 flags;
    u8 pad24[0x8];
    s32 size;
} Node;

typedef struct Heap {
    u8 pad0[0x6868];
    Node list;
} Heap;

s32 func_003AF9C8(Node *n);
s32 func_003AFA50(Node *n, s32 a, Node *m);
s32 func_003B7EC0(Heap *h, Node *m);

Node *func_003B8288(Heap *h, u32 mask, s32 size)
{
    Node *head = &h->list;
    Node *n;
    Node *m;

    for (n = h->list.next; n != head; n = n->next) {
        if (n->flags & mask) {
            func_003AF9C8(n);
            if (n->size >= size) {
                return n;
            }
            for (m = n->next; m != head; m = n->next) {
                if (!(m->flags & mask)) {
                    func_003AFA50(n, 0, m);
                } else {
                    n->size += m->size;
                    func_003B7EC0(h, m);
                    if (n->size >= size) {
                        return n;
                    }
                }
            }
            return 0;
        }
    }
    return 0;
}
