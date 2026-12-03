typedef float v4sf __attribute__((vector_size(16)));

extern float func_00345160(void *p);
extern v4sf func_003451A0(void *p);
/* Declared with a narrow return type so the call is not turned into a tail call (retail uses jal + epilogue). */
extern unsigned char func_00331B0C(void *p, v4sf v, float f);

int func_003455A4(unsigned char *a0, float scale, float f)
{
    v4sf v;

    scale *= func_00345160(a0);
    v = func_003451A0(a0);
    return func_00331B0C(a0 + 0x200, __builtin_mips5900_vmulf(15, v, scale, v), f);
}
