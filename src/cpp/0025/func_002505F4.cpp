// func_002505F4: looks up (or creates) the resource entry for "<dir>/<name>" in a two-level
// map<string dir, map<string name, Res*>*>; a missing name retries without its ".sz" suffix. A new entry
// (state 0) queues a load request (Obj) on the deque at 0x14 and becomes state 1; state 2 returns the result
// at once. With flag == 0 the call locks/updates first and returns the result after updating again.
// GCC 3.2 libstdc++ COW std::string / std::map / std::deque shapes, out-of-line members through extern "C" names.
// Notes on the shape (all needed for the match):
// - Alloc has an empty inline destructor; ~String calls the out-of-line ~allocator (func_00626C70) explicitly,
//   and Hider derives from Alloc so allocator temporaries share stack slots with strings like retail.
// - In the outer map's inlined operator[] the iterator constructors are out of line (func_0050B3E8 /
//   func_0050B3F0, retail did not inline them there): written as tagged constructors calling those.
// - The new inner map's constructor takes a default Less() (empty class with a base and user constructors) whose
//   unused temporary keeps retail's stack slot at 0xE0; the node colour is an enum (its own alias set), and the
//   root/leftmost/rightmost stores go through Node *& casts like libstdc++ (_M_root() etc.).
// - deque::push_back is written out on self->queue (retail addresses the deque fields from self, as when
//   push_back's this is substituted, with &self->queue kept for the _M_push_back_aux call: func_0050A198).
typedef unsigned int size_t;
extern "C" {
size_t strlen(const char *) throw();
void *malloc(size_t) throw();
void *func_0044E280(size_t) throw();
void *func_0041B800(size_t) throw();
void func_004159F8(const char *) throw();
extern char D_006EB1D8[];
extern char D_006EB198[];
extern char D_006EB210[];
extern char D_006EB218[];
extern char D_0072BFB4;
}

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw() {} };
extern "C" void func_00626C70(Alloc *a) throw();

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
struct Hider : Alloc {
    char *p;
    Hider() {}
    Hider(char *d, const Alloc &a) : Alloc(a), p(d) {}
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
void func_00627128(String *s, const char *str, const Alloc &a) throw();
String *func_00627600(String *s, const char *str, size_t n) throw();
String *func_00509B70(String *s, char *i1, char *i2, char *k1, char *k2, int tag) throw();
void func_00627BC8(String *s, String *o) throw();
int func_00627E60(const String *s, const String *o) throw();
}

struct String {
    Hider h;
    String() { Alloc a; h.p = D_00772900.refcopy(); func_00626C70(&a); }
    String(const String &o) { func_00626FB0(this, &o); }
    String(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, a); }
    String(const String &o, size_t pos, size_t n) { func_00627038(this, &o, pos, n); }
    ~String()
    {
        const Alloc &a = get_allocator();
        rep()->dispose(a);
        func_00626C70(const_cast<Alloc *>(&a));
    }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return h; }
    char *data() const { return h.p; }
    size_t size() const { return rep()->len; }
    const char *c_str() const { data()[size()] = D_0072BFB4; return data(); }
    void leak() { if (!rep()->is_leaked()) func_00626EF0(this); }
    char &operator[](size_t i) { leak(); return data()[i]; }
    String &operator=(const String &o) { func_00627718(this, &o); return *this; }
    String &operator=(const char *s) { func_00627248(this, s, strlen(s)); return *this; }
    String &append(const char *s) { func_00627600(this, s, strlen(s)); return *this; }
    size_t rfind(const char *s, size_t pos = (size_t)-1) const { return func_00627D60(this, s, pos, strlen(s)); }
    char *check(size_t pos)
    {
        if (pos > size())
            func_004159F8(D_006EB218);
        return data() + pos;
    }
    String &erase(size_t pos, size_t n) { func_00509B70(this, check(pos), func_00626D00(this, pos, n), data(), data(), 0); return *this; }
    void swap(String &o) { func_00627BC8(this, &o); }
    int compare(const String &o) const { return func_00627E60(this, &o); }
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
inline bool operator<(const String &a, const String &b) { return a.compare(b) < 0; }
struct BF { BF() {} BF(const BF &) {} };
struct Less : BF { bool operator()(const String &a, const String &b) const { return a < b; } };

enum Color { red = 0, black = 1 };
struct NodeBase {
    Color color;
    NodeBase *parent, *left, *right;
};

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
template <class V> inline bool operator!=(const Iter<V> &a, const Iter<V> &b) { return a.node != b.node; }

// inner: map<string, Res *>
struct Res {
    static void *operator new(size_t n) { return func_0041B800(n); }
    int value;
    int f4;
    int arg;
    int state;
    Res(int a) : value(0), f4(0), arg(a), state(0) {}
};
struct InnerPair { String first; Res *second; };
typedef Iter<InnerPair> InnerIter;
struct InnerMap;
extern "C" InnerIter func_00509CC8(InnerMap *m, const String &k) throw();
extern "C" Res *&func_0050B2E4(InnerMap *m, const String &k) throw();
struct InnerMap {
    static void *operator new(size_t n) { return func_0041B800(n); }
    Node<InnerPair> *header;
    size_t count;
    int comp;
    InnerMap(const Less &c = Less())
    {
        header = 0;
        void *p = malloc(sizeof(Node<InnerPair>));
        if (p == 0)
            p = func_0044E280(sizeof(Node<InnerPair>));
        header = (Node<InnerPair> *)p;
        count = 0;
        header->color = red;
        (Node<InnerPair> *&)header->parent = 0;
        (Node<InnerPair> *&)header->left = header;
        (Node<InnerPair> *&)header->right = header;
    }
    InnerIter find(const String &k) { return func_00509CC8(this, k); }
    InnerIter end() { return InnerIter(header); }
    Res *&operator[](const String &k) { return func_0050B2E4(this, k); }
};

// outer: map<string, InnerMap *>
struct Key {
    char *p;
    Key(const String &o) { func_00626FB0((String *)this, &o); }
    const String &str() const { return *(const String *)this; }
};
struct OuterPair {
    Key first;
    InnerMap *second;
    OuterPair(const String &k, InnerMap *const &v) : first(k), second(v) {}
    ~OuterPair();
};
extern "C" void func_0050B1E0(OuterPair *p) throw();
inline OuterPair::~OuterPair() { func_0050B1E0(this); }

struct OuterIter;
extern "C" void func_0050B3E8(OuterIter *it, Node<OuterPair> *n) throw();
extern "C" void func_0050B3F0(OuterIter *it, const OuterIter *o) throw();
struct OuterIter {
    NodeBase *node;
    OuterIter() {}
    OuterIter(Node<OuterPair> *n) { node = n; }
    OuterIter(const OuterIter &o) { node = o.node; }
    // the same constructors, called out of line
    OuterIter(Node<OuterPair> *n, int) { func_0050B3E8(this, n); }
    OuterIter(const OuterIter &o, int) { func_0050B3F0(this, &o); }
    OuterPair &operator*() const { return ((Node<OuterPair> *)node)->value; }
    OuterPair *operator->() const { return &((Node<OuterPair> *)node)->value; }
};
inline bool operator==(const OuterIter &a, const OuterIter &b) { return a.node == b.node; }

struct OuterMap;
extern "C" OuterIter func_00509C10(OuterMap *m, const String &k) throw();
extern "C" OuterIter func_00509FB0(OuterMap *m, const String &k) throw();
extern "C" OuterIter func_0050A030(OuterMap *m, OuterIter pos, const OuterPair &v) throw();
struct OuterMap {
    Node<OuterPair> *header;
    size_t count;
    Less comp;
    Less key_comp() const { return comp; }
    OuterIter find(const String &k) { return func_00509C10(this, k); }
    OuterIter end() { return OuterIter(header); }
    OuterIter lower_bound(const String &k) { return func_00509FB0(this, k); }
    OuterIter insert(OuterIter pos, const OuterPair &v) { return func_0050A030(this, OuterIter(pos, 0), v); }
    InnerMap *&operator[](const String &k)
    {
        OuterIter i = lower_bound(k);
        if (i == OuterIter(header, 0) || k < (*i).first.str())
            i = insert(i, OuterPair(k, (InnerMap *)0));
        return (*i).second;
    }
};

// load request
struct Obj {
    static void *operator new(size_t n) { return func_0041B800(n); }
    String name;
    int f4;
    int f8;
    int padC[2];
    int f14;
    int f18;
    int pad1C[17];
    Res *res;
    Obj(const String &n) : name(n), f4(0), f8(-1), f14(0), f18(0), res(0) {}
};

inline void *operator new(size_t, void *p) throw() { return p; }
template <class T1, class T2>
inline void _Construct(T1 *p, const T2 &v) { new ((void *)p) T1(v); }
template <class T>
struct DIter {
    T *cur, *first, *last;
    T **node;
};
struct ObjDeque;
extern "C" void func_0050A198(ObjDeque *d, Obj *const &x) throw();
struct ObjDeque {
    Obj ***map;
    size_t map_size;
    DIter<Obj *> start, finish;
    void push_back(Obj *const &x)
    {
        if (finish.cur != finish.last - 1) {
            _Construct(finish.cur, x);
            ++finish.cur;
        } else
            func_0050A198(this, x);
    }
};

struct FileTable {
    String base;
    OuterMap dirs;
    int pad10;
    ObjDeque queue;
};

extern "C" int func_002520F8(FileTable *self, int x) throw();
extern "C" int func_0024FA04(FileTable *self, int x) throw();

extern "C" int func_002505F4(FileTable *self, const char *file, int arg, int flag)
{
    if (flag == 0) {
        func_002520F8(self, 1);
        func_0024FA04(self, 1);
    }
    int ret = 0;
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
    if (it == self->dirs.end()) {
        self->dirs[dir] = new InnerMap;
        it = self->dirs.find(dir);
    }
    InnerMap *in = it->second;
    InnerIter it2;
    it2 = in->find(name);
    if (it2 == in->end()) {
        size_t p = name.rfind(D_006EB210, name.size() - 3);
        if (p != (size_t)-1) {
            String t(name);
            t.erase(t.size() - 3, 3);
            it2 = in->find(t);
            if (it2 != in->end())
                name.swap(t);
        }
    }
    if (it2 == in->end()) {
        (*in)[name] = new Res(arg);
        it2 = in->find(name);
    }
    Res *r = it2->second;
    if (r->state == 2)
        return r->value;
    if (r->state == 0) {
        Obj *o = new Obj(path.c_str());
        o->res = r;
        ObjDeque *q = &self->queue;
        if (self->queue.finish.cur != self->queue.finish.last - 1) {
            _Construct(self->queue.finish.cur, o);
            ++self->queue.finish.cur;
        } else
            func_0050A198(q, o);
        r->state = 1;
    }
    if (flag == 0) {
        func_0024FA04(self, 1);
        ret = r->value;
    }
    return ret;
}
