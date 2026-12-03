// func_005AE980: destructor of the class whose vtable is at 0x006B3790
// (placeholder class names; see tools/cpp_dtors.py)
struct B_003214CC { virtual void key(); virtual ~B_003214CC(); };
struct C_006B3790 : B_003214CC { virtual void key(); virtual ~C_006B3790(); };
C_006B3790::~C_006B3790() {}
