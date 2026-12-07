#include "common.h"

typedef struct UnwExc {
    u64 exception_class;
    void (*cleanup)(s32, struct UnwExc *);
} UnwExc;

void func_00426840(UnwExc *exc)
{
    (*exc->cleanup)(1, exc);
}
