// Builds a std::string from [a3, t0) (func_0050A4B4 = the out-of-line template ctor
// basic_string(_InIter, _InIter, const allocator & = allocator())) and passes its [data, data + size)
// to func_004CDD80; then the string is destroyed.
// func_00626D48 = _Rep::_M_dispose, func_00626C70 = ~allocator (empty, out of line),
// func_00626C68 = ~_Alloc_hider (empty, out of line).
// The default-argument allocator temporary needs no destructor call and shares its stack slot with the
// get_allocator() temporary of ~basic_string (same type, so the same alias set); the out-of-line
// ~allocator call on that second temporary is written explicitly.
struct String;
struct Alloc { Alloc() {} Alloc(const Alloc &) {} ~Alloc() {} };
struct Rep { int _M_length; int _M_capacity; int _M_references; void _M_dispose(const Alloc &a); };
extern "C" void func_0050A4B4(String *s, void *beg, void *end, const Alloc &a) throw();
extern "C" void func_00626D48(Rep *r, const Alloc *a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(String *s) throw();
inline void Rep::_M_dispose(const Alloc &a) { func_00626D48(this, &a); }

struct String {
    char *_M_p;
    String(const String &o);
    String(void *beg, void *end, const Alloc &a = Alloc()) { func_0050A4B4(this, beg, end, a); }
    Rep *_M_rep() const { return &((Rep *)_M_p)[-1]; }
    Alloc get_allocator() const { return *(const Alloc *)this; }
    int size() const { return _M_rep()->_M_length; }
    const char *data() const { return _M_p; }
    ~String() {
        const Alloc &__a = get_allocator();
        _M_rep()->_M_dispose(__a);
        func_00626C70(const_cast<Alloc *>(&__a));
        func_00626C68(this);
    }
};

extern "C" int func_004CDD80(void *a, void *b, void *c, const char *beg, const char *end) throw();

extern "C" int func_00509B70(void *a0, void *a1, void *a2, void *a3, void *t0)
{
    String s(a3, t0);
    return func_004CDD80(a0, a1, a2, s.data(), s.data() + s.size());
}
