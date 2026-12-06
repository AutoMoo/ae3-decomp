#include "common.h"

typedef struct {
    s64 a;
    u8 b;
    u8 pad[7];
    s64 c;
    f32 d;
    f32 e;
} S_001ED114;




void func_001ED0F4(S_001ED114 *p) {
    f32 z = 0.0f;

    p->b = 0;
    p->c = 0x48;
    p->e = z;
    p->a = 0;
    p->d = z;
}
