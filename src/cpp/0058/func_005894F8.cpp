// func_005894F8: destructor of the class whose vtable is at 0x006B1F38
// (placeholder class names; see tools/cpp_dtors.py)
struct B_003214CC { virtual void key(); virtual ~B_003214CC(); };
struct C_006B1F38 : B_003214CC { virtual void key(); virtual ~C_006B1F38(); };
C_006B1F38::~C_006B1F38() {}
