// std::_Deque_base<T>::_Deque_base(const allocator &, size_t) (GCC 3.2 libstdc++ shape), placeholder names.
// func_004CFBBC = _M_initialize_map(size_t).
typedef unsigned int size_t;

template <class _Tp>
struct _Deque_iterator {
    _Tp *_M_cur;
    _Tp *_M_first;
    _Tp *_M_last;
    _Tp **_M_node;
    _Deque_iterator() : _M_cur(0), _M_first(0), _M_last(0), _M_node(0) {}
};

struct allocator {};

template <class _Tp>
struct deque {
    _Tp **_M_map;
    size_t _M_map_size;
    _Deque_iterator<_Tp> _M_start;
    _Deque_iterator<_Tp> _M_finish;
};

extern "C" void func_004CFBBC(deque<int> *d, size_t __num_elements);
extern "C" void func_004C64C0(deque<int> *d, size_t __num_elements);


extern "C" void func_004C6B14(deque<int> *d, const allocator &, size_t __num_elements)
{
    d->_M_map = 0;
    d->_M_map_size = 0;
    d->_M_start._M_cur = 0;
    d->_M_start._M_first = 0;
    d->_M_start._M_last = 0;
    d->_M_start._M_node = 0;
    d->_M_finish._M_cur = 0;
    d->_M_finish._M_first = 0;
    d->_M_finish._M_last = 0;
    d->_M_finish._M_node = 0;
    func_004C64C0(d, __num_elements);
}
