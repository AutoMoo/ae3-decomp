// std::_Vector_base<T*>::~_Vector_base() body: _M_deallocate(_M_start, _M_end_of_storage - _M_start)
typedef unsigned int size_t;
extern "C" {
unsigned char free(void *);
}

struct malloc_alloc {
    static int deallocate(void *__p, size_t) { return free(__p); }
};
template <class _Tp>
struct simple_alloc {
    static int deallocate(_Tp *__p, size_t __n) { if (0 != __n) return malloc_alloc::deallocate(__p, __n * sizeof(_Tp)); }
};

typedef void *_Tp;
struct _Vector_base {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    int _M_deallocate(_Tp *__p, size_t __n) { return simple_alloc<_Tp>::deallocate(__p, __n); }
};



extern "C" int func_00519DE4(_Vector_base *v) {
    return v->_M_deallocate(v->_M_start, v->_M_end_of_storage - v->_M_start);
}
