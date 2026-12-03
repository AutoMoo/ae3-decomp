// func_005EE304: destructor of the class whose vtable is at 0x006B5A10
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B5A10 : B_00378190 { virtual void key(); virtual ~C_006B5A10(); };
C_006B5A10::~C_006B5A10() {}
