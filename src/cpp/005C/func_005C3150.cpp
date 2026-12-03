// func_005C3150: destructor of the class whose vtable is at 0x006B4538
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B4538 : B_00378190 { virtual void key(); virtual ~C_006B4538(); };
C_006B4538::~C_006B4538() {}
