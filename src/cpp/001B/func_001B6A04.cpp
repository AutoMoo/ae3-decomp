struct S;
struct O {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6();
    virtual int f7(S *s, int v);
};
struct S { int v; O *o; };

extern "C" int func_001B6A04(void *self, S *s)
{
    s->o->f7(s, s->v);
    return 0;
}
