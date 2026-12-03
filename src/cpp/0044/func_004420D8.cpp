// func_004420D8: destructor of the class whose vtable is at 0x006A2EC8
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00111C04 { virtual void key(); virtual ~B_00111C04(); };
struct C_006A2EC8 : B_00111C04 { virtual void key(); virtual ~C_006A2EC8(); };
C_006A2EC8::~C_006A2EC8() {}
