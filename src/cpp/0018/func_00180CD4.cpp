struct Y;
struct X;
typedef void (Y::*PostFn)(X *);
typedef int (X::*StepFn)(PostFn *);

struct A { virtual void f0(); virtual void f1(); virtual int get(); };
struct B {
    virtual void f0(); virtual void f1();
    virtual int begin(X *x, int t, int idx);
    virtual void end(X *x, int t, int idx, int u, int r);
};
struct X {
    Y *y; A *a; B *b;
    Y *getY() { return y; }
};

extern StepFn D_0063D878[];
extern StepFn D_0063DA38[];


extern "C" int func_00180CD4(X *x, int idx)
{
    int r = 0;
    int t = x->a->get();
    int u = x->b->begin(x, t, idx);
    PostFn pm = 0;
    if (u) r = (x->*D_0063DA38[idx])(&pm);
    if (pm) (x->getY()->*pm)(x);
    x->b->end(x, t, idx, u, r);
    return r;
}
