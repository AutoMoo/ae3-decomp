// func_005C5A1C: destructor of the class whose vtable is at 0x006B4648
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B4648 : B_00378190 { virtual void key(); virtual ~C_006B4648(); };
C_006B4648::~C_006B4648() {}
