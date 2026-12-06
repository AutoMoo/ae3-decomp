#include "common.h"

extern s32 D_006354CC;
extern u8 D_00647930;
extern char *D_00647920;
extern char *D_00647924;
extern s32 D_00647928;
extern char **D_0064792C;

extern s32 strcmp(const char *, const char *);
extern s32 func_003CEF80(s32, char **, s16 *, s16 *, s16 *, s16 *, s16 *, s32, s32, s32);

static inline u8 func_check(void) {
    u8 r = 0;
    s32 m = D_006354CC;
    if (m == 1 || m == 3 || m == 9 || m == 10 || m == 11 || m == 12 || m == 13) {
        r = 1;
    }
    return r;
}

void func_00208778(s32 argc, char **argv) {
    s16 a, b, c, d, e;
    u8 flag;

    D_00647930 = flag = func_check();
    if (flag) {
        char **p = argv + argc;
        if (strcmp(p[-1], D_00647920) == 0) {
            D_00647924 = p[-2];
            argc -= 2;
        }
        func_003CEF80(argc, argv, &a, &b, &c, &d, &e, 0, 0, 0);
    }
    D_00647928 = argc;
    D_0064792C = argv;
}
