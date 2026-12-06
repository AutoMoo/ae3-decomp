// func_001DE948: a ~vector<T*>-shaped destructor (GCC 3.2 libstdc++) whose three pointers sit at +0x1420 of the
// object itself (base at offset 0, so no separate subobject pointer); placeholder class names.
// func_004C5C78 = _Destroy(first, last, ...), func_004C5CF4 = deallocate(p, n); the inlined base destructor
// keeps the last call a jal.
typedef unsigned int size_t;
extern "C" {
void func_004C5C78(void **a, void **b, int c) throw();
void func_004C5CF4(void **p, size_t n) throw();
}
struct OB {
    char pad[0x1420];
    void **_M_start;
    void **_M_finish;
    void **_M_end_of_storage;
    void _M_deallocate(void **__p, size_t __n) { func_004C5CF4(__p, __n); }
    ~OB() { _M_deallocate(_M_start, _M_end_of_storage - _M_start); }
};
struct O : OB {
    ~O() { func_004C5C78(_M_start, _M_finish, 0); }
};


extern "C" void func_001DE904(O *o) { o->~O(); }
