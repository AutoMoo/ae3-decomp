#include "common.h"

typedef struct {
    s32 a0;
    void *a4;
    u8 *a8;
    s32 aC;
} S_00358E54;

typedef struct {
    s32 a0;
    s32 a4;
} S_001F273C;

s32 func_003593F0(void *);
S_001F273C *func_001F273C(S_00358E54 *);
s32 func_001F243C(S_001F273C *);
s32 func_003594A4(void *, void *);
void func_00358C18(void *);
s32 func_003593BC(void *);
void func_001F23F0(S_001F273C *, s32);

void func_00358E54(S_00358E54 *self)
{
    s32 r;

    self->aC++;
    func_003593F0(self->a4);
    r = func_001F243C(func_001F273C(self));
    switch (r) {
    case 2:
        if (func_001F273C(self)->a4 == 0x14) {
            func_003593BC(self->a4);
            func_001F23F0(func_001F273C(self), 3);
        }
        break;
    case 3:
        if (func_003594A4(self->a4, self->a8 + 0x1C) != 0) {
            func_00358C18(self->a8);
        }
        break;
    }
}
