struct S;
typedef void (S::*Fn)();

struct S {
    char pad[0x30];
    Fn fn;
};



extern "C" void func_0058375C(S *s)
{
    (s->*s->fn)();
}
