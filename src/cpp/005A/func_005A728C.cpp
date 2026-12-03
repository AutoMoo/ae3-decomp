struct S;
typedef void (S::*Fn)();

struct S {
    char pad[0x2C];
    Fn fn;
};

extern "C" void func_005A728C(S *s)
{
    (s->*s->fn)();
}
