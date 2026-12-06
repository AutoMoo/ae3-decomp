typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

struct C_00208CBC {
    char pad[16];
    u8 *buf;
    char pad2[12];
    ~C_00208CBC();
} __attribute__((aligned(16)));

struct Mgr {
    u8 *p0;
    s32 p4;
    C_00208CBC *p8;
};

extern "C" s8 D_0072D3D8;
extern "C" Mgr D_00772110;

static inline Mgr *inst(void)
{
    if (!D_0072D3D8) {
        D_0072D3D8 = 1;
        D_00772110.p0 = 0;
        D_00772110.p8 = 0;
    }
    return &D_00772110;
}

extern "C" void func_00208E28(void)
{
    Mgr *m = inst();
    if (m->p0) {
        delete[] m->p0;
        m->p0 = 0;
    }
    if (m->p8) {
        delete[] m->p8;
        m->p8 = 0;
    }
}
