#include "common.h"

typedef struct VT {
    u8 pad[0xC];
    void (*f)(void *);
} VT;

typedef struct Obj {
    VT *vt;
} Obj;

void func_0055D554(void *arg0) {
    Obj *o = *(Obj **)((u8 *)arg0 + 8);

    if (o != NULL) {
        o->vt->f(o);
    }
}
