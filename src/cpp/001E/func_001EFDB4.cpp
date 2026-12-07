// func_001EFDB4: debug tree dump. Builds an indent std::string (D_006DC448 at depth 0, then depth*4 copies of
// D_006DC458), then indent + D_006DC460 + node name + D_006DC468 + node type + D_006DC478 (the print itself was
// compiled out), then recurses into every child in the node's std::list with depth + 1 (GCC 3.2 COW string).
#include "common.h"

extern "C" u32 strlen(const char *) throw();

struct Alloc { Alloc() {} char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; char *refdata() { return (char *)(this + 1); } char *refcopy() { ref++; return refdata(); } };
struct String;

extern "C" {
extern Rep D_00772900;
extern char D_006DC448[];
extern char D_006DC458[];
extern char D_006DC460[];
extern char D_006DC468[];
extern char D_006DC478[];
void func_00627128(String *s, const char *str, const Alloc *a) throw();
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_00626C68(String *s) throw();
void func_00626FB0(String *a, const String *b) throw();
String *func_00627248(String *s, const char *str, u32 n) throw();
String *func_00627600(String *s, const char *str, u32 n) throw();
String *func_00627718(String *a, const String *b) throw();
}

struct String {
    char *p;
    String() { Alloc a; p = D_00772900.refcopy(); func_00626C70(&a); }
    String(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, &a); }
    String(const String &o) { func_00626FB0(this, &o); }
    ~String()
    {
        Alloc a;
        func_00626D48((Rep *)p - 1, &a);
        func_00626C70(&a);
        func_00626C68(this);
    }
    String &operator=(const char *s) { func_00627248(this, s, strlen(s)); return *this; }
    String &operator=(const String &o) { func_00627718(this, &o); return *this; }
    String &append(const char *s) { func_00627600(this, s, strlen(s)); return *this; }
} __attribute__((aligned(16)));

extern "C" String func_0049BF08(const String &a, const String &b) throw();

inline String operator+(const String &a, const String &b) { return func_0049BF08(a, b); }
inline String operator+(const String &a, const char *b)
{
    String s(a);
    s.append(b);
    return s;
}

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

extern "C" void *func_003704E8(void *r) throw();
struct Node;
extern "C" void func_001EFDB4(Node *self, s32 depth) throw();

struct Child {
    list<void *> *children;
    char *name;
    char *type;
};
struct Node {
    s32 pad0[2];
    Child *child;
};

extern "C" void func_001EFDB4(Node *self, s32 depth) throw()
{
    String indent;
    if (depth == 0)
        indent = D_006DC448;
    for (s32 i = 0; i < depth * 4; i++)
        indent = indent + D_006DC458;
    indent = indent + String(D_006DC460) + *(const String *)&self->child->name + D_006DC468 + *(const String *)&self->child->type + D_006DC478;
    if (self->child->children != 0) {
        for (list<void *>::iterator it = self->child->children->begin(); it != self->child->children->end(); ++it) {
            func_001EFDB4((Node *)func_003704E8(*it), depth + 1);
        }
    }
}
