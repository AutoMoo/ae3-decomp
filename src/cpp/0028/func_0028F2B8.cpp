// func_0028F2B8: wrapper taking a pointer by value and doing std::vector<T*>::push_back (GCC 3.2 libstdc++ shape)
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

typedef void *_Tp;
typedef __normal_iterator<_Tp *> iterator;

struct vector;
extern "C" void func_00522434(vector *v, iterator __position, const _Tp &__x);

struct vector {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    iterator end() { return iterator(_M_finish); }
    void push_back(const _Tp &__x) {
        if (_M_finish != _M_end_of_storage) {
            new (_M_finish) _Tp(__x);
            ++_M_finish;
        } else
            func_00522434(this, end(), __x);
    }
};

extern "C" void func_0028F2B8(vector *v, _Tp x) {
    v->push_back(x);
}
