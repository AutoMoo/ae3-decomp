// func_0049BDAC: base-object destructor (D2) of B_0049BDAC, a class holding a GCC 3.2 libstdc++-style
// std::vector<Elem*> at 0: releases the object at 0x28 (virtual slot 3), calls virtual slot 9 on every non-null
// element, then the vector's destructor (~_Vector_base) frees the storage through simple_alloc<T*>::deallocate
// (func_0049BEE8, out of line). The loop is a while loop over size() = end() - begin() through __normal_iterator
// objects: the long unoptimised exit test stops GCC from duplicating it in front of the loop (retail's block layout,
// exit block right after the test), and the inlined iterator code keeps the separate copy of this in s1.
#include "common.h"
typedef unsigned int size_t;
typedef int ptrdiff_t;

struct Elem_0049BDAC {
    virtual void v0() throw();
    virtual void v1() throw();
    virtual void v2() throw();
    virtual void v3() throw();
    virtual void v4() throw();
    virtual void v5() throw();
    virtual void v6() throw();
    virtual void v7() throw();
    virtual void v8() throw();
    virtual void v9() throw();
};

struct Obj28_0049BDAC {
    virtual void v0() throw();
    virtual void v1() throw();
    virtual void v2() throw();
    virtual void v3() throw();
};

extern "C" void func_0049BEE8(Elem_0049BDAC **p, size_t n) throw();

template <typename _Tp>
class __normal_iterator {
protected:
    _Tp *_M_current;
public:
    __normal_iterator() : _M_current(0) {}
    explicit __normal_iterator(_Tp *const &__i) : _M_current(__i) {}
    _Tp &operator*() const { return *_M_current; }
    _Tp *const &base() const { return _M_current; }
    __normal_iterator operator+(const ptrdiff_t &__n) const { return __normal_iterator(_M_current + __n); }
};

template <typename _TpL, typename _TpR>
inline ptrdiff_t operator-(const __normal_iterator<_TpL> &__lhs, const __normal_iterator<_TpR> &__rhs) {
    return __lhs.base() - __rhs.base();
}

template <class _Tp>
struct _Vector_alloc_base {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    void _M_deallocate(_Tp *__p, size_t __n) { func_0049BEE8(__p, __n); }
};

template <class _Tp>
struct _Vector_base : public _Vector_alloc_base<_Tp> {
    ~_Vector_base() { this->_M_deallocate(this->_M_start, this->_M_end_of_storage - this->_M_start); }
};

template <class _Tp>
class vector : protected _Vector_base<_Tp> {
public:
    typedef __normal_iterator<_Tp> iterator;
    typedef __normal_iterator<const _Tp> const_iterator;
    iterator begin() { return iterator(this->_M_start); }
    const_iterator begin() const { return const_iterator(this->_M_start); }
    const_iterator end() const { return const_iterator(this->_M_finish); }
    size_t size() const { return size_t(end() - begin()); }
    _Tp &operator[](size_t __n) { return *(begin() + __n); }
    ~vector() {}
};

class B_0049BDAC {
public:
    vector<Elem_0049BDAC *> m0;
    u8 pad0C[0x28 - 0x0C];
    Obj28_0049BDAC *m28;
    ~B_0049BDAC();
};

B_0049BDAC::~B_0049BDAC() {
    if (m28 != 0) {
        m28->v3();
        m28 = 0;
    }
    size_t i = 0;
    while (i < m0.size()) {
        Elem_0049BDAC *p = m0[i++];
        if (p != 0) {
            p->v9();
        }
    }
}
