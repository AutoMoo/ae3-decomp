typedef unsigned int size_t;
inline void *operator new(size_t, void *p) throw() { return p; }

extern "C" {
void *func_0041B800(size_t) throw();
void *func_0044E420(size_t) throw();
void func_0044E5A0(void *, size_t) throw();
}

struct allocator {
    allocator() throw() {}
    allocator(const allocator &) throw() {}
};
template <class _T1, class _T2>
inline void _Construct(_T1 *__p, const _T2 &__value) { new ((void *)__p) _T1(__value); }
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
    typedef _List_node<_Tp> _Node;
    _List_iterator(_Node *__x) : _List_iterator_base(__x) {}
    _List_iterator() {}
    _List_iterator(const _List_iterator &__x) : _List_iterator_base(__x._M_node) {}
};
struct __default_alloc {
    static void *allocate(size_t __n) { return func_0044E420(__n); }
    static void deallocate(void *__p, size_t __n) { func_0044E5A0(__p, __n); }
};
template <class _Tp>
struct __simple_alloc {
    static _Tp *allocate(size_t __n) { return 0 == __n ? 0 : (_Tp *)__default_alloc::allocate(__n * sizeof(_Tp)); }
    static void deallocate(_Tp *__p, size_t __n) { if (0 != __n) __default_alloc::deallocate(__p, __n * sizeof(_Tp)); }
};
template <class _Tp>
struct _List_base {
    typedef _List_node<_Tp> _Node;
    _Node *_M_node;
    _Node *_M_get_node() { return _Alloc_type::allocate(1); }
    void _M_put_node(_Node *__p) { _Alloc_type::deallocate(__p, 1); }
    typedef __simple_alloc<_Node> _Alloc_type;
    _List_base(const allocator &) {
        _M_node = _M_get_node();
        _M_node->_M_next = _M_node;
        _M_node->_M_prev = _M_node;
    }
};
template <class _Tp>
struct list : _List_base<_Tp> {
    typedef _List_node<_Tp> _Node;
    typedef _List_iterator<_Tp, _Tp &, _Tp *> iterator;
    list(const allocator &__a = allocator()) : _List_base<_Tp>(__a) {}
    iterator end() { return this->_M_node; }
    _Node *_M_create_node(const _Tp &__x) {
        _Node *__p = this->_M_get_node();
        try {
            _Construct(&__p->_M_data, __x);
        } catch (...) {
            this->_M_put_node(__p);
            throw;
        }
        return __p;
    }
    iterator insert(iterator __position, const _Tp &__x) {
        _Node *__tmp = _M_create_node(__x);
        __tmp->_M_next = __position._M_node;
        __tmp->_M_prev = __position._M_node->_M_prev;
        __position._M_node->_M_prev->_M_next = __tmp;
        __position._M_node->_M_prev = __tmp;
        return __tmp;
    }
    void push_back(const _Tp &__x) { insert(end(), __x); }
    static void *operator new(size_t n) { return func_0041B800(n); }
};

struct Node;
struct Child { list<Node *> *children; };
struct Node {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    unsigned char b4, b5, b6, b7;
    Child *child;
    Node *res;
    Node *parent;
};

extern "C" {
extern char D_006DC430[];
void func_00370560(void *r, void *d);
Node *func_001EEE40(Node *n);
}

extern "C" Node *func_001EF4CC(Node *self, Node *n)
{
    func_00370560(self->res, D_006DC430);
    if (self->child->children == 0)
        self->child->children = new list<Node *>;
    Node *r = func_001EEE40(n);
    self->child->children->push_back(r);
    n->parent = self->res;
    n->v2();
    return r;
}
