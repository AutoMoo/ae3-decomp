// func_0015F580: destructor of a class holding two members derived from B_001661EC (vtables 0x006A5C88 at +0x20,
// 0x006A5C78 at +0x40) and an owned B_0049CCB0 at +0xF8 (placeholder class names; see tools/cpp_dtors.py)
struct B_001661EC { virtual void key(); virtual ~B_001661EC() throw(); int pad[7]; };
struct C_006A5C88 : B_001661EC { virtual void key(); virtual ~C_006A5C88() throw() {} };
struct C_006A5C78 : B_001661EC { virtual void key(); virtual ~C_006A5C78() throw() {} };
struct B_0049CCB0 { ~B_0049CCB0() throw(); };

struct O_0015F580 {
    int pad0[8];
    C_006A5C88 m20;
    C_006A5C78 m40;
    char pad60[0xF8 - 0x60];
    B_0049CCB0 *mF8;
    ~O_0015F580();
};

inline O_0015F580::~O_0015F580() { delete mF8; }


extern "C" void func_0015F514(O_0015F580 *self) { self->~O_0015F580(); }
