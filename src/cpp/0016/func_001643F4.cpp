#include "common.h"
typedef unsigned int size_t;

extern "C" {
void *func_0044E420(size_t) throw();
extern s32 D_0063D57C;
extern f32 D_0063D86C;
}

inline void *operator new(size_t, void *p) throw() { return p; }

template <class T1, class T2>
inline void _Construct(T1 *p, const T2 &value) { new ((void *)p) T1(value); }

struct _List_node_base {
    _List_node_base *_M_next;
    _List_node_base *_M_prev;
};

template <class T>
struct _List_node : public _List_node_base {
    T _M_data;
};

template <class T>
struct _List_iterator {
    _List_node_base *_M_node;
    _List_iterator(_List_node_base *x) : _M_node(x) {}
    _List_iterator(const _List_iterator &x) : _M_node(x._M_node) {}
};

template <class T>
struct list {
    _List_node<T> *_M_node;
    _List_node<T> *_M_get_node() {
        return (_List_node<T> *)func_0044E420(sizeof(_List_node<T>));
    }
    _List_node<T> *_M_create_node(const T &x) {
        _List_node<T> *p = _M_get_node();
        _Construct(&p->_M_data, x);
        D_0063D57C++;
        return p;
    }
    _List_iterator<T> end() { return _List_iterator<T>(_M_node); }
    _List_iterator<T> insert(_List_iterator<T> pos, const T &x) {
        _List_node<T> *tmp = _M_create_node(x);
        tmp->_M_next = pos._M_node;
        tmp->_M_prev = pos._M_node->_M_prev;
        pos._M_node->_M_prev->_M_next = tmp;
        pos._M_node->_M_prev = tmp;
        return tmp;
    }
    void push_back(const T &x) { insert(end(), x); }
};

struct Obj;
struct Ref {
    Obj *p;
    Ref(Obj *q) : p(q) {}
    Ref(const Ref &o) : p(o.p) {}
};

struct Item {
    u8 pad[0x38];
    f32 f38;
};

struct Self {
    u8 pad[0xC0];
    f32 fC0;
    u8 padC4[0x11C - 0xC4];
    void *f11C;
    list<Ref> *f120;
    u8 *f124;
};

extern "C" {
s32 func_0015F5EC(void *p) throw();
Item *func_0015F634(void *p, s32 i) throw();
struct Obj *func_0015F684(void *p, Self *self, s32 i) throw();
}

extern "C" void func_001643F4(Self *self)
{
    s32 n = func_0015F5EC(self->f11C);
    s32 i;
    for (i = 0; i < n; i++) {
        if (self->f124[i] != 0)
            continue;
        Item *it = func_0015F634(self->f11C, i);
        if (it == 0)
            continue;
        if (!((self->fC0 - it->f38) * D_0063D86C >= -5e-06f))
            continue;
        struct Obj *v = func_0015F684(self->f11C, self, i);
        if (v == 0)
            continue;
        self->f120->insert(self->f120->end(), v);
        self->f124[i] = 1;
    }
}
