// func_006060FC: destructor of the class whose vtable is at 0x006B6900
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B6900 : B_00378190 { virtual void key(); virtual ~C_006B6900(); };
C_006B6900::~C_006B6900() {}
