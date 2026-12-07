// std::partial_sort(first, middle, last, comp) on a std::deque<T> of 32-byte records ordered by the name at their
// start (GCC 3.2 libstdc++ shape, placeholder names). func_004C8610 = __adjust_heap, func_004C8450 = sort_heap,
// func_004C8B90 = iterator operator+, func_004C8CD0 = operator++, func_004C8C08 = iterator copy constructor.
// Built -mno-check-zero-division like its neighbour src/cpp_nzd/004C/func_004C6F18.cpp: the real __deque_buf_size
// (512 / __size) only folds without the trap, and its ?: keeps cse1 from merging the two (__last - __first), so
// gcse leaves retail's 'move s2,t5' copy of __len.
#include "common.h"
typedef int ptrdiff_t;
typedef unsigned int size_t;

struct T {
    s128 a;
    s128 b;
};

struct Alloc { Alloc() throw() {} ~Alloc() throw(); } __attribute__((aligned(16)));
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct String;
extern "C" void func_00627128(String *s, const char *p, const Alloc &a) throw();
extern "C" void func_006271F8(String *s) throw();
extern "C" s32 func_00627E60(const String *a, const String *b) throw();
struct String {
    char *p;
    String(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, a); }
    ~String() { func_006271F8(this); }
    s32 compare(const String &o) const { return func_00627E60(this, &o); }
} __attribute__((aligned(16)));
inline bool operator<(const String &a, const String &b) { return a.compare(b) < 0; }

struct Cmp {
    static String name(const T &t) { return String((const char *)&t); }
    bool operator()(const T &a, const T &b) const { return name(a) < name(b); }
};

inline size_t __deque_buf_size(size_t __size)
{ return __size < 512 ? size_t(512 / __size) : size_t(1); }

template <class _Tp>
struct _Deque_iterator {
    typedef _Deque_iterator _Self;
    typedef ptrdiff_t difference_type;
    _Tp *_M_cur;
    _Tp *_M_first;
    _Tp *_M_last;
    _Tp **_M_node;

    _Deque_iterator(const _Self &__x)
        : _M_cur(__x._M_cur), _M_first(__x._M_first), _M_last(__x._M_last), _M_node(__x._M_node) {}
    explicit _Deque_iterator(const _Self *__x) throw();
    static size_t _S_buffer_size() { return __deque_buf_size(sizeof(_Tp)); }
    _Tp &operator*() const { return *_M_cur; }
    _Self &operator++();
    _Self operator+(difference_type __n) const;
    difference_type operator-(const _Self &__x) const {
        return difference_type(_S_buffer_size()) * (_M_node - __x._M_node - 1) + (_M_cur - _M_first) + (__x._M_last - __x._M_cur);
    }
    bool operator<(const _Self &__x) const {
        return (_M_node == __x._M_node) ? (_M_cur < __x._M_cur) : (_M_node < __x._M_node);
    }
};
typedef _Deque_iterator<T> iterator;

extern "C" iterator *func_004C8CD0(iterator *it) throw();
extern "C" iterator func_004C8B90(const iterator *it, ptrdiff_t n) throw();
template <> inline iterator &iterator::operator++() { return *func_004C8CD0(this); }
template <> inline iterator iterator::operator+(difference_type __n) const { return func_004C8B90(this, __n); }

extern "C" void func_004C8610(iterator __first, ptrdiff_t __holeIndex, ptrdiff_t __len, T __value, Cmp __comp) throw();
extern "C" void func_004C8450(iterator __first, iterator __last, Cmp __comp) throw();

inline void make_heap(iterator __first, iterator __last, Cmp __comp)
{
    if (__last - __first < 2) return;
    ptrdiff_t __len = __last - __first;
    ptrdiff_t __parent = (__len - 2) / 2;
    while (true) {
        func_004C8610(iterator(&__first), __parent, __len, T(*(__first + __parent)), __comp);
        if (__parent == 0) return;
        __parent--;
    }
}

inline void __pop_heap(iterator __first, iterator __last, iterator __result, T __value, Cmp __comp)
{
    *__result = *__first;
    func_004C8610(__first, ptrdiff_t(0), ptrdiff_t(__last - __first), __value, __comp);
}

extern "C" void func_004C7740(iterator __first, iterator __middle, iterator __last, Cmp __comp)
{
    make_heap(__first, __middle, __comp);
    for (iterator __i = __middle; __i < __last; ++__i)
        if (__comp(*__i, *__first))
            __pop_heap(__first, __middle, __i, T(*__i), __comp);
    func_004C8450(__first, __middle, __comp);
}
