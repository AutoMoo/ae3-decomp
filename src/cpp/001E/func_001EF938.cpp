#include "common.h"
typedef unsigned int size_t;

extern "C" s32 memcmp(const void *a, const void *b, size_t n) throw();

template <class T> inline const T &min(const T &a, const T &b) { if (b < a) return b; return a; }

struct Rep { size_t len, cap; s32 ref; };
struct Str {
    char *p;
    char *data() const { return p; }
    Rep *rep() const { return &((Rep *)p)[-1]; }
    size_t size() const { return rep()->len; }
    s32 compare(const Str &str) const
    {
        size_t sz = size();
        size_t osz = str.size();
        s32 r = memcmp(data(), str.data(), min(sz, osz));
        if (!r)
            r = sz - osz;
        return r;
    }
};
inline bool operator==(const Str &a, const Str &b) { return a.compare(b) == 0; }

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
};
template <class _Tp>
struct list {
    typedef _List_node<_Tp> _Node;
    typedef _List_iterator<_Tp, _Tp &, _Tp *> iterator;
    _Node *_M_node;
    iterator begin() { return (_Node *)(_M_node->_M_next); }
    iterator end() { return _M_node; }
};

struct Child;
struct Node {
    void *vtbl;
    u8 b4, b5, b6, b7;
    Child *child;
};
struct Child {
    list<void *> *children;
    Str name;
};

extern "C" Node *func_003704E8(void *r) throw();
extern "C" void *func_003705AC(void) throw();

extern "C" void *func_001EF938(Node *self, const Str *s)
{
    list<void *>::iterator it;
    if (self->child->children != 0) {
        for (it = self->child->children->begin(); it != self->child->children->end(); ++it) {
            if (func_003704E8(*it)->child->name == *s && !func_003704E8(*it)->b5)
                goto found;
        }
    }
    return func_003705AC();
found:
    return *it;
}
