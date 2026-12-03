#include "common.h"

typedef struct {
    s32 a[8];
} S __attribute__((aligned(16)));

extern S D_00709590;
s32 func_00362178(S *);
extern S D_007095B0;



void func_003215E8(void) {
    S s = D_007095B0;
    func_00362178(&s);
}
