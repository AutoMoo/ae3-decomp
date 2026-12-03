// func_005A7158: destructor of the class whose vtable is at 0x006B3440
// (placeholder class names; see tools/cpp_dtors.py)
struct B_003214CC { virtual void key(); virtual ~B_003214CC(); };
struct C_006B3440 : B_003214CC { virtual void key(); virtual ~C_006B3440(); };
C_006B3440::~C_006B3440() {}
