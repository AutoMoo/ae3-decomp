// func_0028F640: std::vector<T*>::~vector() (GCC 3.2 libstdc++ shape); placeholder class name.
// func_00522600 = _Destroy(first, last, ...), func_00522AC4 = deallocate(p, n); the base destructor
// (_Vector_base) is inlined after the body, so the last call is not a tail call. Written as an extern "C"
// function that runs the inline destructor, so it keeps its func_ name.
typedef unsigned int size_t;
extern "C" {
void func_00522600(void **a, void **b, int c) throw();
void func_00522AC4(void **p, size_t n) throw();
}

struct VB_0028F640 {
    void **_M_start;
    void **_M_finish;
    void **_M_end_of_storage;
    void _M_deallocate(void **__p, size_t __n) { func_00522AC4(__p, __n); }
    ~VB_0028F640() { _M_deallocate(_M_start, _M_end_of_storage - _M_start); }
};

struct V_0028F640 : VB_0028F640 {
    ~V_0028F640() { func_00522600(_M_start, _M_finish, 0); }
};

extern "C" void func_0028F640(V_0028F640 *v) { v->~V_0028F640(); }
