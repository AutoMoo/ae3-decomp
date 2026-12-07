// std::vector<T>::_M_insert_aux(iterator, const T &) (GCC 3.2 libstdc++ shape), T = { std::string a, b; CD cd; },
// CD = { s32 c, d; } with an inline user copy constructor (func_0050ACD4 = T copy ctor, func_0050AC84 = T::operator=,
// func_0050AD20 = ~T out of line).
// func_00626FB0 = string copy ctor, func_00627718 = string::operator=, func_006271F8 = ~string (out of line),
// func_00626D48 = _Rep::_M_dispose, func_00626C70 = ~allocator, func_0049C148 = ~_Alloc_hider,
// func_0050AA98 = __uninitialized_copy_aux(first, last, result, __false_type).
// Retail inlines only part of the string/T members: copy_backward calls T::operator= out of line while
// *pos = x_copy is inlined; x_copy's cleanup calls ~string out of line for b but inlines it for a. String2 and the
// explicit func_0050AC84 call imitate that.
// CD's own copy constructor makes the copy of *(finish - 1) read c/d as -8(s0)/-4(s0) like retail. ~String keeps its
// allocator in a named local, so the (dead) EH-cleanup temporaries of the placement copy are freed before x_copy is
// allocated and x_copy lands at sp+0 like retail.
#include "common.h"
typedef unsigned int size_t;
typedef int ptrdiff_t;
extern "C" {
void *malloc(size_t);
void free(void *);
void *func_0044E280(size_t);
}
inline void *operator new(size_t, void *p) throw() { return p; }

struct Alloc { Alloc() {} Alloc(const Alloc &) {} ~Alloc(); };
struct String;
struct Rep { int len; int cap; int ref; void _M_dispose(const Alloc &a); };
extern "C" void func_00626FB0(String *a, const String *b) throw();
extern "C" String *func_00627718(String *a, const String *b) throw();
extern "C" void func_00626D48(Rep *r, const Alloc *a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
struct Hider;
extern "C" void func_0049C148(Hider *h) throw();
inline Alloc::~Alloc() { func_00626C70(this); }
inline void Rep::_M_dispose(const Alloc &a) { func_00626D48(this, &a); }

struct Hider {
    char *_M_p;
    ~Hider() { func_0049C148(this); }
};
struct String {
    Hider _M_dataplus;
    String(const String &o) { func_00626FB0(this, &o); }
    String &operator=(const String &o) { return *func_00627718(this, &o); }
    Rep *_M_rep() const { return &((Rep *)_M_dataplus._M_p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)this; }
    ~String() { Alloc __a = get_allocator(); _M_rep()->_M_dispose(__a); }
};
extern "C" void func_006271F8(void *s) throw();

struct String2 {
    char *_M_p;
    String2(const String2 &o) { func_00626FB0((String *)this, (const String *)&o); }
    String2 &operator=(const String2 &o) { return *(String2 *)func_00627718((String *)this, (const String *)&o); }
    ~String2() { func_006271F8(this); }
};
struct CD { s32 c; s32 d; CD(const CD &o) : c(o.c), d(o.d) {} };
struct T { String a; String2 b; CD cd; };

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    __normal_iterator &operator++() { ++_M_current; return *this; }
    __normal_iterator &operator--() { --_M_current; return *this; }
    T &operator*() const { return *_M_current; }
};
template <typename _I>
inline ptrdiff_t operator-(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() - b.base(); }
template <typename _I>
inline bool operator!=(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() != b.base(); }

typedef __normal_iterator<T *> iterator;
struct __false_type {};
extern "C" iterator func_0050AA98(iterator first, iterator last, iterator result, __false_type) throw();
extern "C" void func_0050AD20(T *p) throw();
extern "C" T *func_0050AC84(T *self, const T &o) throw();

inline T *__copy_backward(T *__first, T *__last, T *__result) {
    for (ptrdiff_t __n = __last - __first; __n > 0; --__n)
        func_0050AC84(--__result, *--__last);
    return __result;
}
inline iterator copy_backward(iterator __first, iterator __last, iterator __result) {
    return iterator(__copy_backward(__first.base(), __last.base(), __result.base()));
}
inline void _Destroy(T *__p) { func_0050AD20(__p); }
inline void __destroy_aux(iterator __first, iterator __last, __false_type) {
    for (; __first != __last; ++__first)
        _Destroy(&*__first);
}
inline void _Destroy(iterator __first, iterator __last) { __destroy_aux(__first, __last, __false_type()); }
template <class _T1, class _T2>
inline void _Construct(_T1 *__p, const _T2 &__value) { new ((void *)__p) _T1(__value); }

struct malloc_alloc {
    static void *allocate(size_t __n) {
        void *__result = malloc(__n);
        if (0 == __result) __result = func_0044E280(__n);
        return __result;
    }
    static void deallocate(void *__p, size_t) { free(__p); }
};
template <class _Tp>
struct simple_alloc {
    static _Tp *allocate(size_t __n) { return 0 == __n ? 0 : (_Tp *)malloc_alloc::allocate(__n * sizeof(_Tp)); }
    static void deallocate(_Tp *__p, size_t __n) { if (0 != __n) malloc_alloc::deallocate(__p, __n * sizeof(_Tp)); }
};

struct vector {
    T *_M_start;
    T *_M_finish;
    T *_M_end_of_storage;
    T *_M_allocate(size_t __n) { return simple_alloc<T>::allocate(__n); }
    void _M_deallocate(T *__p, size_t __n) { simple_alloc<T>::deallocate(__p, __n); }
    size_t size() const { return size_t(_M_finish - _M_start); }
    iterator begin() { return iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
};

extern "C" void func_0050A238(vector *v, iterator __position, const T &__x) {
    if (v->_M_finish != v->_M_end_of_storage) {
        _Construct(v->_M_finish, *(v->_M_finish - 1));
        ++v->_M_finish;
        T __x_copy = __x;
        copy_backward(__position, iterator(v->_M_finish - 2), iterator(v->_M_finish - 1));
        *__position.base() = __x_copy;
    } else {
        const size_t __old_size = v->size();
        const size_t __len = __old_size != 0 ? 2 * __old_size : 1;
        iterator __new_start(v->_M_allocate(__len));
        iterator __new_finish(__new_start);
        try {
            __new_finish = func_0050AA98(iterator(v->_M_start), __position, __new_start, __false_type());
            _Construct(__new_finish.base(), __x);
            ++__new_finish;
            __new_finish = func_0050AA98(__position, iterator(v->_M_finish), __new_finish, __false_type());
        } catch (...) {
            _Destroy(__new_start, __new_finish);
            v->_M_deallocate(__new_start.base(), __len);
            throw;
        }
        _Destroy(v->begin(), v->end());
        v->_M_deallocate(v->_M_start, v->_M_end_of_storage - v->_M_start);
        v->_M_start = __new_start.base();
        v->_M_finish = __new_finish.base();
        v->_M_end_of_storage = __new_start.base() + __len;
    }
}
