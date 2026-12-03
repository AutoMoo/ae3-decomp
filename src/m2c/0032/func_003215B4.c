#include "common.h"

typedef struct {
    s32 a[8];
} S __attribute__((aligned(16)));

extern S D_00709590;
s32 func_00362178(S *);

void func_003215B4(void) {
    S s = D_00709590;
    func_00362178(&s);
}
