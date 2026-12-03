struct S;
typedef void (S::*Fn)();

struct S {
    int a0;
    int a4;
    Fn fn;
};

extern "C" void func_004D96FC(S *s)
{
    (s->*s->fn)();
}
