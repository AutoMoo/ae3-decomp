// func_005F7FC8: destructor of the class whose vtable is at 0x006B5EE8
// (placeholder class names; see tools/cpp_dtors.py)
struct B_0020B628 { virtual void key(); virtual ~B_0020B628(); };
struct C_006B5EE8 : B_0020B628 { virtual void key(); virtual ~C_006B5EE8(); };
C_006B5EE8::~C_006B5EE8() {}
