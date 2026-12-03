#include "common.h"

typedef float v4sf __attribute__((vector_size(16)));

typedef struct { u8 pad[4]; f32 t; u8 pad2[0x20 - 8]; v4sf pos; } Key_26A8F4;
typedef struct { Key_26A8F4 *key; } Obj_26A8F4;

v4sf func_0026A8F4(Obj_26A8F4 *o, v4sf a)
{
    Key_26A8F4 *k = o->key;
    f32 t = k->t;
    v4sf b = k->pos;
    a = __builtin_mips5900_vmulf(15, a, 1.0f - t, a);
    b = __builtin_mips5900_vmulf(15, b, t, b);
    a = __builtin_mips5900_vadd(15, a, b, a);
    return a;
}
