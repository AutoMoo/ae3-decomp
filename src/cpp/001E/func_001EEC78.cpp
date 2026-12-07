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
    void _M_incr() { _M_node = _M_node->_M_next; }
    bool operator==(const _List_iterator_base &__x) const { return _M_node == __x._M_node; }
    bool operator!=(const _List_iterator_base &__x) const { return _M_node != __x._M_node; }
};
template <class _Tp, class _Ref, class _Ptr>
struct _List_iterator : _List_iterator_base {
    typedef _List_iterator<_Tp, _Tp &, _Tp *> iterator;
    typedef _List_iterator<_Tp, _Ref, _Ptr> _Self;
    typedef _List_node<_Tp> _Node;
    _List_iterator(_Node *__x) : _List_iterator_base(__x) {}
    _List_iterator() {}
    _List_iterator(const iterator &__x) : _List_iterator_base(__x._M_node) {}
    _Ref operator*() const { return ((_Node *)_M_node)->_M_data; }
    _Self &operator++() { this->_M_incr(); return *this; }
    _Self operator++(int) { _Self __tmp = *this; this->_M_incr(); return __tmp; }
};
template <class _Tp>
struct list {
    typedef _List_node<_Tp> _Node;
    typedef _List_iterator<_Tp, _Tp &, _Tp *> iterator;
    _Node *_M_node;
    iterator begin() { return (_Node *)(_M_node->_M_next); }
    iterator end() { return _M_node; }
};
struct SHandle { void kill(); };
struct Item {
    virtual ~Item();
    char pad[8];
    SHandle *handle;
    void *res;
};
extern "C" {
int func_001F0244(Item *e);
int func_0037052C(void *r);
void *func_003704E8(void *r);
int func_001EF430(void *p, Item *e);
void func_004CEFA8(void *l);
}
struct Obj { char pad[0x14]; list<Item *> *items; };

extern "C" void func_001EEC78(Obj *self)
{
    for (list<Item *>::iterator it = self->items->begin(); it != self->items->end(); ++it) {
        func_001F0244(*it);
        if (func_0037052C((*it)->res)) {
            func_001EF430(func_003704E8((*it)->res), *it);
        }
        (*it)->handle->kill();
        delete *it;
    }
    func_004CEFA8(self->items);
}
