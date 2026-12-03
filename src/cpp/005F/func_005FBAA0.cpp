// func_005FBAA0: destructor of the class whose vtable is at 0x006B6400
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006B6400 : B_00378190 { virtual void key(); virtual ~C_006B6400(); };
C_006B6400::~C_006B6400() {}
