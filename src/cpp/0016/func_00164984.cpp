// Releases the global D_0063D58C (func_0016396C + func_001658EC), calls func_00164DC8(self, -1), then deletes
// self->inner, whose destructor does delete[] on an array of 8-byte objects with an empty inline destructor (the
// R5900 short-loop nops). _ZdlPv = 0x0041A3B0 (operator delete), _ZdaPv = 0x0041A3D8 (operator delete[]).
typedef int s32;
extern "C" s32 D_0063D58C;
extern "C" void func_0016396C(s32);
extern "C" void func_001658EC(s32);
extern "C" void func_00164DC8(void *, s32);

struct Elem { char pad[8]; ~Elem() {} };
struct Inner { Elem *arr; ~Inner() { delete[] arr; } };
struct Outer { Inner *inner; };



extern "C" void func_00164984(Outer *self)
{
    s32 g = D_0063D58C;
    if (g) {
        func_0016396C(g);
        func_001658EC(g);
        D_0063D58C = 0;
    }
    func_00164DC8(self, -1);
    delete self->inner;
}
