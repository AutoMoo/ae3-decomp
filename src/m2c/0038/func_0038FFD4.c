#include "common.h"

typedef struct State {
    s32 x0;
    s32 state; /* 0x4 */
    s32 x8;
    s32 limit; /* 0xC */
    s32 start; /* 0x10 */
    s32 elapsed; /* 0x14 */
} State;

extern State D_00699D70;
extern s32 D_00699D60;
void func_0026CCF0(f32);
s32 func_0038FFA8(void);

s32 func_0038FFD4(void)
{
    State *p;
    f32 t;
    s32 s = D_00699D70.state;

    if (s == 0) {
        return 1;
    }
    if (s == 2) {
        D_00699D70.state = 3;
    } else if (s == 3) {
        func_0038FFA8();
        return 1;
    }
    p = &D_00699D70;
    t = (f32)(D_00699D60 - p->start);
    p->elapsed = (s32)t;
    if ((f32)p->limit < t) {
        func_0026CCF0(0.0f);
        if (p->state < 2) {
            p->state = 2;
        }
        return 1;
    }
    return 0;
}
