#include "common.h"

typedef struct Node {
    s32 unk0;
    struct Node *next;
    u8 pad8[0x24];
    s32 unk2C;
} Node;

s32 func_003B7F18(s32 a0, s32 a1, s32 a2);
s32 func_003B7FC0(s32 a0, s32 a1, s32 a2, Node **first, Node **last);
s32 func_003B7EC0(s32 a0, Node *n);
s32 func_003AF9C8(Node *n);

Node *func_003B80F0(s32 a0, s32 a1, s32 a2)
{
    Node *first = 0;
    Node *last = 0;
    Node *p;
    Node *n;

    if (func_003B7F18(a0, a1, a2) == 0) {
        return 0;
    }
    func_003B7FC0(a0, a1, a2, &first, &last);
    p = first->next;
    while (p != last) {
        n = p;
        p = p->next;
        first->unk2C += n->unk2C;
        func_003B7EC0(a0, n);
    }
    func_003AF9C8(first);
    return first;
}
