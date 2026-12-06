// func_001E9C74: for each std::string in the global vector D_0073A0A8, calls func_001E8380(s.c_str()).
// c_str() is GCC 3.2 COW: writes _S_terminal (D_0072BFB4) at p[len], len at p-12. The loop is a goto loop
// entered at its test (no loop notes, no loop.c motion); bb-reorder then puts the exit right after the test.
#include "common.h"

typedef struct {
    char **begin;
    char **end;
} Vec;
extern Vec D_0073A0A8;
extern u8 D_0072BFB4;
s32 func_001E8380(char *);

void func_001E9C74(void)
{
    u32 i;
    char **e;

    i = 0;
    goto test;
body:
    e = &D_0073A0A8.begin[i];
    i++;
    (*e)[((s32 *)*e)[-3]] = D_0072BFB4;
    func_001E8380(*e);
test:
    if (i < (u32)(D_0073A0A8.end - D_0073A0A8.begin)) {
        goto body;
    }
}
