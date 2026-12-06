struct S;
typedef void (S::*Fn)();

struct S {
    char pad[0x2C];
    Fn fn;
};



extern "C" void func_00599B18(S *s)
{
    (s->*s->fn)();
}
