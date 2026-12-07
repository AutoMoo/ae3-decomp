// std::for_each(first, last, DeleteObject()) over a vector<T *> (GCC 3.2 libstdc++ shape), placeholder names.
// T::~T is inline: func_004C5D8C(this), then func_004C5D6C(m0, 1); func_0041A3B0 = operator delete.
struct T;
extern "C" void func_004C5D8C(T *p);
extern "C" void func_004C5D6C(void *p, int n);
extern "C" void func_0041A3B0(void *p);
struct T {
    void *m0;
    ~T() { func_004C5D8C(this); func_004C5D6C(m0, 1); }
};

struct Iter {
    T **cur;
    T *&operator*() const { return *cur; }
    Iter &operator++() { ++cur; return *this; }
};
inline bool operator!=(const Iter &a, const Iter &b) { return a.cur != b.cur; }

struct DeleteObject {
    void operator()(T *p) const { if (p) { p->~T(); func_0041A3B0(p); } }
};

extern "C" DeleteObject func_004C5C78(Iter first, Iter last, DeleteObject f)
{
    for (; first != last; ++first)
        f(*first);
    return f;
}
