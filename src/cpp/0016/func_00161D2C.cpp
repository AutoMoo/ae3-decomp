// func_00161D2C: destructor of the class whose vtable is at 0x006A5E60
// (placeholder class names; see tools/cpp_dtors.py)
extern "C" int func_00161ED0(void *) throw();
struct B_001661EC { virtual void key(); virtual ~B_001661EC(); };
struct C_006A5E60 : B_001661EC { virtual void key(); virtual ~C_006A5E60(); };
C_006A5E60::~C_006A5E60() { func_00161ED0(this); }
