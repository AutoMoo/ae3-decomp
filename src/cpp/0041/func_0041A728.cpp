// func_0041A728: destructor of a class whose vtable is at 0x006B7E30
// (placeholder class names; see tools/cpp_dtors.py)
extern "C" int func_0041A690(void *) throw();
struct B_0041A3B0 { virtual void key(); virtual ~B_0041A3B0(); };
struct C_006B7E30_0041A728 : B_0041A3B0 { virtual void key(); virtual ~C_006B7E30_0041A728(); };
C_006B7E30_0041A728::~C_006B7E30_0041A728() { func_0041A690(this); }
