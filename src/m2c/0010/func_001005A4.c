#include "common.h"

s8 *func_001005A4(s8 *start, s8 *end) {
    s8 *p = end;
    p--;
    while (start < p && *p == '/') {
        p--;
    }
    while (start < p && *p != '/') {
        p--;
    }
    if (*p == '/') {
        p++;
    }
    return p;
}
