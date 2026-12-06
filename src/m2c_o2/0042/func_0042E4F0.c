#include "common.h"

extern u8 D_0072A400[];
u64 __umoddi3(u64, u64);
u64 func_00422D30(u64, u64);

struct _reent_e {
    s32 _errno;
};




s64 func_0042E4F0(struct _reent_e *rptr, const char *nptr, char **endptr, s32 base) {
    const char *s = nptr;
    u64 acc;
    s32 c;
    u64 cutoff;
    s32 neg = 0, any, cutlim;

    do {
        c = *s++;
    } while (D_0072A400[c] & 8);
    if (c == '-') {
        neg = 1;
        c = *s++;
    } else if (c == '+') {
        c = *s++;
    }
    if ((base == 0 || base == 16) && c == '0' && (*s == 'x' || *s == 'X')) {
        c = s[1];
        s += 2;
        base = 16;
    }
    if (base == 0) {
        base = c == '0' ? 8 : 10;
    }
    cutoff = neg ? -(u64)(-0x7FFFFFFFFFFFFFFFLL - 1) : 0x7FFFFFFFFFFFFFFFLL;
    cutlim = __umoddi3(cutoff, (u64)base);
    cutoff = func_00422D30(cutoff, (u64)base);
    for (acc = 0, any = 0;; c = *s++) {
        if (D_0072A400[c] & 4) {
            c -= '0';
        } else if (D_0072A400[c] & 3) {
            c -= (D_0072A400[c] & 1) ? 'A' - 10 : 'a' - 10;
        } else {
            break;
        }
        if (c >= base) {
            break;
        }
        if (any < 0 || acc > cutoff || (acc == cutoff && c > cutlim)) {
            any = -1;
        } else {
            any = 1;
            acc *= base;
            acc += c;
        }
    }
    if (any < 0) {
        acc = neg ? (-0x7FFFFFFFFFFFFFFFLL - 1) : 0x7FFFFFFFFFFFFFFFLL;
        rptr->_errno = 34;
    } else if (neg) {
        acc = -acc;
    }
    if (endptr != 0) {
        *endptr = (char *)(any ? s - 1 : nptr);
    }
    return acc;
}
