// func_006202D8: destructor of the class whose vtable is at 0x006B7770
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00417228 { virtual void key(); virtual ~B_00417228(); };
struct C_006B7770 : B_00417228 { virtual void key(); virtual ~C_006B7770(); };
C_006B7770::~C_006B7770() {}
