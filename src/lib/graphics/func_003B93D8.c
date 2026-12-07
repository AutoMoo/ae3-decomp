#include "common.h"

typedef union Tag {
    u64 dw[2];
    union Tag *p[4];
} Tag;

typedef struct Chain {
    s32 unk0;
    Tag *tag;
    s32 slots[4];
} Chain;

u32 func_003B3D80(u8 *work);
s32 func_003B3D88(u8 *work, u32 addr);
u32 func_003AFFA0(u32 addr);
s32 func_003B9310(u8 *work, void *node);

typedef u32 (*KickFn)(u32 addr, s32 arg);

s32 func_003B93D8(u8 *work) {
    Chain *c = (Chain *)(work + 0x70D8);
    u32 a;
    Tag *tag;
    u32 i;

    a = func_003B3D80(work);
    *(u32 *)(work + 0x30) = a << 4 >> 4;
    a = func_003AFFA0(a);
    c->tag = (Tag *)a;
    a += 16;
    func_003B3D88(work, a);
    for (i = 0; i < 4; i++) {
        c->slots[i] = 0;
    }
    func_003B9310(work, *(void **)work);
    a = func_003B3D80(work);
    tag = c->tag;
    tag->dw[1] = 0;
    tag->dw[0] = ((u64)(a << 4 >> 4) << 32) | 0x20000000;
    func_003B3D88(work, (*(KickFn *)(work + 0x70A8))(a, *(s32 *)(work + 0x70AC)));
    return 0;
}
