#include "common.h"

typedef struct {
    s32 a[8];
} S __attribute__((aligned(16)));

extern S D_00709590;
s32 func_00362178(S *);
extern S D_0071F5C0;



void func_0039F964(void) {
    S s = D_0071F5C0;
    func_00362178(&s);
}
