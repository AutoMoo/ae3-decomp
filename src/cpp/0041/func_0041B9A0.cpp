// func_0041B9A0: destructor of a class whose vtable is at 0x006B7F20
// (placeholder class names; see tools/cpp_dtors.py)
extern "C" int func_0041A690(void *) throw();
struct B_0041A3B0 { virtual void key(); virtual ~B_0041A3B0(); };
struct C_006B7F20_0041B9A0 : B_0041A3B0 { virtual void key(); virtual ~C_006B7F20_0041B9A0(); };
C_006B7F20_0041B9A0::~C_006B7F20_0041B9A0() { func_0041A690(this); }
