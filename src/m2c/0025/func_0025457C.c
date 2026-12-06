#include "common.h"

typedef struct { s32 v[36]; } Table;
extern Table D_006EB470;
extern char D_006EB500[];

s32 func_003B3C10(u32);
s32 func_003BE598(const char *);
s32 func_003B3470(void);

void func_0025457C(void) {
    Table t = D_006EB470;
    u32 i;

    for (i = 0; i < 36; i++) {
        if (t.v[i] != func_003B3C10(i)) {
            func_003BE598(D_006EB500);
            for (;;) ;
        }
    }
    func_003B3470();
}
