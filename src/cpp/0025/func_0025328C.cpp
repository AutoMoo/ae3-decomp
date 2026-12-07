typedef int s32;
typedef unsigned int u32;

struct Elem { char pad[0x40]; ~Elem() {} };
struct __false_type {};

template <class _Tp>
inline void _Destroy(_Tp *__pointer) { __pointer->~_Tp(); }
template <class _FI>
inline void __destroy_aux(_FI __first, _FI __last, __false_type) { for (; __first != __last; ++__first) _Destroy(&*__first); }
template <class _Tp>
inline void _Destroy(_Tp *__first, _Tp *__last) { __destroy_aux(__first, __last, __false_type()); }

struct VBase {
    Elem *_M_start;
    Elem *_M_finish;
    Elem *_M_end_of_storage;
    ~VBase();
};

struct Vec : VBase {
    ~Vec() { _Destroy(_M_start, _M_finish); }
};

struct Item { char pad[0x4C]; Vec *vec; };
struct Entry { s32 f0; Item *item; };
struct Obj { char pad[0x14]; Entry **arr; };

extern "C" {
void func_0050BDF0(Obj *o, s32 idx);
s32 func_0036F274(void *p, Item *it);
}

extern "C" void func_0025328C(Obj **self, s32 idx)
{
    Item *it = (*self)->arr[idx]->item;
    func_0050BDF0(*self, idx);
    delete it->vec;
    func_0036F274((char *)*self + 0x24, it);
}
