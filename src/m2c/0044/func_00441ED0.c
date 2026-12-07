#include "common.h"

u64 __fixunsdfdi(double);

s64 func_00441ED0(double a) {
    if (a < 0)
        return -__fixunsdfdi(-a);
    return __fixunsdfdi(a);
}
