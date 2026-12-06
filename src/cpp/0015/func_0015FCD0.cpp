// func_0015FCD0: walks a std::list<O_0015F580 *> (GCC 3.2 libstdc++ shape) and deletes every element whose id
// (+0xF4) equals the argument (-1 = all), erasing its node. func_0015F580 = ~O_0015F580, func_0041A3B0 = operator
// delete, func_0049D00C = list<T *>::erase (out of line).
struct O_0015F580;
extern "C" void func_0015F580(O_0015F580 *self) throw();
extern "C" void func_0041A3B0(void *p) throw();

struct O_0015F580 {
    char pad[0xF4];
    int id;
    ~O_0015F580() { func_0015F580(this); }
};
inline void operator delete(void *p) throw() { func_0041A3B0(p); }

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
    void _M_decr() { _M_node = _M_node->_M_prev; }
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
    _Self &operator--() { this->_M_decr(); return *this; }
    _Self operator--(int) { _Self __tmp = *this; this->_M_decr(); return __tmp; }
};
template <class _Tp>
struct list {
    typedef _List_node<_Tp> _Node;
    typedef _List_iterator<_Tp, _Tp &, _Tp *> iterator;
    _Node *_M_node;
    iterator begin() { return (_Node *)(_M_node->_M_next); }
    iterator end() { return _M_node; }
    iterator erase(iterator __position);
};

struct Mgr {
    char pad[8];
    list<O_0015F580 *> objs;
};
struct Owner {
    Mgr *mgr;
};

extern "C" int func_0015FCD0(Owner *self, int id)
{
    for (list<O_0015F580 *>::iterator it = self->mgr->objs.begin(); it != self->mgr->objs.end(); it++) {
        O_0015F580 *&p = *it;
        if (p && (id == -1 || p->id == id)) {
            delete p;
            p = 0;
            it = self->mgr->objs.erase(it);
            it--;
        }
    }
    return 0;
}
