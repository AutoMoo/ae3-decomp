typedef float v4sf __attribute__((vector_size(16)));

extern "C" v4sf func_00468E24(void *p, v4sf v);

struct Vec {
    v4sf v;
    Vec(v4sf x) : v(x) {}
};

extern "C" Vec func_004F2494(char *a0)
{
    register v4sf z asm("vf0");
    return Vec(func_00468E24(a0 + 0x10, z));
}
