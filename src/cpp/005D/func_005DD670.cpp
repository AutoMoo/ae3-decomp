// func_005DD670: destructor of the class whose vtable is at 0x006B51B8
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B51B8 : B_00378190 { virtual void key(); virtual ~C_006B51B8(); };
C_006B51B8::~C_006B51B8() {}
