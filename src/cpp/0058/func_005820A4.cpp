// func_005820A4: destructor of the class whose vtable is at 0x006B1C38
// (placeholder class names; see tools/cpp_dtors.py)
struct B_003214CC { virtual void key(); virtual ~B_003214CC(); };
struct C_006B1C38 : B_003214CC { virtual void key(); virtual ~C_006B1C38(); };
C_006B1C38::~C_006B1C38() {}
