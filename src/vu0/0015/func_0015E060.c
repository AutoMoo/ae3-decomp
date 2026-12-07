#include "common.h"

/* Builds a scale matrix from the vector at o+0x40 (rows (x,0,0,0), (0,y,0,0), (0,0,z,0), vf0 = (0,0,0,1)) and
 * stores o->m * scale into *out. func_00441F40 is Matrix::Matrix() (_ZN6MatrixC1Ev), func_00441F70 the matrix
 * product (out, a, b).
 * Retail loads the vector into a GPR (lq) and copies it to vf1-vf3 with qmtc2: the load is a TImode value used
 * through (v4sf) casts. A volatile load keeps combine from folding the TImode load into a V4SF lqc2 (the TImode
 * pseudo then stays in a GPR and reload copies it into each VU0 operand, inheriting vf1 for the sources). */
typedef float v4sf __attribute__((vector_size(16)));

register v4sf vz asm("vf0");

typedef struct {
    v4sf r[4];
} Matrix;

void func_00441F40(Matrix *m);
Matrix *func_00441F70(Matrix *out, const Matrix *a, const Matrix *b);

typedef struct {
    Matrix m;
    u128 scale;
} Obj15E060;

void func_0015E060(Obj15E060 *o, Matrix *out)
{
    Matrix s;
    Matrix t;
    u128 q;
    v4sf r0, r1, r2;

    func_00441F40(&s);
    q = *(volatile u128 *)&o->scale;
    r2 = __builtin_mips5900_vsub(11, (v4sf)q, (v4sf)q, (v4sf)q);
    r0 = __builtin_mips5900_vsub(14, (v4sf)q, (v4sf)q, (v4sf)q);
    r1 = __builtin_mips5900_vsub(13, (v4sf)q, (v4sf)q, (v4sf)q);
    s.r[0] = r0;
    s.r[1] = r1;
    s.r[2] = r2;
    s.r[3] = vz;
    func_00441F40(&t);
    func_00441F70(&t, &o->m, &s);
    *out = t;
}
