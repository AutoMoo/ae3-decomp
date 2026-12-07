#include "common.h"

typedef union Tag {
    u64 dw[2];
    union Tag *p[4];
} Tag;

typedef struct Chain {
    s32 unk0;
    Tag *tag;
} Chain;

typedef struct Node {
    u8 pad0[0xC];
    void *xC;
} Node;

u32 func_003B3D80(u8 *work);
s32 func_003B3D88(u8 *work, u32 addr);
u32 func_003B3820(u8 *work, u32 addr);
s32 func_003B9310(u8 *work, void *node);

s32 func_003B3D98(u8 *work, Node *node)
{
    u32 a = func_003B3D80(work);
    Chain *c = (Chain *)(work + 0x70D8);
    Tag *tag = c->tag;

    tag->dw[1] = 0;
    tag->dw[0] = ((u64)(a << 4 >> 4) << 32) | 0x20000000;
    a = func_003B3820(work, a);
    c->tag = (Tag *)a;
    a += 0x10;
    func_003B3D88(work, a);
    func_003B9310(work, node->xC);
    return 0;
}
