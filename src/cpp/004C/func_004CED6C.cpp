// func_004CED6C: destructor of the class whose vtable is at 0x006AD660
// (placeholder class names; see tools/cpp_dtors.py)
struct B_001EE420 { virtual void key(); virtual ~B_001EE420(); };
struct C_006AD660 : B_001EE420 { virtual void key(); virtual ~C_006AD660(); };
C_006AD660::~C_006AD660() {}
