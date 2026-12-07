// std::vector<Elem>::_M_insert_aux(iterator, const Elem &) for a 4-byte element with an empty destructor
// (GCC 3.2 libstdc++ shape, malloc_alloc + simple_alloc). func_004C62C8 = __uninitialized_copy_aux(..., __false_type),
// func_004C6304 = __copy_backward(..., random_access_iterator_tag).
typedef unsigned int size_t;
typedef int ptrdiff_t;
extern "C" {
void *malloc(size_t);
void free(void *);
void *func_0044E280(size_t);
}
inline void *operator new(size_t, void *p) throw() { return p; }

struct Elem {
    int v;
    ~Elem() {}
};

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
    Elem &operator*() const { return *_M_current; }
};
template <typename _I>
inline ptrdiff_t operator-(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() - b.base(); }
template <typename _I>
inline bool operator!=(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() != b.base(); }

typedef __normal_iterator<Elem *> iterator;
struct __false_type {};
struct random_access_iterator_tag {};
extern "C" Elem *func_004C62C8(iterator first, iterator last, Elem *result, __false_type) throw();
extern "C" Elem *func_004C6304(Elem *first, Elem *last, Elem *result, random_access_iterator_tag) throw();

inline iterator copy_backward(iterator __first, iterator __last, iterator __result) {
    return iterator(func_004C6304(__first.base(), __last.base(), __result.base(), random_access_iterator_tag()));
}
inline iterator uninitialized_copy(iterator __first, iterator __last, iterator __result) {
    return iterator(func_004C62C8(__first, __last, __result.base(), __false_type()));
}
template <class _Tp>
inline void _Destroy(_Tp *__p) { __p->~_Tp(); }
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
    Elem *_M_start;
    Elem *_M_finish;
    Elem *_M_end_of_storage;
    Elem *_M_allocate(size_t __n) { return simple_alloc<Elem>::allocate(__n); }
    void _M_deallocate(Elem *__p, size_t __n) { simple_alloc<Elem>::deallocate(__p, __n); }
    size_t size() const { return size_t(_M_finish - _M_start); }
    iterator begin() { return iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
};

extern "C" void func_004C614C(vector *v, iterator __position, const Elem &__x) {
    if (v->_M_finish != v->_M_end_of_storage) {
        _Construct(v->_M_finish, *(v->_M_finish - 1));
        ++v->_M_finish;
        Elem __x_copy = __x;
        copy_backward(__position, iterator(v->_M_finish - 2), iterator(v->_M_finish - 1));
        *__position.base() = __x_copy;
    } else {
        const size_t __old_size = v->size();
        const size_t __len = __old_size != 0 ? 2 * __old_size : 1;
        iterator __new_start(v->_M_allocate(__len));
        iterator __new_finish(__new_start);
        try {
            __new_finish = uninitialized_copy(iterator(v->_M_start), __position, __new_start);
            _Construct(__new_finish.base(), __x);
            ++__new_finish;
            __new_finish = uninitialized_copy(__position, iterator(v->_M_finish), __new_finish);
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
