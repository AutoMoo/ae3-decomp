// func_0061A0B0: destructor of a class whose vtable is at 0x006B75C0
// (placeholder class names; see tools/cpp_dtors.py)
extern "C" int func_00415D38(void *) throw();
struct B_0041A3B0 { virtual void key(); virtual ~B_0041A3B0(); };
struct C_006B75C0_0061A0B0 : B_0041A3B0 { virtual void key(); virtual ~C_006B75C0_0061A0B0(); };
C_006B75C0_0061A0B0::~C_006B75C0_0061A0B0() { func_00415D38(this); }
