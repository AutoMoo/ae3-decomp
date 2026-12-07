#include "common.h"

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    u8 pad8[6];
    u16 id;
} Node;

typedef struct List {
    s32 count;
    Node *head;
    Node *tail;
    u8 pad[0x24];
} List;

extern List D_00698238[];
extern s32 D_00744DB0;

void func_0036E1C4(Node *n) {
    List *l = &D_00698238[D_00744DB0];

    if (l->count == 0) {
        l->head = n;
        l->tail = n;
        n->prev = 0;
        n->next = 0;
    } else {
        n->prev = l->tail;
        n->next = 0;
        l->tail->next = n;
        l->tail = n;
    }
    l->count++;
    n->id = D_00744DB0;
}
