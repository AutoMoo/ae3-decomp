// func_001661EC: destructor of the base class whose vtable is at 0x006A5EB0
struct M_001661EC;
extern "C" void func_0049F108(M_001661EC *) throw();
extern "C" void func_0049F1BC(M_001661EC *) throw();
extern "C" void func_0041A3B0(void *) throw();
struct B_001661EC { virtual void key(); virtual ~B_001661EC(); M_001661EC *m; };
B_001661EC::~B_001661EC()
{
    M_001661EC *p = m;
    if (p) {
        func_0049F108(p);
        func_0049F1BC(p);
        func_0041A3B0(p);
    }
}
