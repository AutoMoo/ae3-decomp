#include "common.h"

typedef struct Vt Vt;
typedef struct Res { Vt *vt; } Res;
struct Vt { s32 (*alloc)(Res *, s32, void *); };

typedef struct Node {
    struct Node **owner;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    Res *res;
} Node;

extern s32 func_002BB03C(void *, void *);
extern void *func_0041B800(s32);
extern s32 func_0036D498(void *);
extern s32 func_002BB0D0(void);
extern s32 func_001CFA4C(Node *, void *);
extern s32 func_001CF9E0(Node *);
extern s32 func_002BB0A8(void *);
extern u8 D_006D9E30[];

static inline s32 vcall(Res *r, s32 n, void *p) { return r->vt->alloc(r, n, p); }

void func_001CFDE0(Node **out, void *ctx, void *arg, Res *res) {
    Node *n;
    Node *m;
    *out = 0;
    if (ctx == 0) return;
    func_002BB03C(ctx, arg);
    n = func_0041B800(0x18);
    func_0036D498(&n->unk10);
    n->res = res;
    n->owner = out;
    *out = n;
    n->unk8 = func_002BB0D0();
    m = *out;
    m->unk4 = vcall(m->res, m->unk8 << 6, D_006D9E30);
    func_001CFA4C(*out, ctx);
    func_001CF9E0(*out);
    func_002BB0A8(ctx);
}
