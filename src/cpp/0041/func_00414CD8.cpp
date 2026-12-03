// func_00414CD8: destructor of a class whose vtable is at 0x006B7460
// (placeholder class names; see tools/cpp_dtors.py)
extern "C" int func_0041A690(void *) throw();
struct B_0041A3B0 { virtual void key(); virtual ~B_0041A3B0(); };
struct C_006B7460_00414CD8 : B_0041A3B0 { virtual void key(); virtual ~C_006B7460_00414CD8(); };
C_006B7460_00414CD8::~C_006B7460_00414CD8() { func_0041A690(this); }
