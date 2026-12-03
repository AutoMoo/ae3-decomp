// func_005EEF60: destructor of the class whose vtable is at 0x006B5C78
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B5C78 : B_00378190 { virtual void key(); virtual ~C_006B5C78(); };
C_006B5C78::~C_006B5C78() {}
