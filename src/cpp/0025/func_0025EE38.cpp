// func_0025EE38: find-or-add on a std::vector<Res *> (GCC 3.2 libstdc++ push_back shape). Walks the vector by
// index; if func_0050EE74(v[i], x) is nonzero, x is deleted (inline ~Res + operator delete) and v[i] gets a reference
// and is returned. Otherwise x gets a reference, is push_back'ed (inline, null-checked placement new; else
// _M_insert_aux = func_0050EB54) and is returned.
// The push_back goes through a second copy of the vector pointer bound to a const reference (pb). That keeps cse1 from
// tying the not-found block's _M_finish loads to the loop-head load; cse2 later turns the reload into the retail
// 'move t5,a1' copy that feeds ++_M_finish.
#include "common.h"
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) throw() { return p; }

struct Res;
extern "C" {
void func_0036EDE8(s32) throw();
void func_0041A3B0(void *) throw();
s32 func_0050EE74(Res *a, Res *b) throw();
}

struct Res {
    s32 pad0;
    s32 pad4;
    s32 h;
    s32 ref;
    ~Res() { func_0036EDE8(h); }
    void operator delete(void *p) { func_0041A3B0(p); }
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

typedef Res *_Tp;
typedef __normal_iterator<_Tp *> iterator;

struct vector;
extern "C" void func_0050EB54(vector *v, iterator __position, const _Tp &__x);

struct vector {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    iterator end() { return iterator(_M_finish); }
    size_t size() const { return size_t(_M_finish - _M_start); }
    _Tp &operator[](size_t n) { return *(_M_start + n); }
    void push_back(const _Tp &__x) {
        if (_M_finish != _M_end_of_storage) {
            new (_M_finish) _Tp(__x);
            ++_M_finish;
        } else
            func_0050EB54(this, end(), __x);
    }
};

static inline void pb(vector *const &v, Res *const &x) { v->push_back(x); }
extern "C" Res *func_0025EE38(vector *v, Res *x)
{
    size_t i;
    vector *v2 = v;
    for (i = 0; ; i++) {
        if (!(i < v->size())) {
            x->ref++;
            pb(v2, x);
            return x;
        }
        if (func_0050EE74((*v)[i], x)) {
            delete x;
            (*v)[i]->ref++;
            return (*v)[i];
        }
    }
}
