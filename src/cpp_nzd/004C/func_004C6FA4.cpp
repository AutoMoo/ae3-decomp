// std::__introsort_loop<deque<T>::iterator, int, Compare> (GCC 3.2 libstdc++ sort), 32-byte elements, 16 per node.
// func_004C6F18 = iterator operator+=, func_004C7740 = partial_sort, func_004C7A48 = __median,
// func_004C7C64 = __unguarded_partition.
#include "common.h"
typedef int ptrdiff_t;
typedef unsigned int size_t;

struct T {
    s128 a;
    s128 b;
};
struct Cmp {};
inline size_t __deque_buf_size(size_t __size) {
    return __size < 512 ? size_t(512 / __size) : size_t(1);
}

template <class _Tp>
struct _Deque_iterator;
extern "C" _Deque_iterator<T> *func_004C6F18(_Deque_iterator<T> *it, ptrdiff_t n);

template <class _Tp>
struct _Deque_iterator {
    typedef _Deque_iterator _Self;
    typedef ptrdiff_t difference_type;
    typedef _Tp **_Map_pointer;
    static size_t _S_buffer_size() { return __deque_buf_size(sizeof(_Tp)); }

    _Tp *_M_cur;
    _Tp *_M_first;
    _Tp *_M_last;
    _Map_pointer _M_node;

    _Deque_iterator(const _Self &__x)
        : _M_cur(__x._M_cur), _M_first(__x._M_first), _M_last(__x._M_last), _M_node(__x._M_node) {}
    _Tp &operator*() const { return *_M_cur; }
    difference_type operator-(const _Self &__x) const {
        return difference_type(_S_buffer_size()) * (_M_node - __x._M_node - 1) +
            (_M_cur - _M_first) + (__x._M_last - __x._M_cur);
    }
    _Self &operator+=(difference_type __n) { return *func_004C6F18(this, __n); }
    _Self operator+(difference_type __n) const {
        _Self __tmp = *this;
        return __tmp += __n;
    }
    _Self &operator-=(difference_type __n) { return *this += -__n; }
    _Self operator-(difference_type __n) const {
        _Self __tmp = *this;
        return __tmp -= __n;
    }
};
typedef _Deque_iterator<T> It;

extern "C" {
void func_004C7740(It first, It middle, It last, Cmp comp);
const T &func_004C7A48(const T &a, const T &b, const T &c, Cmp comp);
It func_004C7C64(It first, It last, T pivot, Cmp comp);
}

extern "C" void func_004C6FA4(It first, It last, int depth_limit, Cmp comp)
{
    while (last - first > 16) {
        if (depth_limit == 0) {
            func_004C7740(first, last, last, comp);
            return;
        }
        --depth_limit;
        It cut = func_004C7C64(first, last,
                               T(func_004C7A48(*first, *(first + (last - first) / 2), *(last - 1), comp)), comp);
        func_004C6FA4(cut, last, depth_limit, comp);
        last = cut;
    }
}
