// func_005E048C: destructor of the class whose vtable is at 0x006B5300
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B5300 : B_00378190 { virtual void key(); virtual ~C_006B5300(); };
C_006B5300::~C_006B5300() {}
