// func_004CF0F4: destructor of the class whose vtable is at 0x006AD7E8
// (placeholder class names; see tools/cpp_dtors.py)
struct B_001EF33C { virtual void key(); virtual ~B_001EF33C(); };
struct C_006AD7E8 : B_001EF33C { virtual void key(); virtual ~C_006AD7E8(); };
C_006AD7E8::~C_006AD7E8() {}
