#include "common.h"

char *func_001D9DE8(void *unused, char *path)
{
    char *p = path;

    while (*p != 0 && *p != ':')
        p++;
    p = *p ? p + 1 : path;
    return p + (*p == '/');
}
