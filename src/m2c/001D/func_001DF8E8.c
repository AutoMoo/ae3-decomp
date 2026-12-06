#include "common.h"

typedef struct {
    void *f0;
    s32 f4;
    u8 pad8[0x18];
} Obj20;

extern Obj20 *D_0063F8E0;
extern s32 D_006354CC;
void *func_0041B800(s32 size);
s32 func_004C601C(void *p);

void func_001DF8E8(void *arg)
{
    Obj20 *p;

    p = func_0041B800(0x20);
    func_004C601C(p);
    p->f0 = arg;
    D_0063F8E0 = p;
    switch (D_006354CC) {
    case 0:
    case 1:
        D_0063F8E0->f4 = 0;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        D_0063F8E0->f4 = 2;
        break;
    case 14:
        D_0063F8E0->f4 = 3;
        break;
    }
}
