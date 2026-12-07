#include "common.h"

typedef struct Node {
    struct Node *next;
} Node;

typedef struct {
    Node *head;
    s32 count;
    s32 mode;
} List;

void free(void *);

void func_0049B990(List *list) {
    Node *n = list->head;
    Node *next;

    if (list->mode != 1) {
        while (n != NULL) {
            next = n->next;
            free(n);
            n = next;
        }
        list->head = NULL;
        list->count = 0;
    }
}
