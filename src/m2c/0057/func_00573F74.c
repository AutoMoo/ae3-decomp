#include "common.h"

typedef struct {
    s128 q[5];
} Elem80;




Elem80 *func_00573F74(Elem80 *first, Elem80 *last, Elem80 *result)
{
    s32 n;
    for (n = last - first; n > 0; --n) {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}
