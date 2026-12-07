#include "common.h"

typedef struct Node {
    s32 pad0[5];
    struct Node *next; /* 0x14 */
} Node;

typedef struct List {
    s32 a;
    s32 b;
    Node *head;
    s32 d;
} List;

s32 func_0036F10C(Node *);
void *func_0041B800(s32);
s32 func_0036EFA0(Node *, s32, s32, Node *, s32);

s32 func_0036F1EC(List *list)
{
    Node *n;
    s32 r;

    for (n = list->head; n != NULL; n = n->next) {
        r = func_0036F10C(n);
        if (r != 0) {
            return r;
        }
    }
    n = func_0041B800(0x18);
    func_0036EFA0(n, list->a, list->b, list->head, list->d);
    list->head = n;
    return func_0036F10C(n);
}
