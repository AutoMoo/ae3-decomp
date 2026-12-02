#include "common.h"
#include "m2c_macros.h"

void func_00626FB0(void *, void *);

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} S;

void func_0050ACD4(S *arg0, S *arg1) {
    s32 t;
    func_00626FB0(arg0, arg1);
    func_00626FB0(&arg0->b, &arg1->b);
    t = arg1->c;
    arg0->d = arg1->d;
    arg0->c = t;
}
