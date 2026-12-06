// func_0028F3D8: update every entry of a vector<T*> by dt, delete and erase the finished ones, then count down
// a timer (GCC 3.2 libstdc++ vector::erase shape); placeholder names.
// func_0028F1E8 = T::update(dt) (adds dt to its time), func_0028F1F8 = T::isDone(), func_0028F1E0 = T::~T,
// func_0041A3B0 = operator delete.
typedef unsigned int size_t;
typedef int ptrdiff_t;
struct T {
    ~T();
    void update(float dt);
    bool isDone();
};
extern "C" {
void *memmove(void *, const void *, size_t) throw();
void func_0028F1E0(T *p) throw();
void func_0041A3B0(void *p) throw();
void func_0028F1E8(T *p, float dt) throw();
int func_0028F1F8(T *p) throw();
}
inline T::~T() { func_0028F1E0(this); }
inline void T::update(float dt) { func_0028F1E8(this, dt); }
inline bool T::isDone() { return func_0028F1F8(this); }
inline void operator delete(void *p) throw() { func_0041A3B0(p); }

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    __normal_iterator() : _M_current(_Iterator()) {}
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    T *&operator*() const { return *_M_current; }
    __normal_iterator &operator++() { ++_M_current; return *this; }
    __normal_iterator operator+(const ptrdiff_t &__n) const { return __normal_iterator(_M_current + __n); }
};
template <typename _I>
inline bool operator!=(const __normal_iterator<_I> &a, const __normal_iterator<_I> &b) { return a.base() != b.base(); }

template <typename _Tp>
inline _Tp *__copy(const _Tp *__first, const _Tp *__last, _Tp *__result) {
    memmove(__result, __first, sizeof(_Tp) * (__last - __first));
    return __result + (__last - __first);
}
template <typename _Tp>
inline __normal_iterator<_Tp *> copy(__normal_iterator<_Tp *> __first, __normal_iterator<_Tp *> __last,
                                     __normal_iterator<_Tp *> __result) {
    return __normal_iterator<_Tp *>(__copy(__first.base(), __last.base(), __result.base()));
}

template <class _Tp>
struct vector {
    typedef __normal_iterator<_Tp *> iterator;
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    iterator begin() { return iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
    iterator erase(iterator __position) {
        if (__position + 1 != end())
            copy(__position + 1, end(), __position);
        --_M_finish;
        return __position;
    }
};

struct Mgr {
    vector<T *> list;
    int unkC;
    int unk10;
    int timer;
};

extern "C" void func_0028F3D8(Mgr *m, float dt) {
    for (vector<T *>::iterator it = m->list.begin(); it != m->list.end(); ++it)
        (*it)->update(dt);
    vector<T *>::iterator i = m->list.begin();
    while (i != m->list.end()) {
        if ((*i)->isDone()) {
            delete *i;
            i = m->list.erase(i);
        } else {
            ++i;
        }
    }
    if (m->timer > 0 && --m->timer == 0) {
        m->unkC = 0;
        m->unk10 = 0;
    }
}
