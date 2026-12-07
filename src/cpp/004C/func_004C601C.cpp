#include "common.h"

/* Constructor of an object holding two std::vector<int> (GCC 3.2 libstdc++ layout) at 0x08 and 0x14; fills the
   second one with the order 0, 2, 3, 4, 5, 6, 1, 7 (func_004C60F4 = vector<int>::push_back). */

template <class _Tp>
struct allocator {
    allocator() throw() {}
    allocator(const allocator &) throw() {}
};

struct IntVector {
    typedef allocator<s32> allocator_type;
    s32 *_M_start;
    s32 *_M_finish;
    s32 *_M_end_of_storage;
    void push_back(const s32 &__x);
};

extern "C" void func_004C60F4(IntVector *v, const s32 &x);

inline void IntVector::push_back(const s32 &__x)
{
    func_004C60F4(this, __x);
}

struct Obj004C601C {
    u8 pad0[8];
    IntVector a;     /* 0x08 */
    IntVector b;     /* 0x14 */
};

/* the default arguments allocator_type() of the two vector constructors: two stack temporaries */
static inline void Construct(const IntVector::allocator_type &) {}

extern "C" void func_004C601C(Obj004C601C *p)
{
    Construct(IntVector::allocator_type()), Construct(IntVector::allocator_type());
    p->b._M_end_of_storage = 0;
    p->a._M_start = 0;
    p->a._M_finish = 0;
    p->a._M_end_of_storage = 0;
    p->b._M_start = 0;
    p->b._M_finish = 0;
    p->b.push_back(0);
    p->b.push_back(2);
    p->b.push_back(3);
    p->b.push_back(4);
    p->b.push_back(5);
    p->b.push_back(6);
    p->b.push_back(1);
    p->b.push_back(7);
}
