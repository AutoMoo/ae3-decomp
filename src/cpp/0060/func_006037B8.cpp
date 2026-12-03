// func_006037B8: destructor of the class whose vtable is at 0x006B6570
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B6570 : B_00378190 { virtual void key(); virtual ~C_006B6570(); };
C_006B6570::~C_006B6570() {}
