#include "common.h"

typedef struct {
    s32 a;
    s32 b;
    s32 count;
    s32 d;
} D772900;

extern D772900 D_00772900;
s32 func_00626F38(void *, void *, void *);

void func_00626F40(void *arg) {
    u8 buf[16];
    D_00772900.count++;
    func_00626F38(arg, &D_00772900.d, buf);
}
