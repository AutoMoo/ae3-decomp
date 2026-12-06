// std::vector<std::string>::_M_insert_aux(iterator, const std::string &) (GCC 3.2 libstdc++ shape)
// func_00626FB0 = string copy ctor, func_00627718 = string::operator=, func_00626D48 = _Rep::_M_dispose,
// func_00626C70 = ~allocator, func_00626C68 = ~_Alloc_hider, func_006271F8 = ~string (out of line),
// func_004A01E0 = __uninitialized_copy_aux(first, last, result, __false_type).
// The try/catch around the copies (as in libstdc++) is needed: its EH region keeps the _Destroy loop setup unscheduled.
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
extern "C" void func_00626C68(String *s) throw();
extern "C" void func_006271F8(String *s) throw();
inline Alloc::~Alloc() { func_00626C70(this); }
inline void Rep::_M_dispose(const Alloc &a) { func_00626D48(this, &a); }

struct String {
    char *_M_p;
    String(const String &o) { func_00626FB0(this, &o); }
    String &operator=(const String &o) { return *func_00627718(this, &o); }
    Rep *_M_rep() const { return &((Rep *)_M_p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)this; }
    ~String() { _M_rep()->_M_dispose(get_allocator()); func_00626C68(this); }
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
    String &operator*() const { return *_M_current; }
};
template <typename _I>
inline ptrdiff_t operator-(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() - b.base(); }
template <typename _I>
inline bool operator!=(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() != b.base(); }

typedef __normal_iterator<String *> iterator;
struct __false_type {};
extern "C" iterator func_004A01E0(iterator first, iterator last, iterator result, __false_type) throw();

inline String *__copy_backward(String *__first, String *__last, String *__result) {
    for (ptrdiff_t __n = __last - __first; __n > 0; --__n)
        *--__result = *--__last;
    return __result;
}
inline iterator copy_backward(iterator __first, iterator __last, iterator __result) {
    return iterator(__copy_backward(__first.base(), __last.base(), __result.base()));
}
inline void _Destroy(String *__p) { func_006271F8(__p); }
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
    String *_M_start;
    String *_M_finish;
    String *_M_end_of_storage;
    String *_M_allocate(size_t __n) { return simple_alloc<String>::allocate(__n); }
    void _M_deallocate(String *__p, size_t __n) { simple_alloc<String>::deallocate(__p, __n); }
    size_t size() const { return size_t(_M_finish - _M_start); }
    iterator begin() { return iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
};

extern "C" void func_0049FEAC(vector *v, iterator __position, const String &__x) {
    if (v->_M_finish != v->_M_end_of_storage) {
        _Construct(v->_M_finish, *(v->_M_finish - 1));
        ++v->_M_finish;
        String __x_copy = __x;
        copy_backward(__position, iterator(v->_M_finish - 2), iterator(v->_M_finish - 1));
        *__position.base() = __x_copy;
    } else {
        const size_t __old_size = v->size();
        const size_t __len = __old_size != 0 ? 2 * __old_size : 1;
        iterator __new_start(v->_M_allocate(__len));
        iterator __new_finish(__new_start);
        try {
            __new_finish = func_004A01E0(iterator(v->_M_start), __position, __new_start, __false_type());
            _Construct(__new_finish.base(), __x);
            ++__new_finish;
            __new_finish = func_004A01E0(__position, iterator(v->_M_finish), __new_finish, __false_type());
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
