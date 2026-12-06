#include "common.h"

typedef struct {
    s128 a;
    s128 b;
} Q2;

extern s32 func_001EE308(void *);
extern Q2 func_0035AB88(void *);
extern s32 func_001EDFFC(void *, void *);
extern u8 D_006AD518[];
extern u8 D_006DB460[];
extern u8 D_006DB478[];




void func_001DE43C(u8 *self) {
    Q2 t;

    func_001EE308(self);
    *(void **)self = D_006AD518;
    t = func_0035AB88(D_006DB460);
    *(Q2 *)(self + 0x10) = t;
    func_001EDFFC(self, D_006DB478);
}
