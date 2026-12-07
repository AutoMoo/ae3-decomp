// func_00517394: std::__uninitialized_copy_aux for a 16-byte element of four words (GCC 3.2 libstdc++
// shape: non-POD path, placement new with its null check).
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) throw() { return p; }

struct Elem16 { int a; int b; int c; int d; };

template <class _T1, class _T2>
inline void _Construct(_T1 *__p, const _T2 &__value) { new ((void *)__p) _T1(__value); }

extern "C" Elem16 *func_00517394(Elem16 *__first, Elem16 *__last, Elem16 *__result)
{
    Elem16 *__cur = __result;
    for (; __first != __last; ++__first, ++__cur)
        _Construct(&*__cur, *__first);
    return __cur;
}
