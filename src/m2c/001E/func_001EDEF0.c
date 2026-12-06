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
extern u8 D_006AD668[];
extern u8 D_006DC360[];
extern u8 D_006DC370[];



void func_001EDEF0(u8 *self) {
    Q2 t;

    func_001EE308(self);
    *(void **)self = D_006AD668;
    t = func_0035AB88(D_006DC360);
    *(Q2 *)(self + 0x10) = t;
    func_001EDFFC(self, D_006DC370);
}
