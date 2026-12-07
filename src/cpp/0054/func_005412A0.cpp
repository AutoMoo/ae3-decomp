// func_005412A0: std::for_each(first, last, DeleteObject()) over a vector<T *> (GCC 3.2 libstdc++ shape); T holds a
// COW std::string at +4 whose destructor is inlined. func_0041A3B0 = operator delete. Placeholder names.
struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { int length; int capacity; int refcount; };
struct Hider;
extern "C" {
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_0049C148(Hider *h);
void func_0041A3B0(void *p);
}

struct Hider {
    char *p;
    ~Hider() { func_0049C148(this); }
};

struct String {
    Hider h;
    Rep *rep() const { return (Rep *)h.p - 1; }
    ~String()
    {
        Alloc a;
        func_00626D48(rep(), &a);
        func_00626C70(&a);
    }
};

struct T {
    int f0;
    String name;
};

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    __normal_iterator &operator++() { ++_M_current; return *this; }
    T *&operator*() const { return *_M_current; }
};
template <typename _I>
inline bool operator!=(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() != b.base(); }

typedef __normal_iterator<T **> iterator;

struct DeleteObject {
    int dummy;
    void operator()(T *p) const { if (p) { p->~T(); func_0041A3B0(p); } }
};

extern "C" DeleteObject func_005412A0(iterator __first, iterator __last, DeleteObject __f)
{
    for (; __first != __last; ++__first)
        __f(*__first);
    return __f;
}
