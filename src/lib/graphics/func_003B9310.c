#include "common.h"

typedef union Tag {
    u64 dw[2];
    union Tag *p[4];
} Tag;

typedef struct Node Node;
typedef s32 (*NodeFn)(u8 *work, Node *node);

struct Node {
    s32 unk0;
    Node *next;
    u32 addr;
    union {
        Tag *tag;
        NodeFn fn;
    } u;
    u8 pad10[8];
    s32 mode;
};

typedef struct Chain {
    s32 unk0;
    Tag *tag;
} Chain;

s32 func_003B94F0(Node *node, s32 arg);
s32 func_003B8F78(Node *node);

s32 func_003B9310(u8 *work, Node *node) {
    Chain *c = (Chain *)(work + 0x70D8);
    Tag *tag;

    if (node->mode == 1) {
        func_003B94F0(node, -1);
    } else {
        func_003B94F0(node, 0);
    }
    func_003B8F78(node);
    node = node->next;
    do {
        u32 a;
        s32 r;
        tag = c->tag;
        while ((a = node->addr) != 0) {
            tag->dw[1] = 0;
            tag->dw[0] = ((u64)(a << 4 >> 4) << 32) | 0x20000000;
            tag = node->u.tag;
            node = node->next;
        }
        c->tag = tag;
        r = node->u.fn(work, node);
        node = node->next;
        if (r != 0) break;
    } while (1);
    return 0;
}
