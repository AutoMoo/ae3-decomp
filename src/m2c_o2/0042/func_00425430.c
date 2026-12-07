#include "common.h"

typedef struct {
    u8 pad0[0x2C8];
    s32 unk2C8;
    s32 unk2CC;
    u8 unk2D0[8];
    s32 unk2D8;
    s32 pad2DC;
    s64 unk2E0;
} Ctx;

typedef struct {
    u8 pad0[0xB30];
    s32 unkB30;
    u8 padB34[0x15];
    u8 unkB49;
    u8 unkB4A;
    u8 unkB4B;
} Out;

void *memset(void *, s32, u32);
u8 *func_004280D8(s32, void *);
u8 *func_00424820(u8 *, Ctx *, Out *);
s32 func_00424F20(void *, u8 *, Ctx *, Out *);
s32 func_00424510(u8);
u8 *func_00424628(u8 *, s32 *);
s32 func_00424578(u8, Ctx *);
u8 *func_004246B8(u8, s32, u8 *, s32 *);

s32 func_00425430(Ctx *ctx, Out *out)
{
    u8 *blk;
    u8 *base;
    u8 *data;
    u8 *p;
    u8 *q;
    u8 idx;
    s32 len;
    u8 *e;

    memset(out, 0, 0xB50);
    ctx->unk2E0 = 0;
    ctx->unk2CC = 0;
    blk = func_004280D8(ctx->unk2C8 - 1, ctx->unk2D0);
    if (blk == NULL) {
        return 5;
    }
    base = blk - *(s32 *)(blk + 4);
    data = base + 4;
    out->unkB30 = ctx->unk2D8;
    q = func_00424820(data, ctx, out);
    if (q == NULL) {
        return 3;
    }
    e = data + *(s32 *)(base + 4) + 4;
    func_00424F20(q, e, ctx, out);
    p = blk + 8;
    q = NULL;
    p += func_00424510(out->unkB49) * 2;
    if (out->unkB4B != 0) {
        p = func_00424628(p, &len);
        q = p + len;
    }
    idx = out->unkB4A;
    if (idx != 0xFF) {
        s32 *cnt = &ctx->unk2CC;
        p = func_004246B8(idx, func_00424578(idx, ctx), p, cnt);
    }
    if (q == NULL) {
        q = p;
    }
    e = blk + *(s32 *)blk + 4;
    func_00424F20(q, e, ctx, out);
    return 0;
}
