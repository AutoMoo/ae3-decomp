// std::__adjust_heap(deque<T>::iterator first, holeIndex, len, T value, Comp comp) (GCC 3.2 libstdc++ shape);
// T is a 32-byte record whose leading bytes are a C string; Comp orders by std::string(name).
// func_004C6F18 = deque iterator operator+=, func_004C8954 = __push_heap.
#include "common.h"
typedef int ptrdiff_t;

struct Alloc { Alloc() {} ~Alloc(); char pad; } __attribute__((aligned(16)));
struct String;

extern "C" {
void func_00627128(String *s, const char *str, const Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
s32 func_00627E60(const String *a, const String *b) throw();
s32 func_006271F8(String *s) throw();
}

struct String {
    char *p;
    String(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, &a); }
    ~String() { func_006271F8(this); }
} __attribute__((aligned(16)));

inline Alloc::~Alloc() { func_00626C70(this); }
inline bool operator<(const String &a, const String &b) { return func_00627E60(&a, &b) < 0; }

struct T {
    char name[32];
} __attribute__((aligned(16)));

struct Comp {
    bool operator()(const T &a, const T &b) const {
        String sa(a.name);
        String sb(b.name);
        return sa < sb;
    }
};

template <class _Tp>
struct _Deque_iterator {
    typedef _Deque_iterator _Self;
    typedef ptrdiff_t difference_type;
    typedef _Tp **_Map_pointer;

    _Tp *_M_cur;
    _Tp *_M_first;
    _Tp *_M_last;
    _Map_pointer _M_node;

    _Deque_iterator(const _Self &__x)
        : _M_cur(__x._M_cur), _M_first(__x._M_first), _M_last(__x._M_last), _M_node(__x._M_node) {}
    _Tp &operator*() const { return *_M_cur; }
    _Self &operator+=(difference_type __n);
    _Self operator+(difference_type __n) const {
        _Self __tmp = *this;
        return __tmp += __n;
    }
};

typedef _Deque_iterator<T> iterator;

extern "C" iterator *func_004C6F18(iterator *it, ptrdiff_t n);
template <>
inline iterator &iterator::operator+=(difference_type __n) {
    return *func_004C6F18(this, __n);
}

extern "C" void func_004C8954(iterator __first, ptrdiff_t __holeIndex, ptrdiff_t __topIndex, T __value, Comp __comp);

extern "C" void func_004C8610(iterator __first, ptrdiff_t __holeIndex, ptrdiff_t __len, T __value, Comp __comp)
{
    ptrdiff_t __topIndex = __holeIndex;
    ptrdiff_t __secondChild = 2 * __holeIndex + 2;
    while (__secondChild < __len) {
        if (__comp(*(__first + __secondChild), *(__first + (__secondChild - 1))))
            __secondChild--;
        *(__first + __holeIndex) = *(__first + __secondChild);
        __holeIndex = __secondChild;
        __secondChild = 2 * (__secondChild + 1);
    }
    if (__secondChild == __len) {
        *(__first + __holeIndex) = *(__first + (__secondChild - 1));
        __holeIndex = __secondChild - 1;
    }
    func_004C8954(__first, __holeIndex, __topIndex, __value, __comp);
}
