#include "common.h"

typedef struct Mgr { char pad; } Mgr;

void func_0049A688(Mgr *m);
extern s8 D_0072C7A0;
extern Mgr D_00771798;
s32 func_001DB428(Mgr *m, s32 *id, s32 a, s32 b, s32 c, s32 d);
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

typedef struct Obj {
    s32 f0;
    s32 f4;
} Obj;

void func_0051EF7C(Obj *obj, s32 a1, s32 a2)
{
    Mgr *m;
    s32 id;
    s32 res;

    if (obj->f4 < 0) {
        return;
    }
    m = GetMgr();
    if (func_001DB428(m, &id, obj->f4, a1, a2, 0)) {
        if (func_001DA880(m, id, 1, 0)) {
            func_001DB6A4(m, id, &res);
        }
    }
    func_001DB798(m, id);
}
