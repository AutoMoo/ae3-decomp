// func_002BA218: clear(): empties the std::vector<std::string> at 0xC, the std::string at 0x18, deletes the owned
// pointers of the std::vector<T *> at 0x28 and empties it, clears the two std::maps at 0x34/0x40, zeroes field 4.
// Notes: the tree's node count and the pointer vector's _M_finish must be reached through reference-returning inline
// helpers (node_count(), fin()); a direct member access through the inlined 'this' keeps &self->member in a saved
// register, while retail folds every access to self+offset and materialises &self->m0 only as the call argument.
// The vector<T *> must be passed to the for_each instance (func_005412A0) as iterator objects (a1 is loaded first).
#include "common.h"

typedef unsigned int size_t;
extern "C" void *memmove(void *d, const void *s, size_t n) throw();

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
struct Rep;
struct Str;
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_0049C148(void *a) throw();
extern "C" void func_00627FC0(Rep *r, const Alloc &a) throw();
extern "C" void func_00626D78(Str *s, u32 pos, u32 n1, u32 n2) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

static inline s32 exchange_and_add(s32 *p, s32 v) { s32 r = *p; *p += v; return r; }

struct Rep {
    u32 len, cap;
    s32 ref;
    void dispose(const Alloc &a) { if (exchange_and_add(&ref, -1) <= 0) func_00627FC0(this, a); }
};
struct Hider { char *p; ~Hider() { func_0049C148(this); } };
struct Str {
    Hider h;
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    u32 size() const { return rep()->len; }
    ~Str() { rep()->dispose(get_allocator()); }
    void clear();
};
inline void Str::clear() { func_00626D78(this, 0, size(), 0); }

template <class T> inline void destroy(T *p) { p->~T(); }

struct false_type {};
struct true_type {};
template <class T> struct Iter {
    T *cur;
    Iter() {}
    explicit Iter(T *const &p) : cur(p) {}
    T &operator*() const { return *cur; }
    Iter &operator++() { ++cur; return *this; }
    T *const &base() const { return cur; }
};
template <class T> inline bool operator!=(const Iter<T> &a, const Iter<T> &b) { return a.base() != b.base(); }
template <class T> inline int operator-(const Iter<T> &a, const Iter<T> &b) { return a.base() - b.base(); }

template <class I> inline void destroy_aux(I first, I last, false_type)
{
    for (; first != last; ++first) destroy(&*first);
}
template <class I> inline void destroy_aux(I, I, true_type) {}

template <class T> inline T *copy_ptr(T *first, T *last, T *out)
{
    for (int n = last - first; n > 0; --n) { *out = *first; ++first; ++out; }
    return out;
}
template <class T> inline T *copy_trivial(const T *first, const T *last, T *out)
{
    memmove(out, first, sizeof(T) * (last - first));
    return out + (last - first);
}

struct SVec {
    Str *start, *finish, *eos;
    typedef Iter<Str> I;
    I begin() { return I(start); }
    I end() { return I(finish); }
    I erase(I first, I last)
    {
        I i(copy_ptr(last.base(), end().base(), first.base()));
        destroy_aux(i, end(), false_type());
        finish = finish - (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
};

struct T;
struct DeleteObject {};
extern "C" DeleteObject func_005412A0(Iter<T *> first, Iter<T *> last, DeleteObject f) throw();

struct PVec {
    T **start, **finish, **eos;
    typedef Iter<T *> I;
    T **&fin() { return finish; }
    I begin() { return I(start); }
    I end() { return I(finish); }
    I erase(I first, I last)
    {
        I i(copy_trivial(last.base(), end().base(), first.base()));
        destroy_aux(i, end(), true_type());
        fin() = fin() - (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
};

struct NodeBase {
    s32 color;
    NodeBase *parent, *left, *right;
};
template <int N> struct Tree;
extern "C" void func_00541330(Tree<0> *t, NodeBase *x) throw();
extern "C" void func_0054139C(Tree<1> *t, NodeBase *x) throw();
template <int N> inline void tree_erase(Tree<N> *t, NodeBase *x);
template <> inline void tree_erase<0>(Tree<0> *t, NodeBase *x) { func_00541330(t, x); }
template <> inline void tree_erase<1>(Tree<1> *t, NodeBase *x) { func_0054139C(t, x); }
template <int N> struct Tree {
    NodeBase *header;
    u32 count;
    s32 cmp;
    u32 &node_count() { return count; }
    NodeBase *&root() const { return header->parent; }
    NodeBase *&leftmost() const { return header->left; }
    NodeBase *&rightmost() const { return header->right; }
    void clear()
    {
        if (node_count() != 0) {
            tree_erase<N>(this, root());
            leftmost() = header;
            root() = 0;
            rightmost() = header;
            node_count() = 0;
        }
    }
};

struct Obj {
    s32 x0;
    s32 x4;
    s32 x8;
    SVec names;
    Str str;
    s32 x1C[3];
    PVec ptrs;
    Tree<0> m0;
    Tree<1> m1;
};

extern "C" void func_002BA218(Obj *self)
{
    self->names.clear();
    self->str.clear();
    func_005412A0(self->ptrs.begin(), self->ptrs.end(), DeleteObject());
    self->ptrs.clear();
    self->m0.clear();
    self->m1.clear();
    self->x4 = 0;
}
