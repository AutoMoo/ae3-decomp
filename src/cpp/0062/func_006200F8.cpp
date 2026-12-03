// func_006200F8: destructor of the class whose vtable is at 0x006B7798
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00417228 { virtual void key(); virtual ~B_00417228(); };
struct C_006B7798 : B_00417228 { virtual void key(); virtual ~C_006B7798(); };
C_006B7798::~C_006B7798() {}
