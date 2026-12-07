#include "common.h"

u32 *kFindAddress(u32 *p, u32 *end, u32 val) {
    while (*p != val && p < end) {
        p++;
    }
    if (p >= end) {
        return 0;
    }
    return p;
}
