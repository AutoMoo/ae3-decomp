// Constructor of an object holding an empty COW std::string (+0), a std::map (+4: _Rb_tree header, count,
// compare), an int (+0x10), a std::stack<T *> (+0x14, its std::deque built from the default-argument temporary
// deque through deque(const deque &)), four zeroed ints (+0x3C) and an int (+0x4C). GCC 3.2 libstdc++ shape,
// placeholder names. func_0050B688 = _Rb_tree_alloc_base ctor, func_0050B6C8 = _M_empty_initialize,
// func_0050B6E8 = deque iterator default ctor, func_0050B6FC = _M_initialize_map, func_0050B510 = _Deque_base
// ctor, func_0050B49C = ~allocator, func_0050B8A8 / func_0050B5A4 = const_iterator / iterator ctor from iterator,
// func_0050B8CC = __copy (random access), func_0050B550 = ~_Deque_base.
// Match notes: the default deque() keeps a 16-byte stack slot for its allocator argument (DAlloc0, empty inline
// dtor) without any call; retail copies the first _Destroy argument inline (word copy, here a 4-field iterator
// constructor) and the second through func_0050B5A4; the closing zero loop is not strength-reduced in retail, which
// only the goto form with (i << 2) reproduces (a for/do loop is reversed and reduced).
#include "common.h"
typedef unsigned int size_t;
typedef int ptrdiff_t;
inline void *operator new(size_t, void *p) { return p; }

struct Alloc { Alloc() throw() {} ~Alloc() throw(); } __attribute__((aligned(16)));
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
extern "C" Rep D_00772900;
struct Hider {
    char *p;
    Hider(char *d, const Alloc &) : p(d) {}
};
struct Str {
    Hider h;
    Str() : h(D_00772900.refcopy(), Alloc()) {}
};

struct NAlloc { NAlloc() throw() {} } __attribute__((aligned(16)));
struct Map;
extern "C" {
void func_0050B688(Map *m, const NAlloc *a) throw();
void func_0050B6C8(Map *m) throw();
}
struct Less {};
struct Map {
    void *hdr;
    size_t count;
    Less cmp;
};

struct random_access_iterator_tag {};
struct __true_type {};
struct __false_type {};

inline size_t __deque_buf_size(size_t __size) { return __size < 512 ? size_t(512 / __size) : size_t(1); }
template <class _Tp, class _Ref, class _Ptr>
struct _Deque_iterator;
typedef _Deque_iterator<void *, void *&, void **> It;
typedef _Deque_iterator<void *, void *const &, void *const *> CIt;
extern "C" {
void func_0050B6E8(It *) throw();
void func_0050B5A4(It *, const It *) throw();
void func_0050B8A8(CIt *, const It *) throw();
It func_0050B8CC(CIt __first, CIt __last, It __result, random_access_iterator_tag) throw();
}

template <class _Tp, class _Ref, class _Ptr>
struct _Deque_iterator {
    typedef _Deque_iterator _Self;
    typedef _Deque_iterator<_Tp, _Tp &, _Tp *> iterator;
    _Tp *_M_cur;
    _Tp *_M_first;
    _Tp *_M_last;
    _Tp **_M_node;
    _Deque_iterator() {}
    _Deque_iterator(const iterator &__x);
    _Deque_iterator(_Tp *__c, _Tp *__f, _Tp *__l, _Tp **__n) : _M_cur(__c), _M_first(__f), _M_last(__l), _M_node(__n) {}
    static size_t _S_buffer_size() { return 128; }
    ptrdiff_t operator-(const _Self &__x) const {
        return ptrdiff_t(_S_buffer_size()) * (_M_node - __x._M_node - 1) + (_M_cur - _M_first) + (__x._M_last - __x._M_cur);
    }
};
template <> inline It::_Deque_iterator(const It &__x) { func_0050B5A4(this, &__x); }
template <> inline CIt::_Deque_iterator(const It &__x) { func_0050B8A8(this, &__x); }

inline It __copy_aux2(CIt __first, CIt __last, It __result, __true_type) {
    return func_0050B8CC(__first, __last, __result, random_access_iterator_tag());
}
inline It __copy_aux(CIt __first, CIt __last, It __result, void **) {
    return __copy_aux2(__first, __last, __result, __true_type());
}
inline It __copy_ni1(CIt __first, CIt __last, It __result, __false_type) {
    return __copy_aux(__first, __last, __result, (void **)0);
}
inline It copy(CIt __first, CIt __last, It __result) { return __copy_ni1(__first, __last, __result, __false_type()); }
inline It __uninitialized_copy_aux(CIt __first, CIt __last, It __result, __true_type) {
    return copy(__first, __last, __result);
}
inline It uninitialized_copy(CIt __first, CIt __last, It __result) {
    return __uninitialized_copy_aux(__first, __last, __result, __true_type());
}

inline void __destroy_aux(It, It, __true_type) {}
inline void _Destroy(It __first, It __last) { __destroy_aux(__first, __last, __true_type()); }

struct DAlloc { DAlloc() throw() {} DAlloc(const DAlloc &) throw() {} ~DAlloc() throw(); };
extern "C" void func_0050B49C(DAlloc *) throw();
inline DAlloc::~DAlloc() throw() { func_0050B49C(this); }

struct DAlloc0 { DAlloc0() throw() {} ~DAlloc0() throw() {} } __attribute__((aligned(16)));
struct _Deque_base;
extern "C" {
void func_0050B6FC(_Deque_base *d, size_t n) throw();
void func_0050B510(_Deque_base *d, const DAlloc *a, size_t n) throw();
void func_0050B550(_Deque_base *d) throw();
}
struct _Deque_base {
    void ***_M_map;
    size_t _M_map_size;
    It _M_start;
    It _M_finish;
    _Deque_base() : _M_map(0), _M_map_size(0) {
        func_0050B6E8(&_M_start);
        func_0050B6E8(&_M_finish);
        func_0050B6FC(this, 0);
    }
    _Deque_base(const DAlloc &a, size_t n) { func_0050B510(this, &a, n); }
    ~_Deque_base() { func_0050B550(this); }
};
struct deque : _Deque_base {
    deque(const DAlloc0 &__a = DAlloc0()) {}
    deque(const deque &__x) : _Deque_base(__x.get_allocator(), __x.size()) {
        uninitialized_copy(__x.begin(), __x.end(), _M_start);
    }
    ~deque() { _Destroy(It(_M_start._M_cur, _M_start._M_first, _M_start._M_last, _M_start._M_node), _M_finish); }
    DAlloc get_allocator() const { return DAlloc(); }
    size_t size() const { return _M_finish - _M_start; }
    CIt begin() const { return _M_start; }
    CIt end() const { return _M_finish; }
};
struct stack {
    deque c;
    stack(const deque &__c = deque()) : c(__c) {}
};

struct Obj {
    Str s;
    Map m;
    s32 x10;
    stack st;
    s32 a[4];
    s32 x4C;
};

extern "C" void func_0050AF24(Obj *o)
{
    new (&o->s) Str;
    { NAlloc a; func_0050B688(&o->m, &a); }
    o->m.count = 0;
    func_0050B6C8(&o->m);
    o->x10 = 0;
    new (&o->st) stack;
    int i = 0;
loop:
    *(s32 *)((u8 *)o + (i << 2) + 0x3C) = 0;
    i++;
    if (i < 4) goto loop;
    o->x4C = 0;
}
