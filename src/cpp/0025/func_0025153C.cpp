#include "common.h"

typedef unsigned int size_t;
extern "C" size_t strlen(const char *) throw();

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
    bool is_leaked() const { return ref < 0; }
    void dispose(const Alloc &a);
};
extern "C" Rep D_00772900;
extern "C" void func_00626D48(Rep *r, const Alloc *a) throw();
inline void Rep::dispose(const Alloc &a) { func_00626D48(this, &a); }

struct input_iterator_tag {};
struct String;
extern "C" {
void func_00626C68(String *s) throw();
String *func_00627248(String *s, const char *str, size_t n) throw();
String *func_00627600(String *s, const char *str, size_t n) throw();
void func_00626FB0(String *s, const String *o) throw();
String *func_00627718(String *s, const String *o) throw();
void func_00626EF0(String *s) throw();
char *func_00626D00(const String *s, size_t pos, size_t n) throw();
String *func_00509B70(String *s, char *i1, char *i2, const char *k1, const char *k2, input_iterator_tag) throw();
extern const char D_006EB1D8[];
}

struct String {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)this; }
    String() : p(D_00772900.refcopy()) { Alloc(); }
    String(const String &o) { func_00626FB0(this, &o); }
    ~String() {
        rep()->dispose(get_allocator());
        func_00626C68(this);
    }
    String &operator=(const String &o) { func_00627718(this, &o); return *this; }
    String &operator=(const char *s) { func_00627248(this, s, strlen(s)); return *this; }
    String &append(const char *s) { func_00627600(this, s, strlen(s)); return *this; }
    void leak() { if (!rep()->is_leaked()) func_00626EF0(this); }
    char &operator[](size_t n) { leak(); return p[n]; }
    char *check(size_t pos) { return p + pos; }
    String &replace(char *i1, char *i2, const char *k1, const char *k2) {
        func_00509B70(this, i1, i2, k1, k2, input_iterator_tag()); return *this;
    }
    String &erase(size_t pos, size_t n) { return replace(check(pos), func_00626D00(this, pos, n), p, p); }
};

inline String operator+(const String &l, const char *r)
{
    String s(l);
    s.append(r);
    return s;
}

struct NodeBase {
    int color;
    NodeBase *parent;
    NodeBase *left;
    NodeBase *right;
};

extern "C" void func_0049C150(void *it) throw();

template <class V>
struct Node : NodeBase {
    V value;
};

template <class V>
struct Iter {
    NodeBase *node;
    Iter() {}
    Iter(Node<V> *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
    Iter &operator++() { func_0049C150(this); return *this; }
    V *operator->() const { return &((Node<V> *)node)->value; }
};
template <class V>
inline bool operator==(const Iter<V> &a, const Iter<V> &b) { return a.node == b.node; }
template <class V>
inline bool operator!=(const Iter<V> &a, const Iter<V> &b) { return a.node != b.node; }

struct Owner {
    virtual void f0() throw();
    virtual void release(s32 h) throw();
    s32 count;
};

struct Entry {
    s32 handle;
    s32 pad;
    Owner *owner;
};

struct InnerPair { s32 first; Entry *second; };
struct InnerMap;
extern "C" void func_0050B3FC(InnerMap *m) throw();
extern "C" void func_0041A3B0(void *p) throw();
struct InnerMap {
    Node<InnerPair> *header;
    Iter<InnerPair> begin() { return (Node<InnerPair> *&)header->left; }
    Iter<InnerPair> end() { return header; }
    ~InnerMap() { func_0050B3FC(this); }
    void operator delete(void *p) { func_0041A3B0(p); }
};

struct OuterPair { String first; InnerMap *second; };
typedef Iter<OuterPair> OIter;
struct Tree;
extern "C" OIter func_00509C10(Tree *t, const String *k) throw();
extern "C" NodeBase *func_004C9494(NodeBase *z, NodeBase *&root, NodeBase *&lm, NodeBase *&rm) throw();
extern "C" void func_0050B1E0(OuterPair *p) throw();
extern "C" void func_0050B47C(void *p, size_t n) throw();

struct Tree {
    Node<OuterPair> *header;
    s32 count;
    OIter find(const String &k) { return func_00509C10(this, &k); }
    OIter end() { return header; }
    void erase(OIter pos) {
        Node<OuterPair> *y = (Node<OuterPair> *)func_004C9494(pos.node, header->parent, header->left, header->right);
        func_0050B1E0(&y->value);
        func_0050B47C(y, 1);
        --count;
    }
};

struct Map {
    Tree t;
    OIter find(const String &k) { return t.find(k); }
    OIter end() { return t.end(); }
    void erase(OIter pos) { t.erase(pos); }
};

struct Self {
    String root;
    Map map;
};
static inline void erase2(Self *const s, OIter pos)
{
    Node<OuterPair> *y = (Node<OuterPair> *)func_004C9494(pos.node, s->map.t.header->parent, s->map.t.header->left, s->map.t.header->right);
    func_0050B1E0(&y->value);
    func_0050B47C(y, 1);
    --s->map.t.count;
}
static inline void erase1(Self *const s, OIter pos) { erase2(s, pos); }

extern "C" s32 func_0025153C(Self *const self, const char *name)
{
    String path;
    if (name) {
        if (name[0] == '/') {
            path = name + 1;
        } else {
            path = self->root + D_006EB1D8 + name;
        }
    } else {
        path = self->root;
    }
    if (path[0] == '/') {
        path.erase(0, 1);
    }
    OIter it;
    it = func_00509C10(&self->map.t, &path);
    if (it != self->map.end()) {
    InnerMap *m = it->second;
    Iter<InnerPair> j = m->begin();
    Iter<InnerPair> *pj = &j;
    if (j == m->end()) goto done;
top:
    {
        Entry *e = j->second;
        s32 h = e->handle;
        if (h) {
            Owner *o = e->owner;
            o->count--;
            o->release(h);
        }
        func_0041A3B0(e);
        ++*pj;
    }
    if (j != m->end()) goto top;
done:
    delete m;
    erase1(self, it);
    return 1;
    }
    return 0;
}
