#include "common.h"

/* Sound source update: volume from func_00363DC8 (distance fade) times the global scale (func_00367B04) and the
   source scale, clamped to 0..127 (g++ >? / <? give max.s / min.s), at least 1 when audible; pushed to the voice
   unless muted.
   The three empty `while (0) {}` statements are what make the order match: each leaves a LOOP_BEG/LOOP_END note
   pair in the block, which GCC 3.2's scheduler treats as a barrier (sched-deps.c). Without them sched2 issues the
   second mul.s before the mtc1 $zero (priority 4+P vs 2+P) and no statement order changes that. The original
   probably had something similar here (an empty loop from a macro or an inlined helper). Loading D_006981A8 into
   a local before the p->vol store keeps the store in the jal delay slot. */
struct SeObj {
    u8 pad0[0x10];
    u128 pos;        /* 0x10 */
    u8 pad20[0x38];
    f32 scale;       /* 0x58 */
    u8 audible;      /* 0x5C */
    u8 pad5D[0xF];
    s32 handle;      /* 0x6C */
    u8 pad70[0xC];
    s32 vol;         /* 0x7C */
    u8 muted;        /* 0x80 */
    u8 pad81[0xB];
    void *range;     /* 0x8C */
};

extern "C" {
s32 func_00363DC8(void *, u128);
f32 func_00367B04(s32);
s32 func_00363AD8(u128);
s32 func_003C8D28(s32, s32);
s32 func_003C8A60(s32, s32);
extern s32 D_006981A8;
}

extern "C" void func_0035BF7C(SeObj *p)
{
    s32 v, d;
    f32 f, g, s, lo, hi;
    u8 a;
    if (p->range == 0) return;
    v = func_00363DC8(p->range, p->pos);
    d = D_006981A8;
    p->vol = v;
    f = (f32)v;
    g = func_00367B04(d);
    while (0) {}
    s = p->scale;
    f *= g;
    hi = 127.0f;
    while (0) {}
    a = p->audible;
    while (0) {}
    lo = 0.0f;
    f *= s;
    f = f >? lo;
    f = f <? hi;
    p->vol = (s32)f;
    if (a && p->vol < 2) p->vol = 1;
    if (!p->muted) { func_003C8D28(p->handle, p->vol); func_003C8A60(p->handle, func_00363AD8(p->pos)); }
}
