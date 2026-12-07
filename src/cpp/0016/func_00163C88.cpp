#include "common.h"

typedef struct {
    u8 pad0[0xBC];
    f32 unkBC;
} Obj163C88;

extern "C" f32 D_0063D55C;

/* max(this->unkBC, D_0063D55C) (g++ >? gives max.s) */
extern "C" f32 func_00163C88(Obj163C88 *self) {
    return self->unkBC >? D_0063D55C;
}
