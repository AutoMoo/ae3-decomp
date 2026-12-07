// func_00415C98: constructor (C2) of the class whose vtable is at 0x006B7620 (a std::logic_error-like class
// holding a string). func_00626FB0 = string copy ctor, base dtor at 0x0041A690. Placeholder class names.
struct Alloc { Alloc() throw() {} ~Alloc() throw() {} } __attribute__((aligned(16)));
struct Str;
extern "C" void func_00626FB0(Str *a, const Str *b);
struct Str {
    char *p;
    Str(const Str &o) { Alloc a; func_00626FB0(this, &o); }
};
struct B_0041A690 { B_0041A690() throw() {} virtual ~B_0041A690() throw(); };
struct C_006B7620 : B_0041A690 {
    Str s;
    C_006B7620(const Str &a);
    virtual ~C_006B7620() throw();
};
C_006B7620::C_006B7620(const Str &a) : s(a) {}
