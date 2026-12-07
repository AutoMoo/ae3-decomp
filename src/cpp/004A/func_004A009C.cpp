// func_004A009C: std::deque<std::string>::_M_push_back_aux(const value_type &) (GCC 3.2 libstdc++ shape,
// 512-byte node buffers). func_00626FB0 = string copy ctor, func_00626D48 = _Rep::_M_dispose,
// func_00626C70 = ~allocator, func_00626C68 = ~_Alloc_hider, func_004A0244 = _M_reallocate_map.
// The libstdc++ try/catch around the construct is needed (its EH region keeps the calls' delay slots unfilled);
// every callee is throw(), so no landing pad is emitted, as in retail.
typedef unsigned int size_t;
extern "C" void *func_0044E420(size_t) throw();
extern "C" void free(void *) throw(); // stands for _M_deallocate_node; the handler is optimised away
inline void *operator new(size_t, void *p) throw() { return p; }

struct Alloc { Alloc() {} Alloc(const Alloc &) {} ~Alloc(); };
struct String;
struct Rep { int len; int cap; int ref; void _M_dispose(const Alloc &a); };
extern "C" void func_00626FB0(String *a, const String *b) throw();
extern "C" void func_00626D48(Rep *r, const Alloc *a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(String *s) throw();
inline Alloc::~Alloc() { func_00626C70(this); }
inline void Rep::_M_dispose(const Alloc &a) { func_00626D48(this, &a); }

struct String {
    char *_M_p;
    String(const String &o) { func_00626FB0(this, &o); }
    Rep *_M_rep() const { return &((Rep *)_M_p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)this; }
    ~String() { _M_rep()->_M_dispose(get_allocator()); func_00626C68(this); }
};

template <class _T1, class _T2>
inline void _Construct(_T1 *__p, const _T2 &__value) { new ((void *)__p) _T1(__value); }

template <class _Tp>
struct _Deque_iterator {
    typedef _Tp **_Map_pointer;
    _Tp *_M_cur;
    _Tp *_M_first;
    _Tp *_M_last;
    _Map_pointer _M_node;
};

template <class _Tp>
struct deque;
extern "C" void func_004A0244(deque<String> *d, size_t __nodes_to_add, bool __add_at_front) throw();

template <class _Tp>
struct deque {
    typedef _Tp **_Map_pointer;
    typedef _Deque_iterator<_Tp> iterator;
    _Tp **_M_map;
    size_t _M_map_size;
    iterator _M_start;
    iterator _M_finish;
    _Tp *_M_allocate_node() { return (_Tp *)func_0044E420(128 * sizeof(_Tp)); }
    void _M_reserve_map_at_back(size_t __nodes_to_add = 1) {
        if (__nodes_to_add + 1 > _M_map_size - (_M_finish._M_node - _M_map))
            func_004A0244(this, __nodes_to_add, false);
    }
};

extern "C" void func_004A009C(deque<String> *d, const String &__t)
{
    String __t_copy = __t;
    d->_M_reserve_map_at_back();
    *(d->_M_finish._M_node + 1) = d->_M_allocate_node();
    try {
        _Construct(d->_M_finish._M_cur, __t_copy);
        String **__new_node = d->_M_finish._M_node + 1;
        d->_M_finish._M_node = __new_node;
        d->_M_finish._M_first = *__new_node;
        d->_M_finish._M_last = d->_M_finish._M_first + 128;
        d->_M_finish._M_cur = d->_M_finish._M_first;
    } catch (...) {
        free(*(d->_M_finish._M_node + 1));
        throw;
    }
}
