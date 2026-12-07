// func_00626EF0: std::string::_M_leak_hard() (GCC 3.2 COW basic_string): unshare the rep, then mark it leaked.
// func_00626D78 = _M_mutate(pos, len1, len2).
typedef unsigned int size_t;
struct allocator {};
struct _Rep {
    size_t _M_length;
    size_t _M_capacity;
    int _M_references;
    bool _M_is_leaked() const { return this->_M_references < 0; }
    bool _M_is_shared() const { return this->_M_references > 0; }
    void _M_set_leaked() { this->_M_references = -1; }
};
struct _Alloc_hider : allocator {
    char *_M_p;
};
struct String {
    _Alloc_hider _M_dataplus;
    char *_M_data() const { return _M_dataplus._M_p; }
    _Rep *_M_rep() const { return &((reinterpret_cast<_Rep *>(_M_data()))[-1]); }
    void _M_mutate(size_t pos, size_t len1, size_t len2);
    void _M_leak_hard();
};
extern "C" void func_00626D78(String *s, size_t pos, size_t len1, size_t len2);
inline void String::_M_mutate(size_t pos, size_t len1, size_t len2) { func_00626D78(this, pos, len1, len2); }

extern "C" void func_00626EF0(String *s)
{
    if (s->_M_rep()->_M_is_shared())
        s->_M_mutate(0, 0, 0);
    s->_M_rep()->_M_set_leaked();
}
