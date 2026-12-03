// func_005BAD08: destructor of the class whose vtable is at 0x006B4208
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B4208 : B_00378190 { virtual void key(); virtual ~C_006B4208(); };
C_006B4208::~C_006B4208() {}
