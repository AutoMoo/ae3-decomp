// Destructor of a class whose first member is a std::vector<T *> that owns its elements (placeholder names):
//   ~Holder() { std::for_each(v.begin(), v.end(), DeleteObject()); }  then the vector's own destructor.
// func_00522590 = for_each(..., DeleteObject) (src/cpp/0052/func_00522590.cpp), func_00522A14 = allocator deallocate.
// Same code as func_0028F350 (another instance of the same shape).
#include "common.h"

struct T;
struct DeleteObject {};
extern "C" DeleteObject func_00522590(T **first, T **last, DeleteObject f) throw();
extern "C" void func_00522A14(T **p, u32 n) throw();

struct Alloc {
    static void deallocate(T **p, u32 n) { func_00522A14(p, n); }
};

struct VecBase {
    T **start;
    T **finish;
    T **eos;
    void _M_deallocate(T **p, u32 n) { Alloc::deallocate(p, n); }
    ~VecBase() { _M_deallocate(start, eos - start); }
};

struct Vec : VecBase {
    ~Vec() {}
};

struct Holder {
    Vec v;
    ~Holder() { func_00522590(v.start, v.finish, DeleteObject()); }
};

extern "C" void func_0028F394(Holder *h)
{
    h->~Holder();
}
