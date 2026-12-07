#include "common.h"

typedef struct Node {
    s32 pad0[4];
    struct Node *next; /* 0x10 */
    s32 count;         /* 0x14 */
    s32 pad18[4];
    s32 value;         /* 0x28 */
} Node;

typedef struct List {
    Node *head;
    s32 n;
} List;

extern List *func_0041A990(void);

s32 func_0041A588(s32 arg0) {
    Node *node = (Node *)(arg0 - 0x30);
    List *list = func_0041A990();
    Node *head = list->head;
    s32 c = node->count;

    if (c < 0) {
        c = 1 - c;
    } else {
        c = c + 1;
    }
    node->count = c;
    list->n--;
    if (node != head) {
        node->next = head;
        list->head = node;
    }
    return node->value;
}
