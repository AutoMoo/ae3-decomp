// A ~vector<T*>-shaped destructor (GCC 3.2 libstdc++) whose three pointers sit at +0xC of the object;
// func_00509990 = _Destroy(first, last, ...), func_0050AF04 = deallocate(p, n). The inlined base destructor
// keeps the last call a jal. Placeholder class names.
typedef unsigned int size_t;
extern "C" {
void func_00509990(void **a, void **b, int c) throw();
void func_0050AF04(void **p, size_t n) throw();
}
struct OB {
    char pad[0xC];
    void **_M_start;
    void **_M_finish;
    void **_M_end_of_storage;
    void _M_deallocate(void **__p, size_t __n) { func_0050AF04(__p, __n); }
    ~OB() { _M_deallocate(_M_start, _M_end_of_storage - _M_start); }
};
struct O : OB {
    ~O() { func_00509990(_M_start, _M_finish, 0); }
};

extern "C" void func_0024E578(O *o) { o->~O(); }
