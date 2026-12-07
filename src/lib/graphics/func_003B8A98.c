#include "common.h"

/* Radix sort of a linked list by its 32-bit key, one byte per pass, using two 256-bucket tables in the
 * scratchpad (0x70000000 and 0x70002000). A bucket is laid out like a node, with the head in next and the
 * last node in tail. mode 1 sorts ascending (func_003B8A18), mode 2 descending (func_003B8A58). */
typedef struct Node {
    u32 key;
    struct Node *next;
    u32 pad8;
    struct Node *tail;
} Node;

void func_003B8A18(Node *buckets, Node *list, s32 shift);
void func_003B8A58(Node *buckets, Node *list, s32 shift);

static inline void scatter_up(Node *buf, Node *src, s32 i)
{
    Node *r;

    for (r = src; r < src + 256; r++) {
        if (r->next) {
            r->tail->next = 0;
            func_003B8A18(buf, r->next, i * 8);
        }
    }
}

static inline void scatter_down(Node *buf, Node *src, s32 i)
{
    Node *r;

    for (r = src; r < src + 256; r++) {
        if (r->next) {
            r->tail->next = 0;
            func_003B8A58(buf, r->next, i * 8);
        }
    }
}

Node *func_003B8A98(Node *list, s32 mode)
{
    s32 i;
    Node *buf;
    Node *end;
    Node *prev;
    Node *p;
    Node *q;
    Node *head;
    Node *last;

    head = 0;
    for (i = 0; i < 4; i++) {
        buf = (Node *)(((i & 1) << 13) + 0x70000000);
        prev = (Node *)(((~i & 1) << 13) + 0x70000000);
        end = buf + 256;
        for (q = buf; q < end; q++) {
            q->next = 0;
            q->tail = q;
        }
        switch (mode) {
        case 1:
            if (i == 0) {
                func_003B8A18(buf, list, 0);
            } else {
                scatter_up(buf, prev, i);
            }
            break;
        case 2:
            if (i == 0) {
                func_003B8A58(buf, list, 0);
            } else {
                scatter_down(buf, prev, i);
            }
            break;
        }
    }
    last = 0;
    for (p = buf; p < buf + 256; p++) {
        if (p->next) {
            head = p->next;
            last = p->tail;
            break;
        }
    }
    for (; p < end; p++) {
        if (p->next) {
            last->next = p->next;
            last = p->tail;
        }
    }
    last->next = 0;
    return head;
}
