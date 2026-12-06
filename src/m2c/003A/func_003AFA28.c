#include "common.h"
typedef struct Link { u32 next; u32 prev; } Link;
void func_003AFA28(u32 node, s32 k, u32 at)
{
    Link *a = (Link *)((k << 3) + at);
    Link *n = (Link *)((k << 3) + node);
    u32 prev = a->prev;
    n->prev = prev;
    ((Link *)((k << 3) + prev))->next = node;
    a->prev = node;
    n->next = at;
}
