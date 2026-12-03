// func_005B298C: destructor of the class whose vtable is at 0x006B3CB0
// (placeholder class names; see tools/cpp_dtors.py)
struct B_003214CC { virtual void key(); virtual ~B_003214CC(); };
struct C_006B3CB0 : B_003214CC { virtual void key(); virtual ~C_006B3CB0(); };
C_006B3CB0::~C_006B3CB0() {}
