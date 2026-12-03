// func_005C5614: destructor of the class whose vtable is at 0x006B4610
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B4610 : B_00378190 { virtual void key(); virtual ~C_006B4610(); };
C_006B4610::~C_006B4610() {}
