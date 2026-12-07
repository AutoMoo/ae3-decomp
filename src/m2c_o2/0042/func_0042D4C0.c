#include "common.h"

char *strchr(const char *, int);

char *func_0042D4C0(const char *s, int i)
{
    const char *last = 0;

    if (i) {
        while ((s = strchr(s, i))) {
            last = s;
            s++;
        }
    } else {
        last = strchr(s, i);
    }
    return (char *)last;
}
