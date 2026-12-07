#include "common.h"

typedef struct Node Node;
typedef struct Link {
    Node *next;
    Node *prev;
} Link;
struct Node {
    Link link[4];
    u32 flags;
    u8 pad24[0x4];
    s32 owner;
    s32 size;
    u8 pad30[0x4];
};

typedef struct Req {
    s32 node;
    u8 pad4[0x4];
    s32 size;
    s32 xC;
} Req;

typedef struct Ctx {
    u8 pad0[0x6868];
    Node head;              /* 0x6868 */
    u8 pad689C[0x709C - 0x689C];
    s32 x709C;
    u8 pad70A0[0x70B8 - 0x70A0];
    s32 x70B8;
    s32 x70BC;
} Ctx;

extern Node *func_003B8380(Ctx *, s32);
extern Node *func_003B7E88(Ctx *);
extern void func_003AFA28(Node *, s32, Node *);
extern void func_003AFA50(Node *, s32, Node *);

s32 func_003B8448(Ctx *ctx, Req *req)
{
    Node *node;
    s32 size;
    s32 rest;

    if (req->xC != 0) {
        return 0;
    }
    size = req->size;
    node = (Node *)req->node;
    ctx->x70B8 += size;
    if (node == 0) {
        node = func_003B8380(ctx, size);
        if (node != 0) {
            rest = node->size - size;
            req->node = (s32)node;
            node->owner = (s32)req;
            node->flags = 0x10000;
            node->size = size;
            if (rest > 0) {
                Node *prev = node->link[0].prev;
                if (prev->flags & 1) {
                    prev->size += rest;
                } else {
                    Node *n = func_003B7E88(ctx);
                    n->size = rest;
                    n->flags = 1;
                    func_003AFA28(n, 0, node);
                    func_003AFA28(n, 1, ctx->head.link[1].next);
                }
            }
        }
    } else {
        ctx->x70BC += size;
    }
    if (node != 0) {
        if (!(node->flags & 0x100)) {
            node->flags = (node->flags & ~0x111) | 0x100;
            func_003AFA50(node, 2, &ctx->head);
            func_003AFA50(node, 1, &ctx->head);
            ctx->x709C -= size;
        }
        return 0;
    }
    return 9;
}
