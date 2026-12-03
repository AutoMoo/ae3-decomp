// func_005B956C: destructor of the class whose vtable is at 0x006B4050
// (placeholder class names; see tools/cpp_dtors.py)
struct B_001EF33C { virtual void key(); virtual ~B_001EF33C(); };
struct C_006B4050 : B_001EF33C { virtual void key(); virtual ~C_006B4050(); };
C_006B4050::~C_006B4050() {}
