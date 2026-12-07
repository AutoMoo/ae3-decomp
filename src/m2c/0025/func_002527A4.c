#include "common.h"
// Returns 1 if the string contains any of five keywords; otherwise 0 if it contains any entry of the
// NULL-terminated table D_006493F8, else 1. func_00627C68 = std::string::find(const char *, pos, n).
// The fifth keyword test must be a separate if (its "return 1" is then speculated, keeping the result off v0)
// and the table loop must exit through a goto to a trailing "return 0" with p++ after the test.

extern char D_006EB2E0[];
extern char D_006EB2F0[];
extern char D_006EB300[];
extern char D_006EB310[];
extern char D_006EB320[];
extern char *D_006493F8[];
s32 func_00627C68(void *s, const char *str, s32 pos, s32 n);
u32 strlen(const char *s);

static inline s32 find(void *s, const char *str)
{
    return func_00627C68(s, str, 0, strlen(str));
}

s32 func_002527A4(void *s)
{
    char **p = D_006493F8;
    if (find(s, D_006EB2E0) != -1 || find(s, D_006EB2F0) != -1 || find(s, D_006EB300) != -1 || find(s, D_006EB310) != -1) return 1;
    if (find(s, D_006EB320) != -1) return 1;
    while (*p != 0) {
        if (find(s, *p) != -1) goto no;
        p++;
    }
    return 1;
no:
    return 0;
}
