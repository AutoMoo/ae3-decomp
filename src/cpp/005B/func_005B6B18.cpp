// func_005B6B18: destructor of the class whose vtable is at 0x006B3F18
// (placeholder class names; see tools/cpp_dtors.py)
struct B_001EF33C { virtual void key(); virtual ~B_001EF33C(); };
struct C_006B3F18 : B_001EF33C { virtual void key(); virtual ~C_006B3F18(); };
C_006B3F18::~C_006B3F18() {}
