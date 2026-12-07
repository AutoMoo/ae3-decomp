typedef float v4sf __attribute__((vector_size(16)));
typedef int v4si __attribute__((vector_size(16)));
typedef long long v2di __attribute__((vector_size(16)));




void func_00185350(unsigned char *p, v4sf a)
{
    v4sf s;
    v4si u;
    s = __builtin_mips5900_vadd(15, *(v4sf *)(p + 0x180), a, s);
    __asm__("ppacw %0,%1,%2" : "=r"(u) : "r"(1.0f), "r"(s));
    u = __builtin_mips5900_prot3w(u);
    *(v2di *)(p + 0x180) = __builtin_mips5900_pcpyld((v2di)u, (v2di)s);
}
