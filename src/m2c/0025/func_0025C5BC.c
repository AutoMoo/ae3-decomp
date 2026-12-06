#include "common.h"

typedef struct {
    void *vtable;
} Functor;

extern s8 D_0072D450;
extern u8 D_0072D458[];
extern u8 D_006AF458[];
extern void func_0025D474(void);
extern s32 func_0036D498(void *obj);
extern s32 func_00428B80(void (*fn)(void));
extern s32 func_0036D8C8(void *obj, Functor *f);
extern s32 func_0050DCA0(Functor *f);
extern s32 func_0036D7FC(void *obj);

void func_0025C5BC(void)
{
    Functor f;

    if (D_0072D450 == 0) {
        func_0036D498(D_0072D458);
        D_0072D450 = 1;
        func_00428B80(func_0025D474);
    }
    f.vtable = D_006AF458;
    func_0036D8C8(D_0072D458, &f);
    func_0050DCA0(&f);
    func_0036D7FC(D_0072D458);
}
