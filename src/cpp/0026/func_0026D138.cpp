// func_0026D138: holder->vec->push_back(x), std::vector<T> of 16-byte T (GCC 3.2 libstdc++ shape).
// T must hold a T* member: its store may alias _M_finish, so _M_finish is reloaded after the copy as in retail.
#include "common.h"
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) throw() { return p; }

struct T {
    T *a; s32 b, c, d;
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

typedef T _Tp;
typedef __normal_iterator<_Tp *> iterator;

struct vector;
extern "C" void func_00516F08(vector *v, iterator __position, const _Tp &__x);

struct vector {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    iterator end() { return iterator(_M_finish); }
    void push_back(const _Tp &__x)
    {
        if (_M_finish != _M_end_of_storage) {
            new (_M_finish) _Tp(__x);
            ++_M_finish;
        } else
            func_00516F08(this, end(), __x);
    }
};

struct Holder {
    vector *vec;
};

extern "C" void func_0026D138(Holder *h, const _Tp &x)
{
    h->vec->push_back(x);
}
