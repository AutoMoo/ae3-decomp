// func_001F25D0: creates a new 8-byte object, pushes it onto the owner's stack of pointers (a std::stack-like
// wrapper around a GCC 3.2 libstdc++ std::deque<T *>, 512-byte node buffers; func_004CFCC8 = _M_push_back_aux)
// and hands top() to func_001F23F0 with the second argument.
// The wrapper's extra inline level makes push_back reload _M_cur for the increment like retail; back() builds its
// temporary iterator from the four fields (a copy through a reference keeps &_M_finish in its own register).
typedef unsigned int size_t;

struct Node;
extern "C" {
void *func_0041B800(size_t) throw();
void func_001F2414(Node *n) throw();
void func_001F23F0(void *n, int arg) throw();
}

struct Node {
    int f0, f4;
    static void *operator new(size_t n) { return func_0041B800(n); }
    Node() { func_001F2414(this); }
};

template <class _Tp>
struct _Deque_iterator {
    typedef _Tp **_Map_pointer;
    _Tp *_M_cur;
    _Tp *_M_first;
    _Tp *_M_last;
    _Map_pointer _M_node;
    _Deque_iterator(const _Deque_iterator &__x)
        : _M_cur(__x._M_cur), _M_first(__x._M_first), _M_last(__x._M_last), _M_node(__x._M_node) {}
    _Deque_iterator(_Tp *c, _Tp *f, _Tp *l, _Map_pointer n) : _M_cur(c), _M_first(f), _M_last(l), _M_node(n) {}
    void _M_set_node(_Map_pointer __new_node) {
        _M_node = __new_node;
        _M_first = *__new_node;
        _M_last = _M_first + 128;
    }
    _Tp &operator*() const { return *_M_cur; }
    _Deque_iterator &operator--() {
        if (_M_cur == _M_first) {
            _M_set_node(_M_node - 1);
            _M_cur = _M_last;
        }
        --_M_cur;
        return *this;
    }
};

template <class _Tp>
struct deque;
extern "C" void func_004CFCC8(deque<void *> *d, void *const &__t);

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
            func_004CFCC8(this, __t);
    }
    _Tp &back() {
        iterator __tmp(_M_finish._M_cur, _M_finish._M_first, _M_finish._M_last, _M_finish._M_node);
        --__tmp;
        return *__tmp;
    }
};

template <class _Tp>
struct stack {
    deque<_Tp> c;
    void push(const _Tp &__x) { c.push_back(__x); }
    _Tp &top() { return c.back(); }
};

struct Owner {
    stack<void *> *d;
};

extern "C" void func_001F25D0(Owner *o, int arg)
{
    void *n = new Node;
    o->d->push(n);
    func_001F23F0(o->d->top(), arg);
}
