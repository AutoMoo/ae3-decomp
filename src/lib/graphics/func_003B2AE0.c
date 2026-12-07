#include "common.h"

/* Draws a line strip: each segment between consecutive points is transformed, clipped and emitted
   as a GIF sprite/line packet (func_003B0E40). */
typedef f32 Vec4[4] __attribute__((aligned(16)));
typedef f32 Mat4[4][4] __attribute__((aligned(16)));


extern u64 func_003B11D0(s32 r, s32 g, s32 b, s32 a, f32 q);
extern s32 func_003B7738(void *p);
extern void *func_003BAF48(s32 x);
extern void *func_003BAF58(s32 x);
extern void *func_003BAF68(s32 x);
extern void func_003BD690(void *dst, void *a, void *b);
extern void func_003BD368(void *dst, void *m, void *v);
extern s32 func_003B2498(void *a, void *b, s32 c, s32 d);
extern void func_003BD930(void *dst, void *m, void *v, s32 mode);
extern u64 func_003B1248(s32 x, s32 y, s32 z);
extern u64 *func_003B0E40(u64 *p, u64 xyz1, u64 xyz2, u64 rgba);

u64 *func_003B2AE0(u64 *p, void *view, void *mat, s32 n, f32 *color, Vec4 *pts, u8 *skip)
{
    Mat4 m;
    Vec4 va[3];
    Vec4 vb[3];
    s32 sa[4];
    s32 sb[4];
    u64 rgba;
    s32 ctx;
    void *m0;
    void *m1;
    void *m2;
    s32 i;

    rgba = func_003B11D0((s32)(color[0] * 255.0f), (s32)(color[1] * 255.0f),
                         (s32)(color[2] * 255.0f), (s32)(color[3] * 128.0f), 1.0f);
    ctx = func_003B7738(view);
    m0 = func_003BAF48(ctx);
    m1 = func_003BAF58(ctx);
    m2 = func_003BAF68(ctx);
    if (mat != NULL) {
        func_003BD690(m, m0, mat);
        func_003BD690(m, m1, m);
    } else {
        func_003BD690(m, m1, m0);
    }
    for (i = 0; i < n - 1; i++) {
        func_003BD368(va, m, pts[i]);
        func_003BD368(vb, m, pts[i + 1]);
        if (skip != NULL && skip[i + 1] != 0)
            continue;
        if (va[0][3] < 0.0f && vb[0][3] < 0.0f)
            continue;
        if (func_003B2498(va, vb, 0, 0) == 0)
            continue;
        func_003BD930(sa, m2, va, 0);
        func_003BD930(sb, m2, vb, 0);
        p = func_003B0E40(p, func_003B1248(sa[0], sa[1], sa[2]), func_003B1248(sb[0], sb[1], sb[2]), rgba);
    }
    return p;
}
