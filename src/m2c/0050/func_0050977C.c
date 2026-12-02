#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s32 x[3];
    s32 c;
    f32 d;
    s32 e;
} S;

void func_005094C4(S *, S *);

S *func_0050977C(S *arg0, S *arg1, S *arg2) {
    s32 n;
    for (n = arg1 - arg0; n > 0; n--) {
        func_005094C4(arg2, arg0);
        arg2->c = arg0->c;
        arg2->d = arg0->d;
        arg2->e = arg0->e;
        ++arg0;
        ++arg2;
    }
    return arg2;
}
