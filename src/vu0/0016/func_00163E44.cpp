/* func_00163E44: rebuilds an object's world matrix (this+0x50) as GetWorld (func_0015E060) * Scale(s), where s is
   the scale vector from func_00163C9C(this, this->fC0); if this->p11C->flag, premultiplies by the parent matrix
   (D_0063D568 + 0x50) but keeps the translation row; then this->v90 = this->scale * s and this->fA0 = max(x, y, z).
   Needs the VU0 builtin flags (build.flags -mvu0-use-vf1-vf31). Matrix() is the out-of-line ctor at 0x00441F40
   (_ZN6MatrixC1Ev in config/cpp_symbols.txt). Notes on what decides the code:
   - Scale returns a POD M44 built from a local Matrix (the DbgDraw::initialize pattern): ctor at sp+0xC0, rows
     stored there and forwarded into the M44 temp at sp+0x80; t.r3 = vf0 written first gives retail's store order.
   - s is a u128 (TImode, kept in s3) converted to v4sf at the Matrix::scale call: the param is then a separate
     V4SF pseudo in vf1, so the two vsub "old" operands are reloaded from s3 into vf3/vf2 like retail; the y row
     is computed in place on the param.
   - The translation row is held as u128 (Vec4 union) so its load is shared with the TImode block copy; the second
     copy's row-3 store is dead and removed, as in retail.
   - GetX is the documented one-line "sll x,x,0" lane helper; g++'s >? gives max.s. */
#include "common.h"

typedef float v4sf __attribute__((vector_size(16)));
typedef int v4si __attribute__((vector_size(16)));
typedef long long v2di __attribute__((vector_size(16)));

register v4sf vz asm("vf0");

static inline f32 GetX(v4sf v)
{
    f32 f;
    __asm__("sll %0,%1,0" : "=r"(f) : "r"(v));
    return f;
}

static inline f32 GetY(v4sf v) { return GetX((v4sf)__builtin_mips5900_prot3w((v4si)v)); }
static inline f32 GetZ(v4sf v) { return GetX((v4sf)__builtin_mips5900_pcpyud((v2di)v, (v2di)(__int128_t)0)); }

struct Vec4 {
    union { v4sf v; u128 q; };
    Vec4() {}
};

struct Matrix {
    Vec4 r[4];
    Matrix();
    Matrix &scale(v4sf s)
    {
        v4sf z = __builtin_mips5900_vsub(11, s, s, s);
        v4sf x = __builtin_mips5900_vsub(14, s, s, s);
        s = __builtin_mips5900_vsub(13, s, s, s);
        r[1].v = s;
        r[0].v = x;
        r[2].v = z;
        r[3].v = vz;
        return *this;
    }
};

extern "C" Matrix *func_00441F70(Matrix *dst, const Matrix *a, const Matrix *b);

struct M44 {
    v4sf r0, r1, r2, r3;
};

static inline M44 Scale(u128 s)
{
    Matrix m;
    M44 t;
    t.r3 = vz;
    m.scale((v4sf)s);
    t.r0 = m.r[0].v;
    t.r1 = m.r[1].v;
    t.r2 = m.r[2].v;
    return t;
}

static inline Matrix operator*(const Matrix &a, const M44 &b)
{
    Matrix r;
    func_00441F70(&r, &a, (const Matrix *)&b);
    return r;
}

static inline Matrix Mul(const Matrix &a, const Matrix &b)
{
    Matrix r;
    func_00441F70(&r, &a, &b);
    return r;
}

struct Obj163E44;
extern "C" void func_0015E060(Obj163E44 *self, Matrix *m);

struct Sub163E44 {
    u8 pad[0xE2];
    u8 flag;
};

struct Obj163E44 {
    u8 pad0[0x40];
    v4sf scale;
    Matrix m;
    v4sf v90;
    f32 fA0;
    u8 padA4[0x1C];
    f32 fC0;
    u8 padC4[0x58];
    Sub163E44 *p11C;
    Matrix GetWorld() { Matrix w; func_0015E060(this, &w); return w; }
};

struct Parent163E44 {
    u8 pad[0x50];
    Matrix m;
};

extern "C" {
extern Parent163E44 *D_0063D568;
u128 func_00163C9C(Obj163E44 *self, f32 t);
}

extern "C" void func_00163E44(Obj163E44 *self)
{
    u128 s = func_00163C9C(self, self->fC0);
    Matrix r = self->GetWorld() * Scale(s);
    u128 pos = r.r[3].q;
    self->m = r;
    if (self->p11C->flag) {
        self->m = Mul(D_0063D568->m, self->m);
        self->m.r[3].q = pos;
    }
    v4sf v = __builtin_mips5900_vmul(15, self->scale, (v4sf)s, v);
    self->v90 = v;
    self->fA0 = GetY(v) >? GetX(v) >? GetZ(v);
}
