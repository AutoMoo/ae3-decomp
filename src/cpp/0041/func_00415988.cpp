// func_00415988: std::__throw_length_error(const char *): throw std::length_error(string(s)).
// Minimal copies of the libstdc++ (GCC 3.2) pieces; the string ctor/dispose are reached through extern "C" names.
namespace std {
struct allocator_char {
    allocator_char() throw() {}
    ~allocator_char() throw() {}
} __attribute__((aligned(16)));
struct string;
}
struct Rep;
extern "C" {
void func_00627128(std::string *s, const char *str, const std::allocator_char *a);
void func_00626D48(Rep *r, const std::allocator_char *a);
}
struct Rep { int len, cap, ref; void dispose(const std::allocator_char &a) { func_00626D48(this, &a); } };
namespace std {
struct string {
    char *p;
    string(const char *s, const allocator_char &a = allocator_char()) { func_00627128(this, s, &a); }
    Rep *rep() const { return &((Rep *)p)[-1]; }
    allocator_char get_allocator() const { return allocator_char(); }
    ~string() { rep()->dispose(get_allocator()); }
} __attribute__((aligned(16)));

class exception {
public:
    virtual ~exception() throw();
    virtual const char *what() const throw();
};
class logic_error : public exception {
    char *_M_msg; // a std::string
public:
    explicit logic_error(const string &);
    virtual ~logic_error() throw();
    virtual const char *what() const throw();
};
class length_error : public logic_error {
public:
    explicit length_error(const string &);
};
}

extern "C" void func_00415988(const char *s)
{
    throw std::length_error(s);
}
