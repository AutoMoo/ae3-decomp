// std::sort_heap(deque<T>::iterator, deque<T>::iterator, Compare) (GCC 3.2 libstdc++ shape), 32-byte elements.
// func_004C8610 = __adjust_heap, func_004C6F18 = iterator::operator+=, func_004C8D10 = iterator::operator-(n),
// func_004C8D8C = iterator::operator--(), func_004C8C08 = iterator copy constructor (out of line).
// Retail inlines the first `__last - 1` of pop_heap but calls the out-of-line copies after that (GCC 3.2 inline
// budget); the __outlined constructor tag reproduces those calls.
#include "common.h"
typedef unsigned int size_t;
typedef int ptrdiff_t;

struct T {
    s128 a;
    s128 b;
};

struct Compare {};

inline size_t __deque_buf_size(size_t __size) {
    return __size < 512 ? size_t(512 / __size) : size_t(1);
}

struct _Deque_iterator;
typedef _Deque_iterator It;
struct __outlined {};

extern "C" It *func_004C6F18(It *it, ptrdiff_t n);
extern "C" It *func_004C8D8C(It *it);
extern "C" void func_004C8C08(It *self, const It *x);

struct _Deque_iterator {
    typedef _Deque_iterator _Self;
    typedef ptrdiff_t difference_type;
    typedef T value_type;

    static size_t _S_buffer_size() { return __deque_buf_size(sizeof(T)); }

    T *_M_cur;
    T *_M_first;
    T *_M_last;
    T **_M_node;

    _Deque_iterator(const _Self &__x)
        : _M_cur(__x._M_cur), _M_first(__x._M_first), _M_last(__x._M_last), _M_node(__x._M_node) {}
    _Deque_iterator(const _Self &__x, __outlined) { func_004C8C08(this, &__x); }
    T &operator*() const { return *_M_cur; }
    difference_type operator-(const _Self &__x) const {
        return difference_type(_S_buffer_size()) * (_M_node - __x._M_node - 1) + (_M_cur - _M_first) + (__x._M_last - __x._M_cur);
    }
    _Self &operator--() { return *func_004C8D8C(this); }
    _Self operator--(int) {
        _Self __tmp = *this;
        --*this;
        return __tmp;
    }
    _Self &operator+=(difference_type __n) { return *func_004C6F18(this, __n); }
    _Self &operator-=(difference_type __n) { return *this += -__n; }
    _Self operator-(difference_type __n) const {
        _Self __tmp(*this, __outlined());
        return _Self(__tmp -= __n, __outlined());
    }
};

extern "C" It func_004C8D10(const It *self, ptrdiff_t n);
// __adjust_heap's by-value iterator parameter: its copy is made by the out-of-line copy constructor
// (func_004C8C08) as a converted temporary, which also leaves the unused 16-byte frame slot retail has.
struct Iter_004C8C08 {
    T *_M_cur;
    T *_M_first;
    T *_M_last;
    T **_M_node;
    Iter_004C8C08(const It &__x);
    Iter_004C8C08(const Iter_004C8C08 &__x);
};

extern "C" void func_004C8610(Iter_004C8C08 first, ptrdiff_t holeIndex, ptrdiff_t len, T value, Compare comp);

inline void __pop_heap(It __first, It __last, It __result, T __value, Compare __comp) {
    *__result = *__first;
    func_004C8610(__first, ptrdiff_t(0), ptrdiff_t(__last - __first), __value, __comp);
}

inline void pop_heap(It __first, It __last, Compare __comp) {
    __pop_heap(__first, __last - 1, func_004C8D10(&__last, 1), T(*func_004C8D10(&__last, 1)), __comp);
}

extern "C" void func_004C8450(It __first, It __last, Compare __comp) {
    while (__last - __first > 1)
        pop_heap(__first, __last--, __comp);
}
