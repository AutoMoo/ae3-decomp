// func_00417D60: destructor of an object holding a std::vector<T*> (+4, heap-allocated) and six COW std::strings
// (+8..+0x20): releases every non-null element with func_00417338, deletes the vector, then destroys the strings.
#include "common.h"

struct Alloc { Alloc() {} char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct Elem;

extern "C" {
void func_00417338(Elem *e) throw();
void func_0041A3B0(void *p) throw();
void func_00626D48(Rep *r, Alloc *a);
void free(void *p) throw();
}

struct String {
    char *p;
    ~String()
    {
        Alloc a;
        func_00626D48((Rep *)p - 1, &a);
    }
};

template <typename _Iterator>
class __normal_iterator {
protected:
    _Iterator _M_current;
public:
    explicit __normal_iterator(const _Iterator &__i) : _M_current(__i) {}
    const _Iterator &base() const { return _M_current; }
    Elem *&operator*() const { return *_M_current; }
    __normal_iterator &operator++() { ++_M_current; return *this; }
};
typedef __normal_iterator<Elem **> iterator;

inline bool operator!=(const iterator &a, const iterator &b) { return a.base() != b.base(); }

struct Vec {
    Elem **_M_start;
    Elem **_M_finish;
    Elem **_M_end_of_storage;
    iterator begin() { return iterator(_M_start); }
    iterator end() { return iterator(_M_finish); }
    static void _M_deallocate(Elem **p, u32 n)
    {
        if (n != 0) free(p);
    }
    ~Vec()
    {
        _M_deallocate(_M_start, _M_end_of_storage - _M_start);
    }
    static void operator delete(void *p) { func_0041A3B0(p); }
};

struct O_00417D60 {
    s32 f0;
    Vec *v;
    String names[6];
    ~O_00417D60() throw();
};

O_00417D60::~O_00417D60() throw()
{
    for (iterator it = v->begin(); it != v->end(); ++it) {
        if (*it) func_00417338(*it);
    }
    delete v;
}
