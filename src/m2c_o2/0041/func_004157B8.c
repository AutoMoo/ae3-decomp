#include "common.h"

extern void *__cxa_allocate_exception(u32 size);
extern void __cxa_throw(void *obj, void *tinfo, void (*dest)(void *)) __attribute__((noreturn));
extern u8 D_006B7F28[];
extern u8 D_006B74A0[];
extern u8 D_006B7F10[];
extern u8 D_006B7490[];
extern void func_0041B978(void *);
extern void func_0041BA00(void *);

void func_004157B8(void)
{
    void **e = __cxa_allocate_exception(4);
    *e = D_006B7F28;
    __cxa_throw(e, D_006B74A0, func_0041B978);
}

void func_004157F0(void)
{
    void **e = __cxa_allocate_exception(4);
    *e = D_006B7F10;
    __cxa_throw(e, D_006B7490, func_0041BA00);
}
