#include "common.h"

void *malloc(u32);
void *memcpy(void *, const void *, u32);

typedef struct Node49B798 {
    struct Node49B798 *next;
    s32 tag;
    void *data;
} Node49B798;

typedef struct {
    Node49B798 *head;
    Node49B798 *tail;
} List49B798;

void func_0049B798(List49B798 *list, s32 tag, void *src, u32 size) {
    Node49B798 *n = malloc(size + 0x10);

    if (size != 0) {
        n->data = (u8 *)n + 0x10;
        memcpy(n->data, src, size);
    } else {
        n->data = 0;
    }
    n->next = 0;
    n->tag = tag;
    if (list->head != 0) {
        list->tail->next = n;
    } else {
        list->head = n;
    }
    list->tail = n;
}
