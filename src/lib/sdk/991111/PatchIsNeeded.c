/* libkernel (PatchIsNeeded, InitExecPS2, _InitSys ...): 16-byte register save slots, built with EE GCC 2.9-ee-991111 -O2 -G0. */
typedef unsigned int u32;

typedef struct {
    u32 lo : 13;
    u32 f : 3;
    u32 hi : 16;
} Cfg;

int func_00435B90(Cfg *p);
int func_00435B80(Cfg *p);

int PatchIsNeeded(void)
{
    Cfg a, b;

    func_00435B90(&a);
    b = a;
    b.f = 1;
    func_00435B80(&b);
    func_00435B90(&b);
    func_00435B80(&a);
    return b.f ? 0 : 1;
}
