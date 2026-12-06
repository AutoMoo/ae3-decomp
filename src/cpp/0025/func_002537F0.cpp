typedef int s32;
typedef unsigned int size_t;
extern "C" {
void free(void *);
void func_003B4170(s32);
void func_0036EDE8(s32);
}

struct Elem { char pad[8]; ~Elem() {} };

template <class _Tp>
inline void _Destroy(_Tp *__pointer) { __pointer->~_Tp(); }
template <class _Tp>
inline void _Destroy(_Tp *__first, _Tp *__last) { for (; __first != __last; ++__first) _Destroy(__first); }

struct malloc_alloc {
    static void deallocate(void *__p, size_t) { free(__p); }
};
template <class _Tp>
struct simple_alloc {
    static void deallocate(_Tp *__p, size_t __n) { if (0 != __n) malloc_alloc::deallocate(__p, __n * sizeof(_Tp)); }
};

template <class _Tp>
struct vector {
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    void _M_deallocate(_Tp *__p, size_t __n) { simple_alloc<_Tp>::deallocate(__p, __n); }
    ~vector() { _Destroy(_M_start, _M_finish); _M_deallocate(_M_start, _M_end_of_storage - _M_start); }
};

extern "C" s32 D_00649420;
extern "C" s32 D_0064942C;
extern "C" vector<Elem> *D_00649428;

extern "C" void func_002537F0(void)
{
    func_003B4170(D_0064942C);
    func_0036EDE8(D_00649420);
    func_0036EDE8(D_0064942C);
    delete D_00649428;
    D_00649428 = 0;
}
