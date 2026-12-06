#include "common.h"

typedef struct {
    s32 a;
    s32 b;
    u8 flag;
} Obj2;
extern Obj2 D_007725E0;

s32 func_00505C94(void *);
u8 func_0036D5A8(void *);

s32 func_00247384(void) {
    Obj2 *q = &D_007725E0;
    func_00505C94(&q->b);
    return func_0036D5A8(&q->a);
}
