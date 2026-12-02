#include "common.h"
#include "m2c_macros.h"

void func_001F26B8(void *, s32);
void func_004D000C(void *);
void func_0041A3B0(void *);

void func_001F2580(void **arg0) {
    void *p;

    func_001F26B8(arg0, 1);
    p = *arg0;
    if (p != NULL) {
        func_004D000C(p);
        func_0041A3B0(p);
    }
}
