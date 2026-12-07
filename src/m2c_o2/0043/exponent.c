#include "common.h"

#define MAXEXPLEN 40
#define to_char(n) ((n) + '0')

int exponent(char *p0, int exp, int fmtch)
{
    register char *p, *t;
    char expbuf[MAXEXPLEN];

    p = p0;
    *p++ = fmtch;
    if (exp < 0) {
        exp = -exp;
        *p++ = '-';
    } else
        *p++ = '+';
    t = expbuf + MAXEXPLEN;
    if (exp > 9) {
        do {
            *--t = to_char(exp % 10);
        } while ((exp /= 10) > 9);
        *--t = to_char(exp);
        for (; t < expbuf + MAXEXPLEN; *p++ = *t++)
            ;
    } else {
        *p++ = '0';
        *p++ = to_char(exp);
    }
    return (p - p0);
}
