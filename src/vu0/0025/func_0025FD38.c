typedef float v4sf __attribute__((vector_size(16)));

typedef struct {
    float t;
    int pad[3];
    v4sf v;
} Key;

/* Linear interpolation between two keys at time t. */
void func_0025FD38(Key *out, Key *a, Key *b, float t)
{
    float t0 = a->t;
    float t1 = b->t;
    float f;

    out->t = t;
    f = (t - t0) / (t1 - t0);
    out->v = __builtin_mips5900_vadd(15,
        __builtin_mips5900_vmulf(15, a->v, 1.0f - f, a->v),
        __builtin_mips5900_vmulf(15, b->v, f, b->v), a->v);
}
