// func_004DADD8: destructor of the class whose vtable is at 0x006ADBA8
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006ADBA8 : B_00378190 { virtual void key(); virtual ~C_006ADBA8(); };
C_006ADBA8::~C_006ADBA8() {}
