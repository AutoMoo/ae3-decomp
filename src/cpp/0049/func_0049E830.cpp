#include "common.h"

struct Obj {
    virtual ~Obj();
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
    _List_iterator(const _List_iterator &x) : _M_node(x._M_node) {}
    T &operator*() const { return ((_List_node<T> *)_M_node)->_M_data; }
    bool operator!=(const _List_iterator &x) const { return _M_node != x._M_node; }
    _List_iterator operator++(int) { _List_iterator tmp = *this; _M_node = _M_node->_M_next; return tmp; }
    _List_iterator operator--(int) { _List_iterator tmp = *this; _M_node = _M_node->_M_prev; return tmp; }
};

template <class T> struct list;

extern "C" {
extern s32 D_0063D57C;
_List_iterator<Obj *> func_0049E9E4(list<Obj *> *l, _List_iterator<Obj *> pos) throw();
s32 func_00160ADC(Obj *o, f32 f) throw();
}

template <class T>
struct list {
    _List_node<T> *_M_node;
    _List_iterator<T> begin() { return _M_node->_M_next; }
    _List_iterator<T> end() { return _M_node; }
};

extern "C" void func_0049E830(list<Obj *> *l, f32 f)
{
    for (_List_iterator<Obj *> it = l->begin(); it != l->end(); it++) {
        Obj *p = *it;
        if (func_00160ADC(p, f) == 2) {
            if (p) delete p;
            it = func_0049E9E4(l, it);
            D_0063D57C--;
            it--;
        }
    }
}
