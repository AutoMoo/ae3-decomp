// func_00627428: std::string::reserve(size_type) (GCC 3.2 libstdc++ COW string shape, placeholder names).
// D_0072BFB0 = _Rep::_S_max_size, func_00415988 = __throw_length_error, func_00626D40 = get_allocator(),
// func_00627FE0 = _Rep::_M_clone, func_00627FC0 = _Rep::_M_destroy.
struct Alloc { Alloc() {} Alloc(const Alloc &) {} ~Alloc() {} } __attribute__((aligned(16)));
struct Rep;
struct String;
extern "C" {
extern unsigned int D_0072BFB0;
extern char D_00729050[];
void func_00415988(const char *);
Alloc func_00626D40(const String *s) throw();
char *func_00627FE0(Rep *r, const Alloc &a, unsigned int res);
void func_00627FC0(Rep *r, const Alloc &a);
}

static inline int __exchange_and_add(int *__mem, int __val)
{
    int __result = *__mem;
    *__mem = __result + __val;
    return __result;
}

struct Rep {
    unsigned int _M_length;
    unsigned int _M_capacity;
    int _M_references;
    bool _M_is_shared() const { return _M_references > 0; }
    void _M_dispose(const Alloc &__a)
    {
        if (__exchange_and_add(&_M_references, -1) <= 0)
            func_00627FC0(this, __a);
    }
    char *_M_clone(const Alloc &__a, unsigned int __res) { return func_00627FE0(this, __a, __res); }
};

struct _Alloc_hider : Alloc {
    char *_M_p;
};

struct String {
    _Alloc_hider _M_dataplus;
    char *_M_data() const { return _M_dataplus._M_p; }
    void _M_data(char *__p) { _M_dataplus._M_p = __p; }
    Rep *_M_rep() const { return &((reinterpret_cast<Rep *>(_M_data()))[-1]); }
    Alloc get_allocator() const { return func_00626D40(this); }
    unsigned int size() const { return _M_rep()->_M_length; }
    unsigned int capacity() const { return _M_rep()->_M_capacity; }
    unsigned int max_size() const { return D_0072BFB0; }
};

extern "C" void func_00627428(String *self, unsigned int __res)
{
    if (__res > self->capacity() || self->_M_rep()->_M_is_shared()) {
        if (__res > self->max_size())
            func_00415988(D_00729050);
        if (__res < self->size())
            __res = self->size();
        Alloc __a = self->get_allocator();
        char *__tmp = self->_M_rep()->_M_clone(__a, __res - self->size());
        self->_M_rep()->_M_dispose(__a);
        self->_M_data(__tmp);
    }
}
