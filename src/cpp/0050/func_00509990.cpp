// func_00509990: std::for_each over a std::vector<T *> with a deleting functor; T starts with a COW std::string
// (func_00626D48 = _Rep::_M_dispose, func_00626C70 = ~allocator, func_0049C148 = ~_Alloc_hider,
// func_0041A3B0 = operator delete). Returns the functor.
struct __attribute__((aligned(16))) Alloc {
    Alloc() throw() {}
    ~Alloc() throw();
};
struct Rep;
extern "C" void func_00626D48(Rep *r, const Alloc &a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_0049C148(void *a) throw();
extern "C" void func_0041A3B0(void *p) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }
inline void operator delete(void *p) throw() { func_0041A3B0(p); }

struct Hider {
    char *p;
    ~Hider() { func_0049C148(this); }
};
struct Str {
    Hider h;
    Rep *rep() const { return (Rep *)(h.p - 12); }
    ~Str() { func_00626D48(rep(), Alloc()); }
};
struct Obj {
    Str name;
};

struct Obj;
template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    __normal_iterator &operator++() { ++_M_current; return *this; }
    Obj *&operator*() const { return *_M_current; }
};
template <typename _I>
inline bool operator!=(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() != b.base(); }

struct Deleter {
    void operator()(Obj *p) const { delete p; }
};

typedef __normal_iterator<Obj **> iterator;

extern "C" Deleter func_00509990(iterator __first, iterator __last, Deleter __f)
{
    for (; __first != __last; ++__first) __f(*__first);
    return __f;
}
