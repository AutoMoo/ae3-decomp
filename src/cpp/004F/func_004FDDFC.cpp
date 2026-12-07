// func_004FDDFC: std::vector<T>::push_back(const T&), T is a 0x90-byte POD
// (vector with a stateful allocator word in front)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) throw() { return p; }

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
};

struct _Tp {
    long long w[18];
} __attribute__((aligned(16)));
typedef __normal_iterator<_Tp *> iterator;

struct vector;
extern "C" void func_004FD6A4(vector *v, iterator __position, const _Tp &__x);

struct vector {
    int _M_alloc;
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    iterator end() { return iterator(_M_finish); }
};

extern "C" void func_004FDDFC(vector *v, const _Tp &__x) {
    if (v->_M_finish != v->_M_end_of_storage) {
        new (v->_M_finish) _Tp(__x);
        ++v->_M_finish;
    } else
        func_004FD6A4(v, v->end(), __x);
}
