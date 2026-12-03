// func_004FC710: destructor of the class whose vtable is at 0x006AEB10
// (placeholder class names; see tools/cpp_dtors.py)
struct B_0023D848 { virtual void key(); virtual ~B_0023D848(); };
struct C_006AEB10 : B_0023D848 { virtual void key(); virtual ~C_006AEB10(); };
C_006AEB10::~C_006AEB10() {}
