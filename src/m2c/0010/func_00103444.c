#include "common.h"

typedef struct Node {
    u16 flags;
    u16 pad;
    s32 unk4;
    void *children;
} Node;

void *func_00103328(void *, void *, void *, void *, void *);
void *func_00103444(void *a0, void *a1, Node *node, void *a3, void *t0);

void *func_00103444(void *a0, void *a1, Node *node, void *a3, void *t0) {
    s32 n = node->flags;
    s32 i;

    if (n & 0x8000) {
        u8 *p = node->children;
        n &= 0x7FFF;
        for (i = 0; i < n; i++) {
            a0 = func_00103328(a0, a1, p + i * 8, a3, t0);
        }
    } else {
        Node *p = node->children;
        for (i = 0; i < n; i++) {
            a0 = func_00103444(a0, a1, &p[i], a3, t0);
        }
    }
    return a0;
}
