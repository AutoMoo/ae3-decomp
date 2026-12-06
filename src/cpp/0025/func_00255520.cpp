#include "common.h"

extern "C" {
void *func_0041B800(s32 size) throw();
void func_00255150(void *obj, char *name, s32 size, char *a3, char *a4) throw();
extern char D_006EB7E8[];
extern char D_006EB7F0[];
extern char D_006EB7F8[];
extern char D_006EB808[];
extern char D_006EB810[];
}

struct Heap {
    u8 pad[4];
    static void *operator new(unsigned int n) { return func_0041B800(n); }
    Heap(char *name, s32 size, char *a3, char *a4) { func_00255150(this, name, size, a3, a4); }
};

struct Pair {
    s128 a;
    s128 b;
    Pair() : a(0), b(0) {}
};

extern "C" {
extern Heap *D_00649670;
extern Heap *D_00649674;
extern Heap *D_00649678;
extern Pair D_00649650;
}

extern "C" void func_00255520(void)
{
    D_00649670 = new Heap(D_006EB7F0, 0x280000, D_006EB7E8, D_006EB7F8);
    D_00649674 = new Heap(D_006EB808, 0x140000, D_006EB7E8, D_006EB808);
    D_00649678 = new Heap(D_006EB810, 0x19000, D_006EB7E8, 0);
    D_00649650 = Pair();
}
