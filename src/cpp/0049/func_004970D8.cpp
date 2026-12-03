// func_004970D8: destructor of the class whose vtable is at 0x006A5960
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00103CE8 { virtual void key(); virtual ~B_00103CE8(); };
struct C_006A5960 : B_00103CE8 { virtual void key(); virtual ~C_006A5960(); };
C_006A5960::~C_006A5960() {}
