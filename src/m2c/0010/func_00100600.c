#include "common.h"

char *func_001005A4(char *s, char *p);

char *func_00100600(char *s) {
    char *last = s;
    char *p = s;
    while (*p != 0) {
        if (*p == '/') {
            last = p + 1;
        }
        p++;
    }
    if (last == p) {
        last = func_001005A4(s, last);
    }
    return last;
}
