// func_00468F28: destructor of the class whose vtable is at 0x006A4788
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00103CE8 { virtual void key(); virtual ~B_00103CE8(); };
struct C_006A4788 : B_00103CE8 { virtual void key(); virtual ~C_006A4788(); };
C_006A4788::~C_006A4788() {}
