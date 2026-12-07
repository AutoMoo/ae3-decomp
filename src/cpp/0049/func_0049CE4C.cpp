// Walks a std::list<Obj*> (GCC 3.2 libstdc++): returns 0x8000 if any element's virtual (slot 4) result has bit 0x8000.
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual unsigned int f();
};

struct _List_node_base {
    _List_node_base *_M_next;
    _List_node_base *_M_prev;
};
template <class T>
struct _List_node : _List_node_base {
    T _M_data;
};

template <class T>
struct _List_iterator {
    _List_node_base *_M_node;
    _List_iterator(_List_node_base *x) : _M_node(x) {}
    _List_iterator(const _List_iterator &o) : _M_node(o._M_node) {}
    T &operator*() const { return ((_List_node<T> *)_M_node)->_M_data; }
    void _M_incr() { _M_node = _M_node->_M_next; }
    _List_iterator operator++(int) { _List_iterator tmp = *this; _M_incr(); return tmp; }
    bool operator==(const _List_iterator &x) const { return _M_node == x._M_node; }
    bool operator!=(const _List_iterator &x) const { return _M_node != x._M_node; }
};

template <class T>
struct list {
    _List_node<T> *_M_node;
    _List_iterator<T> begin() { return _List_iterator<T>(_M_node->_M_next); }
    _List_iterator<T> end() { return _List_iterator<T>(_M_node); }
};

extern "C" unsigned int func_0049CE4C(list<Obj *> *l)
{
    for (_List_iterator<Obj *> it = l->begin(); it != l->end(); it++) {
        if ((*it)->f() & 0x8000)
            return 0x8000;
    }
    return 0;
}
