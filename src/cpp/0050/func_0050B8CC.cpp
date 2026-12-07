// func_0050B8CC: GCC 3.2 libstdc++ std::__copy (random_access_iterator_tag) over std::deque<T *> iterators
// (512-byte node buffers): first/last are const_iterators, result an iterator; func_0050B9D4 / func_0050BA14 are
// their out-of-line operator++. The iterator's user copy constructor (libstdc++'s _Deque_iterator(const iterator &))
// keeps result in the caller's memory while the const_iterators are copied to the frame.
typedef unsigned int size_t;
typedef int ptrdiff_t;

struct random_access_iterator_tag {};

template <class _Tp, class _Ref, class _Ptr>
struct _Deque_iterator;

typedef _Deque_iterator<void *, void *&, void **> It;
typedef _Deque_iterator<void *, void *const &, void *const *> CIt;
extern "C" {
It &func_0050BA14(It *) throw();
CIt &func_0050B9D4(CIt *) throw();
}

template <class _Tp, class _Ref, class _Ptr>
struct _Deque_iterator {
    typedef _Deque_iterator _Self;
    typedef _Tp **_Map_pointer;
    _Tp *_M_cur;
    _Tp *_M_first;
    _Tp *_M_last;
    _Map_pointer _M_node;
    typedef _Deque_iterator<_Tp, _Tp &, _Tp *> iterator;
    _Deque_iterator(const iterator &__x)
        : _M_cur(__x._M_cur), _M_first(__x._M_first), _M_last(__x._M_last), _M_node(__x._M_node) {}
    static size_t _S_buffer_size() { return 128; }
    _Ref operator*() const { return *_M_cur; }
    ptrdiff_t operator-(const _Self &__x) const {
        return ptrdiff_t(_S_buffer_size()) * (_M_node - __x._M_node - 1) + (_M_cur - _M_first) +
               (__x._M_last - __x._M_cur);
    }
    _Self &operator++();
};

template <> inline It &It::operator++() { return func_0050BA14(this); }
template <> inline CIt &CIt::operator++() { return func_0050B9D4(this); }

extern "C" It func_0050B8CC(CIt __first, CIt __last, It __result, random_access_iterator_tag)
{
    for (ptrdiff_t __n = __last - __first; __n > 0; --__n) {
        *__result = *__first;
        ++__first;
        ++__result;
    }
    return __result;
}
