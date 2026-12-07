#include "common.h"

/* One-line inline-asm fabs helper. __builtin_fabsf gives the same instructions but is scheduled as a 4-cycle FPU op,
 * so retail's back-to-back "sub.s; abs.s fN,fN; mov.s" cannot be reproduced with it; an asm insn is what retail had. */
static inline f32 Fabs(f32 x)
{
    __asm__("abs.s %0,%0" : "+f"(x));
    return x;
}

typedef unsigned int size_t;
inline void *operator new(size_t, void *p) throw() { return p; }

extern "C" {
void *func_0041B800(s32) throw();
f32 func_0036721C(void *, const char *) throw();
}
extern "C" void *D_006981A8;
extern "C" f32 D_00635488;
extern "C" char D_00714BF8[], D_00714C08[], D_00714C18[], D_00714C28[], D_00714C48[], D_00714C68[], D_00714C78[],
    D_00714C98[];

struct Fader {
    f32 from;
    f32 to;
    f32 cur;
    bool active;
    f32 speedIn;
    f32 speedOut;
    static void *operator new(size_t n) { return func_0041B800(n); }
    static f32 calc(f32 d, f32 t) { d = Fabs(d); d /= t; d *= D_00635488; return d; }
    Fader(f32 a, f32 b, f32 tin, f32 tout)
    {
        from = a;
        to = b;
        speedIn = calc(a - b, tin);
        speedOut = calc(a - b, tout);
        cur = a;
        active = false;
    }
};

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
};

typedef Fader *_Tp;
typedef __normal_iterator<_Tp *> iterator;

struct vector;
extern "C" void func_005B81A0(vector *v, iterator __position, const _Tp &__x);

struct vector {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    iterator end() { return iterator(_M_finish); }
    void push_back(const _Tp &__x)
    {
        _Tp *&f = _M_finish;
        _Tp *&e = _M_end_of_storage;
        if (f != e) {
            new (f) _Tp(__x);
            ++f;
        } else
            func_005B81A0(this, end(), __x);
    }
};
extern "C" void func_005B8438(vector *v, const _Tp &__x);

struct Data {
    u8 ready;
    vector faders;
    Fader *master;
    Fader *demo;
    Fader *phone;
    f32 seVol;
};

struct Sys {
    Data *d;
};

extern "C" void func_003672B4(Sys *self)
{
    self->d->seVol = func_0036721C(D_006981A8, D_00714BF8);
    self->d->master = new Fader(func_0036721C(D_006981A8, D_00714C08), func_0036721C(D_006981A8, D_00714C08), 1.0f, 1.0f);
    self->d->demo = new Fader(1.0f, func_0036721C(D_006981A8, D_00714C18), func_0036721C(D_006981A8, D_00714C28),
                              func_0036721C(D_006981A8, D_00714C48));
    self->d->phone = new Fader(1.0f, func_0036721C(D_006981A8, D_00714C68), func_0036721C(D_006981A8, D_00714C78),
                               func_0036721C(D_006981A8, D_00714C98));
    self->d->faders.push_back(self->d->master);
    func_005B8438(&self->d->faders, self->d->demo);
    func_005B8438(&self->d->faders, self->d->phone);
    self->d->ready = 1;
}
