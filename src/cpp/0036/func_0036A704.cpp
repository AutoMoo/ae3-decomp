#include "common.h"

struct T;
struct Iter;
extern "C" void func_005B9474(Iter *a, const Iter *b) throw();
struct Iter {
    T **cur, **first, **last, ***node;
    Iter() {}
    Iter(const Iter &o) { func_005B9474(this, &o); }
};

struct DeleteObject {};
extern "C" void func_005B8E28(Iter &first, Iter &last, DeleteObject f) throw();

struct true_type {};
inline void destroy_aux(Iter, Iter, true_type) {}
inline void destroy(Iter first, Iter last) { destroy_aux(first, last, true_type()); }

struct DequeBase;
extern "C" void func_005B8FBC(DequeBase *b) throw();
struct DequeBase {
    T ***map;
    s32 map_size;
    Iter start;
    Iter finish;
    ~DequeBase() { func_005B8FBC(this); }
};
struct Deque : DequeBase {
    Iter begin() { return start; }
    Iter end() { return finish; }
    ~Deque() { destroy(start, finish); }
};

extern "C" void func_0041A3B0(void *p) throw();
inline void operator delete(void *p) throw() { func_0041A3B0(p); }

struct Holder { Deque *d; };



extern "C" void func_0036A704(Holder *h)
{
    Deque *d = h->d;
    if (d) {
        {
            Iter b = d->begin();
            Iter e = d->end();
            func_005B8E28(b, e, DeleteObject());
        }
        delete d;
    }
}
