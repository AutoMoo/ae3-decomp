typedef float v4sf __attribute__((vector_size(16)));

v4sf func_0044C3DC(v4sf qa, v4sf qb)
{
    register v4sf z asm("vf0");
    register v4sf a asm("vf2") = qa;
    register v4sf b asm("vf1") = qb;
    register v4sf m asm("vf3");
    register v4sf r asm("vf4");
    v4sf t;

    r = __builtin_mips5900_vopmsub(__builtin_mips5900_vopmula(a, b), b, a);
    m = __builtin_mips5900_vmul(15, a, b, m);
    t = __builtin_mips5900_vmulbc(15, b, a, 8, t);
    t = __builtin_mips5900_vmaddbc(15, t, a, b, 8, t);
    r = __builtin_mips5900_vmaddbc(15, t, r, z, 8, r);
    t = __builtin_mips5900_vsubbc(15, m, m, 1, t);
    t = __builtin_mips5900_vmsubbc(15, t, z, m, 2, t);
    r = __builtin_mips5900_vmsubbc(8, t, z, m, 4, r);
    return r;
}
