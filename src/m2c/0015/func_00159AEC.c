#include "common.h"

extern char D_006CCA48[];
extern char D_006CCA50[];
s32 strlen(const char *s);
s32 strncmp(const char *a, const char *b, s32 n);

s32 func_00159AEC(const char *s) {
    if (strncmp(s, D_006CCA48, strlen(D_006CCA48)) == 0) {
        return 1;
    }
    if (strncmp(s, D_006CCA50, strlen(D_006CCA50)) == 0) {
        return 2;
    }
    return 0;
}
