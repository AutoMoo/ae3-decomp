/* operator new(size_t) of GCC 3.2 libsupc++ (new_op.cc). */
typedef unsigned int size_t;

namespace std {
class exception {
public:
    exception() throw() {}
    virtual ~exception() throw();
};
class bad_alloc : public exception {
public:
    bad_alloc() throw() {}
    virtual ~bad_alloc() throw();
};
typedef void (*new_handler)();
}

extern "C" void *malloc(size_t);
extern "C" std::new_handler D_0069E698; /* __new_handler */

extern "C" void *func_0041B800(size_t sz) throw(std::bad_alloc)
{
    void *p;

    if (sz == 0)
        sz = 1;
    p = malloc(sz);
    while (p == 0) {
        std::new_handler handler = D_0069E698;
        if (!handler)
            throw std::bad_alloc();
        handler();
        p = malloc(sz);
    }
    return p;
}
