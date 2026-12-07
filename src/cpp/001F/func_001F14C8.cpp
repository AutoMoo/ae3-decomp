// func_001F14C8: for every name in the global std::vector<std::string> D_0073A1E0, creates a 12-byte object from
// (name.c_str(), func_001DD6B0(), 0) and appends it to the global std::vector<T *> D_00646540 (GCC 3.2 libstdc++
// push_back; func_004CF918 = _M_insert_aux).
typedef unsigned int size_t;

struct Rep { int length; int capacity; int refcount; };
struct String { char *p; };
struct Obj;
extern "C" {
void *func_0041B800(size_t) throw();
int func_001DD6B0(void) throw();
void func_001DD930(Obj *o, const char *name, int a, int b) throw();
extern char D_0072BFB4;
}
static inline const char *c_str(const String *s) { s->p[((Rep *)s->p - 1)->length] = D_0072BFB4; return s->p; }

struct Obj {
    int f0, f4, f8;
    static void *operator new(size_t n) { return func_0041B800(n); }
    Obj(const char *name, int a, int b) { func_001DD930(this, name, a, b); }
};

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

typedef Obj *_Tp;
typedef __normal_iterator<_Tp *> iterator;

struct ObjVector;
extern "C" void func_004CF918(ObjVector *v, iterator __position, const _Tp &__x);

struct ObjVector {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    iterator end() { return iterator(_M_finish); }
    void push_back(const _Tp &__x) {
        if (_M_finish != _M_end_of_storage) {
            new (_M_finish) _Tp(__x);
            ++_M_finish;
        } else
            func_004CF918(this, end(), __x);
    }
};

struct StrVector {
    String *_M_start;
    String *_M_finish;
    String *_M_end_of_storage;
};

extern "C" {
extern StrVector D_0073A1E0;
extern ObjVector D_00646540;
}

extern "C" void func_001F14C8(void)
{
    for (String *it = D_0073A1E0._M_start; it != D_0073A1E0._M_finish; ++it) {
        Obj *o = new Obj(c_str(it), func_001DD6B0(), 0);
        D_00646540.push_back(o);
    }
}
