// func_00251040: removes the entry "<dir>/<name>" from a two-level map<string dir, map<string name, Res*>*>.
// The path is relative to the object's base name unless it starts with '/'.
// GCC 3.2 libstdc++ COW std::string / std::map shapes, out-of-line members reached through extern "C" names.
// The two maps need distinct iterator types (no stack-slot sharing between their temporaries), and the node
// count is decremented through a reference accessor so its address folds to 8(this) like retail.
// func_00509C10 / func_00509CC8 = _Rb_tree::find, func_004C9494 = _Rb_tree_rebalance_for_erase,
// func_0050B3FC = inner map destructor, func_0041A3B0 = operator delete, D_006EB1D8 = "/".
typedef unsigned int size_t;
extern "C" {
size_t strlen(const char *) throw();
void free(void *) throw();
void func_0041A3B0(void *) throw();
void func_004159F8(const char *) throw();
extern char D_006EB1D8[];
extern char D_006EB198[];
}

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    size_t len, cap;
    int ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
    bool is_leaked() const { return ref < 0; }
    void dispose(const Alloc &a);
};
extern "C" Rep D_00772900;
extern "C" void func_00626D48(Rep *r, const Alloc *a) throw();
inline void Rep::dispose(const Alloc &a) { func_00626D48(this, &a); }

struct String;
struct Hider {
    char *p;
    Hider() {}
    Hider(char *d, const Alloc &a) : p(d) {}
    ~Hider();
};
extern "C" void func_00626C68(Hider *h) throw();
inline Hider::~Hider() { func_00626C68(this); }

extern "C" {
void func_00626EF0(String *s) throw();
char *func_00626D00(const String *s, size_t pos, size_t n) throw();
String *func_00627248(String *s, const char *str, size_t n) throw();
size_t func_00627D60(const String *s, const char *str, size_t pos, size_t n) throw();
void func_00627038(String *s, const String *o, size_t pos, size_t n) throw();
String *func_00627718(String *s, const String *o) throw();
void func_00626FB0(String *s, const String *o) throw();
String *func_00627600(String *s, const char *str, size_t n) throw();
String *func_00509B70(String *s, char *i1, char *i2, char *k1, char *k2, int tag) throw();
}

struct String {
    Hider h;
    String() : h(D_00772900.refcopy(), Alloc()) {}
    String(const String &o) { func_00626FB0(this, &o); }
    String(const String &o, size_t pos, size_t n) { func_00627038(this, &o, pos, n); }
    ~String() { rep()->dispose(get_allocator()); }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    char *data() const { return h.p; }
    size_t size() const { return rep()->len; }
    void leak() { if (!rep()->is_leaked()) func_00626EF0(this); }
    char &operator[](size_t i) { leak(); return data()[i]; }
    String &operator=(const String &o) { func_00627718(this, &o); return *this; }
    String &operator=(const char *s) { func_00627248(this, s, strlen(s)); return *this; }
    String &append(const char *s) { func_00627600(this, s, strlen(s)); return *this; }
    size_t rfind(const char *s, size_t pos = (size_t)-1) const { return func_00627D60(this, s, pos, strlen(s)); }
    String &erase(size_t pos, size_t n) { func_00509B70(this, data() + pos, func_00626D00(this, pos, n), data(), data(), 0); return *this; }
    String substr(size_t pos = 0, size_t n = (size_t)-1) const
    {
        if (pos > size())
            func_004159F8(D_006EB198);
        return String(*this, pos, n);
    }
};
inline String operator+(const String &a, const char *b)
{
    String s(a);
    s.append(b);
    return s;
}

struct NodeBase {
    int color;
    NodeBase *parent, *left, *right;
};
extern "C" NodeBase *func_004C9494(NodeBase *z, NodeBase *&root, NodeBase *&leftmost, NodeBase *&rightmost) throw();

template <class V> struct Node : NodeBase { V value; };
template <class V> struct Iter {
    NodeBase *node;
    Iter() {}
    Iter(Node<V> *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
    V &operator*() const { return ((Node<V> *)node)->value; }
    V *operator->() const { return &((Node<V> *)node)->value; }
};
template <class V> inline bool operator==(const Iter<V> &a, const Iter<V> &b) { return a.node == b.node; }

template <class V> struct Tree {
    Node<V> *header;
    size_t count;
    Iter<V> end() { return Iter<V>(header); }
    size_t &node_count() { return count; }
    void put_node(Node<V> *p);
    void destroy_node(Node<V> *p) { p->value.~V(); put_node(p); }
    void erase(Iter<V> pos)
    {
        Node<V> *y = (Node<V> *)func_004C9494(pos.node, header->parent, header->left, header->right);
        destroy_node(y);
        --node_count();
    }
};

// inner: map<string, Res *>
struct Counted { virtual void f0() throw(); virtual void Release(void *p) throw(); int refs; };
struct Res {
    void *ptr;
    int f4;
    Counted *ctrl;
    ~Res() { if (ptr) { ctrl->refs--; ctrl->Release(ptr); } }
};
struct Key { char *p; };
struct InnerPair { Key first; Res *second; ~InnerPair(); };
extern "C" void func_0050B274(InnerPair *p) throw();
inline InnerPair::~InnerPair() { func_0050B274(this); }
extern "C" void func_0050B2C4(Node<InnerPair> *p, size_t n) throw();
template <> inline void Tree<InnerPair>::put_node(Node<InnerPair> *p) { func_0050B2C4(p, 1); }
typedef Iter<InnerPair> InnerIter;

struct InnerMap;
extern "C" InnerIter func_00509CC8(InnerMap *m, const String &k) throw();
extern "C" void func_0050B3FC(InnerMap *m) throw();
struct InnerMap {
    Tree<InnerPair> t;
    InnerIter find(const String &k) { return func_00509CC8(this, k); }
    InnerIter end() { return t.end(); }
    size_t size() { return t.node_count(); }
    void erase(InnerIter pos) { t.erase(pos); }
    ~InnerMap() { func_0050B3FC(this); }
};

// outer: map<string, InnerMap *>
struct OuterPair { Key first; InnerMap *second; ~OuterPair(); };
extern "C" void func_0050B1E0(OuterPair *p) throw();
inline OuterPair::~OuterPair() { func_0050B1E0(this); }
template <> inline void Tree<OuterPair>::put_node(Node<OuterPair> *p) { free(p); }
typedef Iter<OuterPair> OuterIter;
struct OuterMap;
extern "C" OuterIter func_00509C10(OuterMap *m, const String &k) throw();
struct OuterMap {
    Tree<OuterPair> t;
    OuterIter find(const String &k) { return func_00509C10(this, k); }
    OuterIter end() { return t.end(); }
    void erase(OuterIter pos) { t.erase(pos); }
};

inline void operator delete(void *p) throw() { func_0041A3B0(p); }

struct FileTable {
    String base;
    OuterMap dirs;
};

extern "C" int func_00251040(FileTable *self, const char *file)
{
    String path, dir, name;
    if (*file == '/')
        path = file + 1;
    else
        path = self->base + D_006EB1D8 + file;
    if (path[0] == '/')
        path.erase(0, 1);
    size_t pos = path.rfind(D_006EB1D8);
    if (pos != (size_t)-1) {
        dir = path.substr(0, pos);
        name = path.substr(pos + 1);
    } else {
        dir = D_006EB1D8;
        name = path;
    }
    OuterIter it;
    it = self->dirs.find(dir);
    if (it == self->dirs.end())
        return 0;
    InnerMap *in = it->second;
    InnerIter it2;
    it2 = in->find(name);
    if (it2 == in->end())
        return 0;
    Res *r = it2->second;
    r->~Res();
    operator delete(r);
    in->erase(it2);
    if (in->size() == 0) {
        delete in;
        self->dirs.erase(it);
    }
    return 1;
}
