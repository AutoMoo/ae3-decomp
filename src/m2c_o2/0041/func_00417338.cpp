// func_00417338: std::locale::facet::_M_remove_reference() throw() (GCC 3.2 libstdc++ shape):
// drop one reference; when the count was 0, delete the facet through its virtual deleting destructor,
// swallowing any exception (catch (...)), all under a throw() specification.
static inline int __exchange_and_add(int *__mem, int __val)
{
    int __result = *__mem;
    *__mem += __val;
    return __result;
}

struct facet {
    virtual ~facet();
    int _M_references;
};

extern "C" void func_00417338(facet *self) throw()
{
    if (__exchange_and_add(&self->_M_references, -1) == 0) {
        try {
            delete self;
        } catch (...) {
        }
    }
}
