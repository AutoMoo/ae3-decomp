// std::__introsort_loop<vector<T>::iterator, int, Compare> (GCC 3.2 libstdc++ sort), 4-byte elements.
// func_005B8788 = partial_sort, func_005B88A0 = __median, func_005B8910 = __unguarded_partition.
typedef int ptrdiff_t;

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    typedef int &reference;
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    reference operator*() const { return *_M_current; }
    __normal_iterator &operator++() { ++_M_current; return *this; }
    __normal_iterator operator+(const ptrdiff_t &__n) const { return __normal_iterator(_M_current + __n); }
    __normal_iterator operator-(const ptrdiff_t &__n) const { return __normal_iterator(_M_current - __n); }
    const _Iterator &base() const { return _M_current; }
};

template <typename _Iterator>
inline ptrdiff_t operator-(const __normal_iterator<_Iterator> &__lhs, const __normal_iterator<_Iterator> &__rhs)
{ return __lhs.base() - __rhs.base(); }

template <typename _Iterator>
inline bool operator!=(const __normal_iterator<_Iterator> &__lhs, const __normal_iterator<_Iterator> &__rhs)
{ return __lhs.base() != __rhs.base(); }

typedef int T;
typedef __normal_iterator<T *> Iter;
struct Cmp {};

extern "C" void func_005B8788(Iter first, Iter middle, Iter last, Cmp comp);
extern "C" const T &func_005B88A0(const T &a, const T &b, const T &c, Cmp comp);
extern "C" Iter func_005B8910(Iter first, Iter last, T pivot, Cmp comp);
extern "C" void func_0051BB74(Iter first, Iter middle, Iter last, Cmp comp);
extern "C" const T &func_0051BC98(const T &a, const T &b, const T &c, Cmp comp);
extern "C" Iter func_0051BD70(Iter first, Iter last, T pivot, Cmp comp);


extern "C" void func_0051A448(Iter first, Iter last, int depth_limit, Cmp comp)
{
    while (last - first > 16) {
        if (depth_limit == 0) {
            func_0051BB74(first, last, last, comp);
            return;
        }
        --depth_limit;
        Iter cut = func_0051BD70(first, last,
                                 T(func_0051BC98(*first, *(first + (last - first) / 2), *(last - 1), comp)), comp);
        func_0051A448(cut, last, depth_limit, comp);
        last = cut;
    }
}
