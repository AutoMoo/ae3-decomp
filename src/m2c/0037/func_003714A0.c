#include "common.h"

typedef struct {
    s128 a;
    s128 b;
} Val32;

Val32 *func_0036D6F4(s32, void *);

Val32 *func_003714A0(Val32 *ret, s32 *obj, void *key) {
    Val32 *p = func_0036D6F4(*obj + 4, key);
    if (p != 0) {
        *ret = *p;
    } else {
        ret->a = 0;
        ret->b = 0;
    }
    return ret;
}
