// func_00588750: destructor of the class whose vtable is at 0x006B1E18
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00324648 { virtual void key(); virtual ~B_00324648(); };
struct C_006B1E18 : B_00324648 { virtual void key(); virtual ~C_006B1E18(); };
C_006B1E18::~C_006B1E18() {}
