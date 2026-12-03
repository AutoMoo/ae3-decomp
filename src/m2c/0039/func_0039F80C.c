#include "common.h"

typedef struct {
    s32 a[8];
} S __attribute__((aligned(16)));

extern S D_00709590;
s32 func_00362178(S *);
extern S D_0071F500;



void func_0039F80C(void) {
    S s = D_0071F500;
    func_00362178(&s);
}
