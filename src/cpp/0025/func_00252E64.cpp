// func_00252E64: lazily creates a std::vector<std::pair<A, B>> at 0x4C and push_backs pair(a, b) (64 bytes).
// func_0050BF64 = the pair's out-of-line copy constructor, func_0050BA54 = vector::_M_insert_aux.
#include "common.h"
typedef unsigned int size_t;

extern "C" void *func_0041B800(size_t) throw();
inline void *operator new(size_t, void *p) throw() { return p; }

struct Half {
    u128 a, b;
};

struct Elem {
    Half first;
    Half second;
    Elem(const Half &a, const Half &b) : first(a), second(b) {}
    Elem(const Elem &o);
};

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
};
typedef __normal_iterator<Elem *> iterator;

struct allocator { allocator() throw() {} allocator(const allocator &) throw() {} ~allocator() throw() {} };
struct vector;
extern "C" void func_0050BA54(vector *v, iterator __position, const Elem &__x);

template <class _T1, class _T2>
inline void _Construct(_T1 *__p, const _T2 &__value) { new ((void *)__p) _T1(__value); }

struct vector {
    Elem *_M_start;
    Elem *_M_finish;
    Elem *_M_end_of_storage;
    static void *operator new(size_t n) { return func_0041B800(n); }
    vector(const allocator &__a = allocator()) : _M_start(0), _M_finish(0), _M_end_of_storage(0) {}
    iterator end() { return iterator(_M_finish); }
    void push_back(const Elem &__x) {
        if (_M_finish != _M_end_of_storage) {
            _Construct(_M_finish, __x);
            ++_M_finish;
        } else {
            func_0050BA54(this, end(), __x);
        }
    }
};

struct Owner {
    u8 pad[0x4C];
    vector *list;
};

extern "C" void func_00252E64(Owner *self, const Half &a, const Half &b)
{
    if (self->list == 0) {
        self->list = new vector;
    }
    self->list->push_back(Elem(a, b));
}
