// func_0061A190: destructor of a class whose vtable is at 0x006B7560
// (placeholder class names; see tools/cpp_dtors.py)
extern "C" int func_00416100(void *) throw();
struct B_0041A3B0 { virtual void key(); virtual ~B_0041A3B0(); };
struct C_006B7560_0061A190 : B_0041A3B0 { virtual void key(); virtual ~C_006B7560_0061A190(); };
C_006B7560_0061A190::~C_006B7560_0061A190() { func_00416100(this); }
