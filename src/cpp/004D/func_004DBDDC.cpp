// func_004DBDDC: destructor of the class whose vtable is at 0x006ADC00
// (placeholder class names; see tools/cpp_dtors.py)
struct B_00378190 { virtual void key(); virtual ~B_00378190(); };
struct C_006ADC00 : B_00378190 { virtual void key(); virtual ~C_006ADC00(); };
C_006ADC00::~C_006ADC00() {}
