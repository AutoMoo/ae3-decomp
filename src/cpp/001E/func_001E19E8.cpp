// func_001E19E8: pushes a copy of a 32-byte value onto the owner's std::deque (GCC 3.2 libstdc++ push_back,
// func_004C6E58 = _M_push_back_aux).
typedef unsigned int size_t;
typedef unsigned int u128 __attribute__((mode(TI)));

struct Elem {
    u128 a, b;
};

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
extern "C" void func_004C6E58(deque<Elem> *d, const Elem &__t);

inline void *operator new(size_t, void *__p) throw() { return __p; }
template <class _T1, class _T2>
inline void _Construct(_T1 *__p, const _T2 &__value) { new ((void *)__p) _T1(__value); }

template <class _Tp>
struct deque {
    typedef _Deque_iterator<_Tp> iterator;
    _Tp **_M_map;
    size_t _M_map_size;
    iterator _M_start;
    iterator _M_finish;
    void push_back(const _Tp &__t) {
        if (_M_finish._M_cur != _M_finish._M_last - 1) {
            _Construct(_M_finish._M_cur, __t);
            ++_M_finish._M_cur;
        } else
            func_004C6E58(this, __t);
    }
};

struct Owner {
    deque<Elem> *s;
};

extern "C" void func_001E19E8(Owner *o, Elem e)
{
    o->s->push_back(e);
}
