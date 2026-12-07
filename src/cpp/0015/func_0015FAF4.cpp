// func_0015FAF4: creates an EFX object (O_0015F580, 0x100 bytes, ctor func_0015F49C(id)), analyzes buf/size with
// func_0015F6F4; on failure prints "Error: failed to analyze EFX.", deletes it and returns 0, else push_backs it on
// self->mgr->objs (std::list<O_0015F580 *>, GCC 3.2 libstdc++ shape) and returns it.
// func_0049CFC0 = list<T *>::_M_create_node (out of line), func_0016F1F8 = printf, func_0041B800 = operator new,
// func_0041A3B0 = operator delete, func_0015F580 = ~O_0015F580.
typedef unsigned int size_t;
struct O_0015F580;
extern "C" {
void *func_0041B800(size_t n);
void func_0041A3B0(void *p) throw();
void func_0015F49C(O_0015F580 *self, int id) throw();
void func_0015F580(O_0015F580 *self) throw();
int func_0015F6F4(O_0015F580 *self, void *buf, int size) throw();
int func_0016F1F8(const char *fmt, ...) throw();
extern char D_006CD620[];
}

struct O_0015F580 {
    char pad[0x100];
    static void *operator new(size_t n) { return func_0041B800(n); }
    static void operator delete(void *p) { func_0041A3B0(p); }
    O_0015F580(int id) { func_0015F49C(this, id); }
    ~O_0015F580() { func_0015F580(this); }
};

struct _List_node_base {
    _List_node_base *_M_next;
    _List_node_base *_M_prev;
};
template <class _Tp>
struct _List_node : _List_node_base {
    _Tp _M_data;
};
struct _List_iterator_base {
    _List_node_base *_M_node;
    _List_iterator_base(_List_node_base *__x) : _M_node(__x) {}
    _List_iterator_base() {}
};
template <class _Tp, class _Ref, class _Ptr>
struct _List_iterator : _List_iterator_base {
    typedef _List_iterator<_Tp, _Tp &, _Tp *> iterator;
    typedef _List_node<_Tp> _Node;
    _List_iterator(_Node *__x) : _List_iterator_base(__x) {}
    _List_iterator() {}
    _List_iterator(const iterator &__x) : _List_iterator_base(__x._M_node) {}
};

extern "C" void *func_0049CFC0(void *self, const void *x) throw();

template <class _Tp>
struct list {
    typedef _List_node<_Tp> _Node;
    typedef _List_iterator<_Tp, _Tp &, _Tp *> iterator;
    _Node *_M_node;
    iterator end() { return _M_node; }
    _Node *_M_create_node(const _Tp &__x) { return (_Node *)func_0049CFC0(this, &__x); }
    iterator insert(iterator __position, const _Tp &__x)
    {
        _Node *__tmp = _M_create_node(__x);
        __tmp->_M_next = __position._M_node;
        __tmp->_M_prev = __position._M_node->_M_prev;
        __position._M_node->_M_prev->_M_next = __tmp;
        __position._M_node->_M_prev = __tmp;
        return __tmp;
    }
    void push_back(const _Tp &__x) { insert(end(), __x); }
};

struct Mgr {
    char pad[8];
    list<O_0015F580 *> objs;
};
struct Owner {
    Mgr *mgr;
};

extern "C" O_0015F580 *func_0015FAF4(Owner *self, void *buf, int size, int id)
{
    O_0015F580 *p = new O_0015F580(id);
    if (func_0015F6F4(p, buf, size) & 0x8000) {
        func_0016F1F8(D_006CD620);
        delete p;
        return 0;
    }
    self->mgr->objs.push_back(p);
    return p;
}
