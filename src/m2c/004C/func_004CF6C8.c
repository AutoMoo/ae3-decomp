#include "common.h"

typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct List {
    Node *head;
} List;

extern s32 func_0044E47C(Node *n, s32 flag);
extern s32 func_004CF5F0(Node *n, s32 flag);



void func_004CF6C8(List *l) {
    Node *n = l->head->next;
    while (n != l->head) {
        Node *cur = n;
        n = n->next;
        func_004CF5F0(cur, 1);
    }
    {
        Node *h = l->head;
        h->next = h;
        h->prev = h;
    }
}
