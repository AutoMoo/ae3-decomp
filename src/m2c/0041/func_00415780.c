#include "common.h"

/* throw <exception>(): __cxa_allocate_exception(4), set vtable, __cxa_throw(obj, &typeinfo, dtor) */
extern char D_006B7E68[];
extern char D_006B7540[];
void func_0041B7A0(void *);
void *func_0041A3F8(u32);
void func_0041B6A8(void *, void *, void (*)(void *)) __attribute__((noreturn));

void func_00415780(void) {
    void **p = func_0041A3F8(4);
    *p = D_006B7E68;
    func_0041B6A8(p, D_006B7540, func_0041B7A0);
}
