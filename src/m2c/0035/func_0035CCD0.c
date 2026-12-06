#include "common.h"

/* func_0035CCD0: stores a pair of 16-byte vectors (passed by value) into the object at +0x20.
 * The by-value parameter is what gives retail's copy of the first vector into the frame. */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    Vec4 a;
    Vec4 b;
} VecPair;

typedef struct {
    u8 pad[0x20];
    VecPair pair; /* 0x20 */
} Obj;

void func_0035CCD0(Obj *self, VecPair pair)
{
    self->pair = pair;
}
