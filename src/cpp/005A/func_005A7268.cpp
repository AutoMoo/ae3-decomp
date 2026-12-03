// func_005A7268: destructor of the class whose vtable is at 0x006B33F8
// (placeholder class names; see tools/cpp_dtors.py)
struct B_003214CC { virtual void key(); virtual ~B_003214CC(); };
struct C_006B33F8 : B_003214CC { virtual void key(); virtual ~C_006B33F8(); };
C_006B33F8::~C_006B33F8() {}
