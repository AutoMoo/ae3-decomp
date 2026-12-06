#include "common.h"

typedef struct Node Node;
typedef struct Link {
    Node *next;
    Node *prev;
} Link;
struct Node {
    Link link[4];
};

void func_003AFA50(Node *n, s32 i, Node *m) {
    Node *next = n->link[i].next;
    Node *prev;
    next->link[i].prev = n->link[i].prev;
    n->link[i].prev->link[i].next = next;
    prev = m->link[i].prev;
    n->link[i].prev = prev;
    prev->link[i].next = n;
    m->link[i].prev = n;
    n->link[i].next = m;
}
