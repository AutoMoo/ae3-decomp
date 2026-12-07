#include "common.h"

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 pad08;
    u16 pad0C;
    u16 idx;
} Node;

typedef struct List {
    s32 count;
    Node *head;
    Node *tail;
    u8 pad[0x24];
} List;

extern List D_00698238[];

void func_0036E22C(Node *n)
{
    List *l = &D_00698238[n->idx];

    if (--l->count == 0) {
        l->head = 0;
        l->tail = 0;
        return;
    }
    if (n->prev != 0) {
        n->prev->next = n->next;
    } else {
        l->head = n->next;
    }
    if (n->next != 0) {
        n->next->prev = n->prev;
    } else {
        l->tail = n->prev;
    }
}
