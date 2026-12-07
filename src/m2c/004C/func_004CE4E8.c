#include "common.h"

typedef struct Elem {
    u64 t;
    u8 flag;
    u8 pad[7];
    s64 x;
    f32 a;
    f32 b;
} Elem;

u64 func_001E03F4(void);
void func_001ED134(Elem *, u64);

void func_004CE4E8(Elem *e) {
    u64 t = func_001E03F4();

    e[0].a = -1.5f;
    e[0].b = -1.5f;
    func_001ED134(&e[0], t);
    e[0].x = 0x44;
    e[1].a = 0.0f;
    e[1].b = -1.5f;
    func_001ED134(&e[1], t);
    e[1].x = 0x44;
    e[2].a = 1.5f;
    e[2].b = -1.5f;
    func_001ED134(&e[2], t);
    e[2].x = 0x44;
    e[3].a = -1.5f;
    e[3].b = 0.0f;
    func_001ED134(&e[3], t);
    e[3].x = 0x44;
    e[4].a = 1.5f;
    e[4].b = 0.0f;
    func_001ED134(&e[4], t);
    e[4].x = 0x44;
    e[5].a = -1.5f;
    e[5].b = 1.5f;
    func_001ED134(&e[5], t);
    e[5].x = 0x44;
    e[6].a = 0.0f;
    e[6].b = 1.5f;
    func_001ED134(&e[6], t);
    e[6].x = 0x44;
    e[7].a = 1.5f;
    e[7].b = 1.5f;
    func_001ED134(&e[7], t);
    e[7].x = 0x44;
    e[8].x = 0x44;
    e[8].b = 0.0f;
    e[8].a = 0.0f;
}
