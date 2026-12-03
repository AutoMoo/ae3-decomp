// func_005B6350: destructor of the class whose vtable is at 0x006B3EF0
// (placeholder class names; see tools/cpp_dtors.py)
struct B_001EE420 { virtual void key(); virtual ~B_001EE420(); };
struct C_006B3EF0 : B_001EE420 { virtual void key(); virtual ~C_006B3EF0(); };
C_006B3EF0::~C_006B3EF0() {}
