struct S;
typedef void (S::*Fn)();

struct S {
    char pad[0x2C];
    Fn fn;
};



extern "C" void func_005AA0D8(S *s)
{
    (s->*s->fn)();
}
