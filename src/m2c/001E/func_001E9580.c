#include "common.h"

typedef struct Handle {
    s32 v;
    s32 pad[2];
} Handle;

typedef struct Args {
    s32 f0;
    Handle *f4;
    s32 f8;
    s32 pad[5];
} Args;

typedef struct Ctx {
    u8 pad[0x38];
    void *f38;
} Ctx;

extern Ctx *D_00649434;
extern s32 D_0063F938;
extern char D_006DBC00[];

s32 func_0028A31C(void);
s32 func_0028A508(s32, char *);
void func_003AFC08(Args *);
s32 func_003B7A00(void *, Args *);
s32 func_003B76D0(void *, s32);

void func_001E9580(void) {
    Handle h;

    h.v = func_0028A508(func_0028A31C(), D_006DBC00);
    {
        Args a;
        void *m;

        func_003AFC08(&a);
        a.f4 = &h;
        m = D_00649434->f38;
        a.f8 = 1;
        D_0063F938 = func_003B7A00(m, &a);
        func_003B76D0(m, D_0063F938);
    }
}
