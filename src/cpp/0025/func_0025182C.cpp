// func_0025182C: directory query on a Dir (base std::string at 0, map<string, map<string, Pair*>*> at 4).
// path = dir ? (*dir == '/' ? dir + 1 : base + "/" + dir) : base, a leading '/' is erased, then path is looked
// up in the outer map; every entry of the inner map becomes an Entry(name, *pair) (func_0024D858) and is pushed
// into out's vector<Entry> if ext is NULL, "*" or equal to the entry's extension. out is cleared first
// (func_0024DB10). Returns 1 if the directory exists, else 0.
// Notes: Hider derives from Alloc (like libstdc++ _Alloc_hider) so allocator temporaries share stack slots;
// ~Alloc is empty and the out-of-line ~allocator (func_00626C70) calls are explicit. The inner loop is a
// do/while guarded by a bool flag: the flag frees the guard's end() temporary so the loop test reuses its
// slot (0x70), and the named 'inner' pointer stays in s5 with the latch crossjumped onto the guard test.
#include "common.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }
extern "C" s32 strlen(const char *) throw();
extern "C" s32 strcmp(const char *, const char *) throw();

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw() {} };
extern "C" void func_00626C70(Alloc *a) throw();

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
    void dispose(const Alloc &a);
    void dispose_free(const Alloc &a);
};
extern "C" Rep D_00772900;
extern "C" char D_0072BFB4;
extern "C" char D_006EB1D8[];
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
inline void Rep::dispose(const Alloc &a) { func_00626D48(this, a); }
inline void Rep::dispose_free(const Alloc &a) { func_00626D48(this, a); func_00626C70(const_cast<Alloc *>(&a)); }

struct Hider : Alloc {
    char *p;
    Hider() {}
    Hider(char *d, const Alloc &a) : Alloc(a), p(d) {}
    ~Hider();
};
extern "C" void func_00626C68(Hider *h) throw();
inline Hider::~Hider() { func_00626C68(this); }

struct Str;
extern "C" Str *func_00627718(Str *a, const Str &b) throw();
extern "C" void func_00626FB0(Str *a, const Str *b) throw();
extern "C" void func_00627128(Str *a, const char *s, const Alloc &al) throw();
extern "C" Str *func_00627248(Str *a, const char *s, s32 n) throw();
extern "C" Str *func_00627600(Str *a, const char *s, s32 n) throw();
extern "C" void func_00626EF0(Str *a) throw();
extern "C" char *func_00626D00(Str *a, s32 pos, s32 n) throw();
struct input_iterator_tag {};
extern "C" Str *func_00509B70(Str *a, char *i1, char *i2, char *k1, char *k2, input_iterator_tag) throw();

struct Str {
    Hider h;
    Str() { Alloc a; h.p = D_00772900.refcopy(); func_00626C70(&a); }
    Str(const Str &o) { func_00626FB0(this, &o); }
    Str(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, a); }
    ~Str() { rep()->dispose_free(get_allocator()); }
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return h; }
    char *data() const { return h.p; }
    s32 size() const { return rep()->len; }
    const char *c_str() const { data()[size()] = D_0072BFB4; return data(); }
    void leak() { if (rep()->ref >= 0) func_00626EF0(this); }
    char &operator[](s32 n) { leak(); return data()[n]; }
    char *ibegin() const { return data(); }
    char *check(s32 pos) { return ibegin() + pos; }
    char *fold(s32 pos, s32 n) { return func_00626D00(this, pos, n); }
    Str &replace(char *i1, char *i2, char *k1, char *k2) { func_00509B70(this, i1, i2, k1, k2, input_iterator_tag()); return *this; }
    Str &erase(s32 pos, s32 n) { return replace(check(pos), fold(pos, n), data(), data()); }
    Str &operator=(const Str &o) { func_00627718(this, o); return *this; }
    Str &assign(const char *s, s32 n) { func_00627248(this, s, n); return *this; }
    Str &operator=(const char *s) { return assign(s, strlen(s)); }
    Str &append(const char *s, s32 n) { func_00627600(this, s, n); return *this; }
    Str &append(const char *s) { return append(s, strlen(s)); }
};
inline Str operator+(const Str &l, const char *r)
{
    Str s(l);
    s.append(r);
    return s;
}

/* Entry: two strings and a pair of words. */
struct Hider2 { char *p; ~Hider2(); };
extern "C" void func_0049C148(Hider2 *h) throw();
inline Hider2::~Hider2() { func_0049C148(this); }
struct NStr {
    Hider2 h;
    Rep *rep() const { return &((Rep *)h.p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)&h; }
    ~NStr() { rep()->dispose_free(get_allocator()); }
};
struct XStr;
extern "C" void func_006271F8(XStr *s) throw();
struct XStr {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    const char *c_str() const { p[rep()->len] = D_0072BFB4; return p; }
    ~XStr() { func_006271F8(this); }
};
struct Pair { s32 a, b; };
struct Entry;
extern "C" void func_0024D858(Entry *e, const Str &name, s32 a, s32 b) throw();
extern "C" void func_0050ACD4(Entry *e, const Entry &o) throw();
struct Entry {
    NStr name;
    XStr ext;
    s32 a, b;
    Entry(const Entry &o) { func_0050ACD4(this, o); }
    Entry(const Str &n, const Pair &p) { func_0024D858(this, n, p.a, p.b); }
};

struct EVec;
extern "C" void func_0050A238(EVec *v, Entry *pos, const Entry &x) throw();
struct EVec {
    Entry *start, *finish, *eos;
    void insert_aux(Entry *pos, const Entry &x) { func_0050A238(this, pos, x); }
    Entry *end() { return finish; }
    void push_back(const Entry &x)
    {
        if (finish != eos) {
            new (finish) Entry(x);
            ++finish;
        } else
            insert_aux(end(), x);
    }
};
struct Holder { EVec *list; };
extern "C" void func_0024DB10(Holder *h) throw();

/* map nodes */
struct NodeBase {
    s32 color;
    NodeBase *parent, *left, *right;
};
struct InnerNode : NodeBase {
    Str first;
    Pair *second;
};
struct InnerIter;
extern "C" void func_0049C150(InnerIter *it) throw();
struct InnerIter {
    NodeBase *node;
    InnerIter() {}
    InnerIter(NodeBase *x) { node = x; }
    InnerIter(const InnerIter &o) { node = o.node; }
    ~InnerIter() {}
    InnerNode *operator->() const { return (InnerNode *)node; }
    InnerIter &operator++() { func_0049C150(this); return *this; }
};
inline bool operator==(const InnerIter &a, const InnerIter &b) { return a.node == b.node; }
inline bool operator!=(const InnerIter &a, const InnerIter &b) { return a.node != b.node; }
struct InnerMap {
    InnerNode *header;
    InnerIter begin() { return InnerIter(header->left); }
    InnerIter end() { return InnerIter(header); }
};

struct OuterNode : NodeBase {
    Str first;
    InnerMap *second;
};
struct OuterIter {
    NodeBase *node;
    OuterIter() {}
    OuterIter(NodeBase *x) { node = x; }
    OuterIter(const OuterIter &o) { node = o.node; }
    OuterNode *operator->() const { return (OuterNode *)node; }
};
struct OuterCIter {
    NodeBase *node;
    OuterCIter() {}
    OuterCIter(NodeBase *x) { node = x; }
    OuterCIter(const OuterIter &o) { node = o.node; }
    OuterCIter(const OuterCIter &o) { node = o.node; }
    OuterNode *operator->() const { return (OuterNode *)node; }
};
inline bool operator==(const OuterCIter &a, const OuterCIter &b) { return a.node == b.node; }
inline bool operator!=(const OuterCIter &a, const OuterIter &b) { return a.node != b.node; }
struct OuterTree;
extern "C" OuterIter func_00509C10(OuterTree *t, const Str &k) throw();
struct OuterTree {
    OuterNode *header;
};
struct OuterMap {
    OuterTree t;
    OuterIter find(const Str &k) { return func_00509C10(&t, k); }
    OuterIter end() { return OuterIter(t.header); }
};

struct Dir {
    Str base;
    OuterMap map;
};

extern "C" s32 func_0025182C(Dir *self, Holder *out, const char *dir, const char *ext)
{
    func_0024DB10(out);
    Str path;
    if (dir != 0) {
        if (*dir == '/')
            path = dir + 1;
        else
            path = self->base + D_006EB1D8 + dir;
    } else
        path = self->base;
    if (path[0] == '/')
        path.erase(0, 1);
    OuterCIter it = self->map.find(path);
    if (it != self->map.end()) {
        InnerMap *inner = it->second;
        InnerIter i = inner->begin();
        bool more = i != inner->end();
        if (more) {
            do {
                {
                    Entry e(i->first.c_str(), *i->second);
                    if (ext == 0 || *ext == '*' || strcmp(e.ext.c_str(), ext) == 0)
                        out->list->push_back(e);
                }
            } while (++i != inner->end());
        }
        return 1;
    }
    return 0;
}
