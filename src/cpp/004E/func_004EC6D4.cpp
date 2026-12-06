template <class T> struct It {
    T *_M_current;
    It() : _M_current(0) {}
    explicit It(T *p) : _M_current(p) {}
    T &operator*() const { return *_M_current; }
    It &operator++() { ++_M_current; return *this; }
    T *const &base() const { return _M_current; }
};
template <class T> inline bool operator!=(const It<T> &a, const It<T> &b) { return a.base() != b.base(); }



extern "C" void func_004EC6D4(It<int> first, It<int> last, const int &val)
{
    for (; first != last; ++first) *first = val;
}
