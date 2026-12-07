#include "common.h"
typedef unsigned int size_t;

extern "C" void *func_0041B800(size_t) throw();

struct Obj_00359378 {
    virtual void update();
    bool *buf;
    s32 cap;
    s32 len;
};

extern "C" void func_00359378(Obj_00359378 *o) {
    bool *p = (bool *)func_0041B800(1);
    o->buf = p;
    p[0] = 0;
    o->len = 0;
    o->update();
}
