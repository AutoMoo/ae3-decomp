// func_006036B0: destructor of the class whose vtable is at 0x006B66D8
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B66D8 : B_00378190 { virtual void key(); virtual ~C_006B66D8(); };
C_006B66D8::~C_006B66D8() {}
