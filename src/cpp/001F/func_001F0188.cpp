// func_001F0188: if the item is active (+4) and not yet done (+7), runs three of its virtual methods and then
// recurses into every child listed in its std::list (GCC 3.2 libstdc++ shape; func_003704E8 maps an entry to
// its item).
struct ListNodeBase {
    ListNodeBase *_M_next;
    ListNodeBase *_M_prev;
};
template <class _Tp>
struct ListNode : ListNodeBase {
    _Tp _M_data;
};
struct ListIterBase {
    ListNodeBase *_M_node;
    ListIterBase(ListNodeBase *__x) : _M_node(__x) {}
    void _M_incr() { _M_node = _M_node->_M_next; }
    bool operator!=(const ListIterBase &__x) const { return _M_node != __x._M_node; }
};
template <class _Tp>
struct ListIter : ListIterBase {
    ListIter(ListNode<_Tp> *__x) : ListIterBase(__x) {}
    ListIter(const ListIter &__x) : ListIterBase(__x._M_node) {}
    _Tp &operator*() const { return ((ListNode<_Tp> *)_M_node)->_M_data; }
    ListIter &operator++() { _M_incr(); return *this; }
};
template <class _Tp>
struct list {
    typedef ListIter<_Tp> iterator;
    ListNode<_Tp> *_M_node;
    iterator begin() { return (ListNode<_Tp> *)_M_node->_M_next; }
    iterator end() { return _M_node; }
};

struct Item;
extern "C" {
Item *func_003704E8(int id) throw();
void func_001F0188(Item *it);
}

struct Children {
    list<int> *l;
};

struct Item {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    unsigned char b4, b5, b6, b7;
    Children *children;
};

extern "C" void func_001F0188(Item *it)
{
    if (!it->b4 || it->b7)
        return;
    it->v10();
    it->v5();
    it->v11();
    if (it->children->l) {
        for (list<int>::iterator i = it->children->l->begin(); i != it->children->l->end(); ++i)
            func_001F0188(func_003704E8(*i));
    }
}
