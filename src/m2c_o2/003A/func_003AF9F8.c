#include "common.h"

typedef struct Node Node;
typedef struct Link {
    Node *next;
    Node *prev;
} Link;
struct Node {
    Link link[4];
};

void func_003AF9F8(Node *n, s32 i) {
    Node *next = n->link[i].next;
    next->link[i].prev = n->link[i].prev;
    n->link[i].prev->link[i].next = next;
    n->link[i].prev = n;
    n->link[i].next = n;
}
