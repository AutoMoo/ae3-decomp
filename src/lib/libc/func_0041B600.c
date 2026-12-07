#include "common.h"

typedef void (*Handler)(void);

extern Handler D_0069E690;
extern Handler D_0069E694;

void func_0041B5E8(void) __attribute__((noreturn));

void func_0041B600(Handler handler) __attribute__((noreturn));
void func_0041B600(Handler handler)
{
    handler();
    func_0041B5E8();
}

void func_0041B618(void) __attribute__((noreturn));
void func_0041B618(void)
{
    func_0041B600(D_0069E694);
}

Handler func_0041B630(Handler func)
{
    Handler old = D_0069E690;
    D_0069E690 = func;
    return old;
}
