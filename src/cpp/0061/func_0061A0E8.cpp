// func_0061A0E8: destructor of a class whose vtable is at 0x006B75A8
// (placeholder class names; see tools/cpp_dtors.py)
extern "C" int func_00415D38(void *) throw();
struct B_0041A3B0 { virtual void key(); virtual ~B_0041A3B0(); };
struct C_006B75A8_0061A0E8 : B_0041A3B0 { virtual void key(); virtual ~C_006B75A8_0061A0E8(); };
C_006B75A8_0061A0E8::~C_006B75A8_0061A0E8() { func_00415D38(this); }
