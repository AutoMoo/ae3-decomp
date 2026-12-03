// func_00458588: destructor of the class whose vtable is at 0x006A4060
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00111C04 { virtual void key(); virtual ~B_00111C04(); };
struct C_006A4060 : B_00111C04 { virtual void key(); virtual ~C_006A4060(); };
C_006A4060::~C_006A4060() {}
