// func_00627688: std::string::append(size_type __n, char __c) (GCC 3.2 libstdc++ COW string).
// func_00627428 = reserve, func_00626C78 = _M_iend (out of line), func_00627A78 = replace/_M_replace_aux.
// Built at -O2 -G0 like its neighbour func_00627600 (append(const char *, n), src/m2c_o2/0062).
typedef unsigned int size_t;
struct _Rep {
    size_t _M_length;
    size_t _M_capacity;
    int _M_references;
};
struct string;
extern "C" {
char *func_00626C78(string *s);
void func_00627428(string *s, size_t n);
string &func_00627A78(string *s, char *i1, char *i2, size_t n, char c);
}
struct _Alloc_hider {
    char *_M_p;
};
struct string {
    _Alloc_hider _M_dataplus;
    char *_M_data() const { return _M_dataplus._M_p; }
    _Rep *_M_rep() const { return &((reinterpret_cast<_Rep *>(_M_data()))[-1]); }
    size_t size() const { return _M_rep()->_M_length; }
    size_t capacity() const { return _M_rep()->_M_capacity; }
    void reserve(size_t n) { func_00627428(this, n); }
    char *_M_iend() { return func_00626C78(this); }
    string &replace(char *i1, char *i2, size_t n, char c) { return func_00627A78(this, i1, i2, n, c); }
};

extern "C" string &func_00627688(string *self, size_t __n, char __c)
{
    size_t __len = __n + self->size();
    if (__len > self->capacity())
        self->reserve(__len);
    return self->replace(self->_M_iend(), self->_M_iend(), __n, __c);
}
