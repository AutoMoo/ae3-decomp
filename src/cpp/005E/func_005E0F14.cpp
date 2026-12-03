// func_005E0F14: destructor of the class whose vtable is at 0x006B5338
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B5338 : B_00378190 { virtual void key(); virtual ~C_006B5338(); };
C_006B5338::~C_006B5338() {}
