#include "common.h"

typedef struct Ref {
    s32 count;
} Ref;
s32 func_00417D60(Ref *);
void func_0041A3B0(void *);




void func_004163C8(Ref **a0) {
    Ref *p = *a0;
    s32 c = p->count;
    p->count = c - 1;
    if (c == 1) {
        func_00417D60(p);
        func_0041A3B0(p);
    }
}
