// func_0041B7C8: destructor of a class whose vtable is at 0x006B7E60
// (placeholder class names; see tools/cpp_dtors.py)
extern "C" int func_0041A690(void *) throw();
struct B_0041A3B0 { virtual void key(); virtual ~B_0041A3B0(); };
struct C_006B7E60_0041B7C8 : B_0041A3B0 { virtual void key(); virtual ~C_006B7E60_0041B7C8(); };
C_006B7E60_0041B7C8::~C_006B7E60_0041B7C8() { func_0041A690(this); }
