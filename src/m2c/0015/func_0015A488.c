#include "common.h"

typedef struct Scene Scene;
typedef struct SceneVtbl {
    void (*init)(Scene *);
    s32 (*step)(Scene *);
    Scene *(*next)(Scene *);
    void (*unk0C)(Scene *);
    void (*destroy)(Scene *);
} SceneVtbl;

struct Scene {
    SceneVtbl *vt;
    u8 inited;
};

typedef struct SceneMgr {
    Scene *cur;
    Scene *next;
} SceneMgr;

Scene *func_0015958C(void);
s32 sceGsSyncPath(s32, s32);

void func_0015A488(SceneMgr *mgr) {
    Scene *s;
    s32 r;

    if (mgr->cur == NULL) {
        mgr->cur = func_0015958C();
    }
    if (mgr->next != NULL) {
        sceGsSyncPath(0, 0);
        if (mgr->cur != NULL) {
            mgr->cur->vt->destroy(mgr->cur);
        }
        mgr->cur = mgr->next;
        mgr->next = NULL;
        return;
    }
    s = mgr->cur;
    if (!s->inited) {
        s->vt->init(s);
        s->inited = 1;
    }
    mgr->next = s->vt->next(s);
    if (mgr->next == NULL) {
        return;
    }
    r = mgr->cur->vt->step(mgr->cur);
    if (r != 0) {
        if (r != 1) {
            return;
        }
        sceGsSyncPath(0, 0);
    }
    if (mgr->cur != NULL) {
        mgr->cur->vt->destroy(mgr->cur);
    }
    mgr->cur = mgr->next;
    mgr->next = NULL;
    func_0015A488(mgr);
}
