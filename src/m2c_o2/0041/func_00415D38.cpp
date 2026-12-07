// func_00415D38: destructor of a class whose vtable is at 0x006B7620: std::exception base (func_0041A690) plus a
// std::string member at offset 4 (std::logic_error-like). The trailing landing pad runs the base destructor when
// the string's dispose throws. (placeholder class names; see tools/cpp_dtors.py)
namespace std {
struct allocator_char {
    allocator_char() throw() {}
    ~allocator_char() throw() {}
} __attribute__((aligned(16)));
}
struct Rep;
extern "C" void func_00626D48(Rep *r, const std::allocator_char *a);
struct Rep { int len, cap, ref; void dispose(const std::allocator_char &a) { func_00626D48(this, &a); } };
namespace std {
struct string {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    allocator_char get_allocator() const { return allocator_char(); }
    ~string() { rep()->dispose(get_allocator()); }
};
}
struct B_0041A690 { virtual void key(); virtual ~B_0041A690() throw(); };
struct C_006B7620 : B_0041A690 { std::string msg; virtual void key(); virtual ~C_006B7620() throw(); };
C_006B7620::~C_006B7620() throw() {}
