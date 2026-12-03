struct S;
typedef void (S::*Fn)();

struct S {
    char pad[0x30];
    Fn fn;
};

extern "C" void func_00589068(S *s)
{
    (s->*s->fn)();
}
