#include "common.h"

typedef void (*func_ptr)(void);
extern func_ptr *D_0062E984;
extern u8 D_0072D680;
extern u8 D_006B7F90[];
extern void func_00427330(void *) __attribute__((weak));

void func_00100000(void)
{
    func_ptr f;

    if (__builtin_expect(D_0072D680, 0))
        return;
    while ((f = *D_0062E984)) {
        D_0062E984++;
        f();
    }
    if (func_00427330)
        func_00427330(D_006B7F90);
    D_0072D680 = 1;
}
