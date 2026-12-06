// Frees owner->queue (+0x50): the queue's clear, then its std::deque member's destructor (trivial element type,
// GCC 3.2 libstdc++ shape: _Destroy -> __destroy_aux(__true_type), ~_Deque_base), then operator delete.
// Placeholder names. func_004C69F8 = the queue's clear, func_004C6AB0 = deque iterator copy ctor (out of line),
// func_004C646C = ~_Deque_base, _ZdlPv (0x0041A3B0) = operator delete.
// The deque destructor is called explicitly: leaving it to the queue's destructor as a member cleanup (implicit or
// user-declared ~Queue) puts the four iterator copies in the reverse stack order and needs one more saved register.
template <class T> struct _Deque_iterator;
struct Elem { int a, b; };
extern "C" {
void func_004C6AB0(_Deque_iterator<Elem> *d, const _Deque_iterator<Elem> *s) throw();
void func_004C69F8(void *q) throw();
void func_004C646C(void *base) throw();
}

template <class T>
struct _Deque_iterator {
    T *_M_cur; T *_M_first; T *_M_last; T **_M_node;
    _Deque_iterator() {}
    _Deque_iterator(const _Deque_iterator &o) { func_004C6AB0(this, &o); }
};

struct __true_type {};
inline void __destroy_aux(_Deque_iterator<Elem>, _Deque_iterator<Elem>, __true_type) {}
inline void _Destroy(_Deque_iterator<Elem> __first, _Deque_iterator<Elem> __last)
{
    __destroy_aux(__first, __last, __true_type());
}

template <class T>
struct _Deque_base {
    T **_M_map; int _M_map_size; _Deque_iterator<T> _M_start; _Deque_iterator<T> _M_finish;
    ~_Deque_base() { func_004C646C(this); }
};
template <class T>
struct deque : _Deque_base<T> {
    ~deque() { _Destroy(this->_M_start, this->_M_finish); }
};
struct Queue {
    int f0, f4;
    deque<Elem> d;
};
void operator delete(void *) throw();
struct Owner { char pad[0x50]; Queue *q; };



extern "C" void func_001E1070(Owner *o)
{
    Queue *q = o->q;
    if (q) {
        func_004C69F8(q);
        q->d.~deque<Elem>();
        operator delete(q);
    }
}
