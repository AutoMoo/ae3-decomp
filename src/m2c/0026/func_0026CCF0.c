#include "common.h"

typedef struct {
    s32 state;  /* 0x00 */
    s8 flag;    /* 0x04 */
    s32 pad08[2];
    s32 u10;    /* 0x10 */
    s32 u14;    /* 0x14 */
    s32 u18;    /* 0x18 */
    f32 f1C;    /* 0x1C */
    f32 f20;    /* 0x20 */
} State_006496F4;

extern State_006496F4 *D_006496F4;
extern f32 D_00635484;

void func_0026CCF0(f32 t) {
    State_006496F4 *p = D_006496F4;

    p->u10 = 0;
    p->u14 = 0;
    p->u18 = 0;
    if (t != 0.0f) {
        p->f1C = 0.0f;
        p->f20 = 1.0f / (t * D_00635484);
    } else {
        p->f20 = 0.0f;
        p->f1C = 1.0f;
    }
    p = D_006496F4;
    p->flag = 0;
    p->state = 2;
}
