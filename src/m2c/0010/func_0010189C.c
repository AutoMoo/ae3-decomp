#include "common.h"

s32 DIntr(void);
s32 func_0043FBF0(void);
s32 func_001024CC(void *);
s32 func_00102C54(void *);



s32 func_0010189C(void *p) {
    s32 intr = DIntr();
    func_00102C54(p);
    if (intr) {
        func_0043FBF0();
    }
}
