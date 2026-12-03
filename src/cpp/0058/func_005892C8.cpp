struct S;
typedef void (S::*Fn)();

struct S {
    char pad[0x30];
    Fn fn;
};

extern "C" void func_005892C8(S *s)
{
    (s->*s->fn)();
}
