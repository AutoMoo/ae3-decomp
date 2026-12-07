// Owner constructor: builds the Mgr (vector<Item*>, map<String, Item*>, deque) and registers five items.
// Registration 1 has map::operator[] and vector::push_back inlined; registrations 2-5 call them out of line.
// The end() iterator is built by an out-of-line call (func_005B4B28) that takes the header node as an argument;
// written that way, `move a0,<end slot>` directly follows the find call and the scheduler keeps it with the call,
// which gives registrations 3 and 4 their `move a1` before `move a0` order.
#include "common.h"
typedef unsigned int size_t;

extern "C" {
void *func_0041B800(size_t) throw();
void *malloc(size_t) throw();
void *func_0044E280(size_t) throw();
int memcmp(const void *, const void *, size_t) throw();
extern s32 D_00635478;
extern char D_006B3E88[];
extern char D_006B3E58[];
extern char D_006B3EA0[];
extern char D_006B3E40[];
extern char D_006B3E70[];
extern char D_006B3DF0[];
extern char D_006B3DC8[];
extern char D_006B3E18[];
extern char D_007138C0[];
extern char D_007138C8[];
extern char D_007138D0[];
extern char D_007138D8[];
extern char D_007138E0[];
}

inline void *operator new(size_t, void *p) throw() { return p; }

template <class T>
inline const T &min(const T &a, const T &b)
{
    if (b < a)
        return b;
    return a;
}

struct VAlloc { VAlloc() throw() {} VAlloc(const VAlloc &) throw() {} };
struct MAlloc { MAlloc() throw() {} MAlloc(const MAlloc &) throw() {} };
struct CAlloc { CAlloc() throw() {} CAlloc(const CAlloc &) throw() {} };
struct Alloc { Alloc() throw() {} ~Alloc() throw(); } __attribute__((aligned(16)));
extern "C" void func_004A0408(Alloc *) throw();
inline Alloc::~Alloc() throw() { func_004A0408(this); }

static inline int traits_compare(const char *__s1, const char *__s2, size_t __n)
{
    return memcmp(__s1, __s2, __n);
}

struct StrBase {
    char *p;
    struct Rep { size_t len; size_t cap; int ref; };
    Rep *rep() const { return &((Rep *)p)[-1]; }
    size_t size() const { return rep()->len; }
    const char *data() const { return p; }
    int compare(const StrBase &o) const {
        const size_t __size = size();
        const size_t __osize = o.size();
        const size_t __len = min(__size, __osize);
        int __r = traits_compare(data(), o.data(), __len);
        if (!__r) __r = __size - __osize;
        return __r;
    }
};
extern "C" void func_00627128(StrBase *, const char *, const CAlloc *) throw();
extern "C" void func_006271F8(StrBase *) throw();
extern "C" void func_00626FB0(StrBase *, const StrBase *) throw();
struct String : StrBase {
    String(const char *s, const CAlloc &a = CAlloc()) throw();
    String(const String &o) throw();
    ~String() throw();
};
inline String::String(const char *s, const CAlloc &a) throw() { func_00627128(this, s, &a); }
inline String::String(const String &o) throw() { func_00626FB0(this, &o); }
inline String::~String() throw() { func_006271F8(this); }
struct KStr : StrBase {
    KStr(const StrBase &o) { func_00626FB0(this, &o); }
};

struct Item {
    void *vt;
    StrBase s4;
    void *v[3];
    StrBase m_name;
    StrBase s18;
    const String &name() const { return (const String &)m_name; }
    Item(const String &s) throw();
    static void *operator new(size_t n) { return func_0041B800(n); }
};
extern "C" void func_003583F0(Item *, const String &) throw();
inline Item::Item(const String &s) throw() { func_003583F0(this, s); }
struct ItemD : Item {
    ItemD(const char *n, void *vtbl) throw() : Item(String(n)) { vt = vtbl; }
};

struct Value {
    KStr first;
    Item *second;
    Value(const StrBase &k, Item *const &v) : first(k), second(v) {}
    ~Value();
};
extern "C" void func_005B4A68(Value *) throw();
inline Value::~Value() { func_005B4A68(this); }

struct Node {
    int color;
    Node *parent;
    Node *left;
    Node *right;
    Value v;
};

struct Iter {
    Node *node;
    Iter() {}
    Iter(Node *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
    Value &operator*() const { return node->v; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.node == b.node; }

struct IterO : Iter {
    IterO(const Iter &o);
};
extern "C" void func_005B4BFC(IterO *, const Iter *) throw();
inline IterO::IterO(const Iter &o) { func_005B4BFC(this, &o); }

struct Map;
extern "C" Iter func_005B3CEC(Map *, const String &) throw();
// The _Rb_tree_iterator(_Link_type) constructor, called out of line: the hidden return slot goes in a0 and the
// header node in a1, loaded straight into the argument register (no inline-parameter pseudo).
extern "C" Iter func_005B4B28(Node *) throw();
extern "C" Iter func_005B3DA4(Map *, const String &) throw();
extern "C" Iter func_005B3E24(Map *, IterO pos, const Value &) throw();
extern "C" Item *&func_005B4B30(Map *, const String &) throw();

struct Map {
    Node *header;
    size_t count;
    static Node *get_node() {
        void *h = malloc(0x18);
        if (h == 0)
            h = func_0044E280(0x18);
        return (Node *)h;
    }
    void init(const MAlloc &) {
        header = 0;
        header = get_node();
        header->color = 0;
        header->parent = 0;
        count = 0;
        header->left = header;
        header->right = header;
    }
    Iter find(const String &k) { return func_005B3CEC(this, k); }
    Iter end() { return Iter(header); }
    Iter end_ctor() { return func_005B4B28(header); }
    Iter lower_bound(const String &k) { return func_005B3DA4(this, k); }
    Iter insert(Iter pos, const Value &v) { return func_005B3E24(this, pos, v); }
};

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
};
typedef __normal_iterator<Item **> VIter;

struct Vec;
extern "C" void func_005B3F8C(Vec *, VIter, Item *const &) throw();
extern "C" void func_005B4C08(Vec *, Item *const &) throw();
struct Vec {
    Item **start;
    Item **finish;
    Item **eos;
    VIter end() { return VIter(finish); }
};

struct Sub { s32 a[3]; };
extern "C" void func_004A03F8(Sub *, const Alloc *) throw();

struct Owner;
struct Mgr {
    s32 m0;
    Vec v;
    Map map;
    char pad[0x11C - 0x18];
    Owner *owner;
    Sub sub;
    void *m12C;
};

struct Base;
struct Owner {
    s32 m0;
    Base *m4;
    Mgr *m8;
    s32 mC;
    s32 m10;
    s32 m14;
};

struct DequeIt {
    s32 *cur, *first, *last;
    s32 **node;
    void zero() { cur = 0; first = 0; last = 0; node = 0; }
};
struct Deque {
    s32 **map;
    size_t map_size;
    DequeIt start;
    DequeIt finish;
    void init(const Alloc &);
};
extern "C" void func_004A04A0(DequeIt *) throw();
extern "C" void func_004A052C(Deque *, size_t) throw();
inline void Deque::init(const Alloc &)
{
    map = 0;
    map_size = 0;
    start.zero();
    func_004A04A0(&finish);
    func_004A052C(this, 0);
}
extern "C" void func_005B4C60(Deque *, const Alloc *) throw();
extern "C" void func_005B4CA0(Deque *, const Alloc *, size_t) throw();

struct Base {
    void *vt;
    s32 m4;
    s32 m8;
    s32 mC;
    Deque dq;
};
struct Base2 : Base {
    Deque dq2;
};
extern "C" void func_00359378(Base *) throw();

static inline void vinit(Mgr *m, const VAlloc &)
{
    m->v.start = 0;
    m->v.finish = 0;
    m->v.eos = 0;
}

static inline void item_init(Item *p, const String &s)
{
    func_003583F0(p, s);
}

static inline Item *make_item(const char *const name, void *const vt)
{
    Item *p = (Item *)func_0041B800(0x1C);
    item_init(p, String(name));
    p->vt = vt;
    return p;
}

static inline void add(Owner *o, Item *p)
{
    Mgr *m = o->m8;
    if (m->map.find(p->name()) == m->map.end_ctor()) {
        func_005B4B30(&m->map, p->name()) = p;
        func_005B4C08(&m->v, p);
    }
}

extern "C" void func_0035862C(Owner *self)
{
    Mgr *m;

    self->mC = 0;
    m = (Mgr *)func_0041B800(0x130);
    vinit(m, VAlloc());
    m->map.init(MAlloc());
    func_004A03F8(&m->sub, &Alloc());
    m->owner = self;
    m->m12C = 0;
    self->m8 = m;
    self->m10 = 0;
    self->m14 = 0;

    {
        Item *p = make_item(D_007138C0, D_006B3E88);
        Mgr *m = self->m8;
        if (m->map.find(p->name()) == m->map.end()) {
            const String &k = p->name();
            Iter i = m->map.lower_bound(k);
            if (i == m->map.end_ctor() || k.compare((*i).first) < 0)
                i = m->map.insert(i, Value(k, 0));
            Item *&r = (*i).second;
            r = p;
            Item *const &x = p;
            if (m->v.finish != m->v.eos) {
                new (m->v.finish) Item *(x);
                ++m->v.finish;
            } else
                func_005B3F8C(&m->v, m->v.end(), x);
        }
    }
    add(self, make_item(D_007138C8, D_006B3E58));
    add(self, make_item(D_007138D0, D_006B3EA0));
    add(self, make_item(D_007138D8, D_006B3E40));
    add(self, make_item(D_007138E0, D_006B3E70));

    if (D_00635478 == 2) {
        Base2 *x = (Base2 *)func_0041B800(0x60);
        x->vt = D_006B3DF0;
        {
            Deque *const d = &x->dq;
            const Alloc &a = Alloc();
            x->dq.map = 0;
            x->dq.map_size = 0;
            x->dq.start.cur = 0;
            x->dq.start.first = 0;
            x->dq.start.last = 0;
            x->dq.start.node = 0;
            func_004A04A0(&x->dq.finish);
            func_004A052C(d, 0);
        }
        x->m8 = 0;
        x->mC = 1;
        x->vt = D_006B3DC8;
        func_005B4C60(&x->dq2, &Alloc());
        self->m4 = x;
    } else {
        Base *y = (Base *)func_0041B800(0x38);
        y->vt = D_006B3DF0;
        func_005B4CA0(&y->dq, &Alloc(), 0);
        y->m8 = 0;
        y->mC = 1;
        y->vt = D_006B3E18;
        self->m4 = y;
    }
    func_00359378(self->m4);
}
