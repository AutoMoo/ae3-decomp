/* Constructor of an object holding two Matrix members (0x40, 0x80; out-of-line ctor _ZN6MatrixC1Ev =
   func_00441F40), both set to identity from vf0 (qmfc2/prot3w/pcpyud, the DbgDraw::initialize recipe), three
   (0,0,0,1) vectors at 0xC0-0xE0 (ppacw helper), 0.75f at 0xF0, 60.0f at 0xF4 and flag 1 at 0xF8.
   The statement order and the v2di/v4si row form of each store decide sched1's order and local-alloc's
   registers: rows 0 are stored as v2di, the others as v4si. The helper's xy pack is written before zw. */
#include "common.h"

typedef float v4sf __attribute__((vector_size(16)));
typedef int v4si __attribute__((vector_size(16)));
typedef long long v2di __attribute__((vector_size(16)));

register v4sf vz asm("vf0");

inline void *operator new(unsigned int, void *p) { return p; }

static inline v4si MakeVec4(f32 x, f32 y, f32 z, f32 w)
{
    v4si xy, zw;
    __asm__("ppacw %0,%1,%2" : "=r"(xy) : "r"(y), "r"(x));
    __asm__("ppacw %0,%1,%2" : "=r"(zw) : "r"(w), "r"(z));
    return __builtin_mips5900_ppacw(zw, xy);
}

struct Vec4 {
    union { v4si v; v2di d; };
    Vec4() {}
};

struct Matrix {
    Vec4 r[4];
    Matrix();
};

struct Obj50C240 {
    u8 pad0[0x40];
    Matrix m40;
    Matrix m80;
    Vec4 vC0;
    Vec4 vD0;
    Vec4 vE0;
    f32 fF0;
    f32 fF4;
    u8 bF8;
};

extern "C" void func_0050C240(Obj50C240 *p)
{
    new (&p->m40) Matrix;
    new (&p->m80) Matrix;
    p->fF0 = 0.75f;
    v2di z = (v2di)(__int128_t)0;
    v2di r3 = __builtin_mips5900_pcpyud(z, (v2di)__builtin_mips5900_prot3w((v4si)vz));
    v2di r1 = __builtin_mips5900_pcpyud(r3, z);
    p->fF4 = 60.0f;
    v4si r0 = __builtin_mips5900_prot3w((v4si)r1);
    v4si v = MakeVec4(0.0f, 0.0f, 0.0f, 1.0f);
    p->vD0.v = v;
    p->vC0.v = v;
    p->m40.r[3].v = (v4si)r3;
    p->m40.r[1].v = (v4si)r1;
    p->vE0.v = v;
    p->m80.r[1].v = (v4si)r1;
    p->m40.r[0].d = (v2di)r0;
    v4si r2 = __builtin_mips5900_prot3w(r0);
    p->m80.r[0].d = (v2di)r0;
    p->m80.r[3].v = (v4si)r3;
    p->m40.r[2].v = r2;
    p->bF8 = 1;
    p->m80.r[2].v = r2;
}
