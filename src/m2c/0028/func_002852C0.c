#include "common.h"

typedef struct Mgr { char pad; } Mgr;
typedef struct Req { s32 a; s32 b; } Req;

extern s8 D_0072C7A0;
extern Mgr D_00771798;
s32 func_0051EA20(Req *r, s32 z);
s32 func_0051EBE4(Req *r);
void func_0049A688(Mgr *m);
s32 func_001DB164(Mgr *m, s32 *id, s32 b);
s32 func_001DA880(Mgr *m, s32 id, s32 mode, s32 z);
s32 func_001DB6A4(Mgr *m, s32 id, s32 *res);
s32 func_001DB798(Mgr *m, s32 id);

static inline Mgr *GetMgr(void)
{
    if (!D_0072C7A0) {
        func_0049A688(&D_00771798);
        *(volatile s8 *)&D_0072C7A0 = 1;
    }
    return &D_00771798;
}

void func_002852C0(s32 a0)
{
    Req r;
    s32 id;
    s32 res;
    Mgr *m;

    r.b = -1;
    r.a = a0;
    func_0051EA20(&r, 0);
    func_0051EBE4(&r);
    m = GetMgr();
    if (func_001DB164(m, &id, r.b) && func_001DA880(m, id, 1, 0))
        func_001DB6A4(m, id, &res);
    func_001DB798(m, id);
}
