// basic_string<char>::_S_construct<const char *>(beg, end, const allocator &, forward_iterator_tag)
// (GCC 3.2 libstdc++ shape). func_00627F00 = _Rep::_S_create, D_00772900 = _S_empty_rep_storage,
// D_0072BFB4 = _Rep::_S_terminal, func_00415828 = __throw_logic_error.
typedef unsigned int size_t;
extern "C" {
void *memcpy(void *, const void *, size_t) throw();
void func_00415828(const char *);
extern char D_006DC108[];
extern unsigned char D_0072BFB4;
}
struct input_iterator_tag {};
struct forward_iterator_tag : public input_iterator_tag {};
struct bidirectional_iterator_tag : public forward_iterator_tag {};
struct random_access_iterator_tag : public bidirectional_iterator_tag {};
template <typename _Tp> struct iterator_traits { typedef random_access_iterator_tag iterator_category; typedef int difference_type; };
template <typename _Iter>
inline typename iterator_traits<_Iter>::iterator_category __iterator_category(const _Iter &)
{ return typename iterator_traits<_Iter>::iterator_category(); }
template <typename _RandomAccessIterator>
inline int __distance(_RandomAccessIterator __first, _RandomAccessIterator __last, random_access_iterator_tag)
{ return __last - __first; }
template <typename _InputIterator>
inline int distance(_InputIterator __first, _InputIterator __last)
{ return __distance(__first, __last, __iterator_category(__first)); }
template <typename T> struct allocator { allocator() throw() {} allocator(const allocator &) throw() {} ~allocator() throw() {} };
typedef allocator<char> Alloc;
template <typename T1, typename T2> inline bool operator==(const allocator<T1> &, const allocator<T2> &) { return true; }
struct Rep {
    size_t _M_length;
    size_t _M_capacity;
    int _M_references;
    char *_M_refdata() throw() { return (char *)(this + 1); }
    void _M_destroy(const Alloc &) throw();
    char *_M_refcopy() throw() { ++_M_references; return _M_refdata(); }
};
extern "C" Rep D_00772900;
extern "C" Rep *func_00627F00(size_t, const Alloc &) throw();
extern char D_006EB388[];


extern "C" char *func_0050AB24(const char *__beg, const char *__end, const Alloc &__a, forward_iterator_tag)
{
    size_t __dnew = static_cast<size_t>(distance(__beg, __end));

    if (__builtin_expect(__beg == 0, 0))
        func_00415828(D_006EB388);

    if (__beg == __end && __a == Alloc())
        return D_00772900._M_refcopy();

    Rep *__r = func_00627F00(__dnew, __a);
    try {
        memcpy(__r->_M_refdata(), __beg, __end - __beg);
    } catch (...) {
        __r->_M_destroy(__a);
        throw;
    }
    __r->_M_length = __dnew;
    __r->_M_refdata()[__dnew] = D_0072BFB4;
    return __r->_M_refdata();
}
