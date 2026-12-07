// func_00418A58: std::locale::_Impl::_Impl(string __str, size_t __refs), complete-object (C1) constructor
// (GCC 3.2 libstdc++, src/localename.cc): builds the named locale "C"/"POSIX"/... with all standard char facets.
// Minimal copies of the libstdc++ 3.2 pieces it uses (COW basic_string, vector<facet*> over the malloc allocator,
// the facet classes with their inline constructors). The base-object (C2) copy is the second half of the block the
// split calls func_004180A0. Names of the callees, vtables and facet ids: config/cpp_symbols_boot19_u78.txt.
// Retail passes no name to moneypunct::_M_initialize_moneypunct (one __c_locale argument).
typedef unsigned int size_t;
typedef int _Atomic_word;
extern "C" {
void free(void *) throw();
extern char D_00728C40[]; // "C"
extern char D_00728C48[]; // "POSIX"
}

static inline _Atomic_word __exchange_and_add(_Atomic_word *__mem, int __val)
{
    _Atomic_word __result = *__mem;
    *__mem = __result + __val;
    return __result;
}

static inline void __atomic_add(_Atomic_word *__mem, int __val)
{
    *__mem = *__mem + __val;
}

void *operator new(size_t);
void operator delete(void *) throw();
inline void *operator new(size_t, void *__p) throw() { return __p; }

namespace std {

template <int __inst>
class __malloc_alloc_template {
public:
    static void *allocate(size_t __n);
    static void deallocate(void *__p, size_t) { free(__p); }
};

typedef __malloc_alloc_template<0> __malloc_alloc;
typedef __malloc_alloc __alloc;

template <class _Tp, class _Alloc>
class __simple_alloc {
public:
    static _Tp *allocate(size_t __n) { return __n == 0 ? 0 : (_Tp *)_Alloc::allocate(__n * sizeof(_Tp)); }
    static void deallocate(_Tp *__p, size_t __n)
    {
        if (0 != __n)
            _Alloc::deallocate(__p, __n * sizeof(_Tp));
    }
};

template <typename _Tp>
class allocator {
public:
    allocator() throw() {}
    allocator(const allocator &) throw() {}
    ~allocator() throw() {}
};

extern template class __malloc_alloc_template<0>;

template <class _ForwardIter, class _Size, class _Tp>
_ForwardIter uninitialized_fill_n(_ForwardIter __first, _Size __n, const _Tp &__x);

template <typename _Tp, typename _Allocator>
class _Vector_base {
public:
    typedef _Allocator allocator_type;
    allocator_type get_allocator() const { return allocator_type(); }
    _Vector_base(const allocator_type &) : _M_start(0), _M_finish(0), _M_end_of_storage(0) {}
    _Vector_base(size_t __n, const allocator_type &) : _M_start(0), _M_finish(0), _M_end_of_storage(0)
    {
        _M_start = _M_allocate(__n);
        _M_finish = _M_start;
        _M_end_of_storage = _M_start + __n;
    }
    ~_Vector_base() { _M_deallocate(_M_start, _M_end_of_storage - _M_start); }

protected:
    _Tp *_M_start;
    _Tp *_M_finish;
    _Tp *_M_end_of_storage;
    typedef __simple_alloc<_Tp, __alloc> _Alloc_type;
    _Tp *_M_allocate(size_t __n) { return _Alloc_type::allocate(__n); }
    void _M_deallocate(_Tp *__p, size_t __n) { _Alloc_type::deallocate(__p, __n); }
};

template <typename _Tp, typename _Alloc = allocator<_Tp> >
class vector : protected _Vector_base<_Tp, _Alloc> {
    typedef _Vector_base<_Tp, _Alloc> _Base;

public:
    typedef typename _Base::allocator_type allocator_type;
    vector(size_t __n, const _Tp &__value, const allocator_type &__a = allocator_type()) : _Base(__n, __a)
    {
        this->_M_finish = uninitialized_fill_n(this->_M_start, __n, __value);
    }
    ~vector() {}
};

template <class _CharT>
struct char_traits;

template <>
struct char_traits<char> {
    typedef char char_type;
    static void assign(char_type &__c1, const char_type &__c2) { __c1 = __c2; }
};

template <typename _CharT, typename _Traits = char_traits<_CharT>, typename _Alloc = allocator<_CharT> >
class basic_string {
public:
    typedef size_t size_type;

private:
    struct _Rep {
        size_type _M_length;
        size_type _M_capacity;
        _Atomic_word _M_references;

        static size_type _S_max_size;
        static _CharT _S_terminal;

        _CharT *_M_refdata() throw() { return reinterpret_cast<_CharT *>(this + 1); }
        _CharT *_M_refcopy() throw()
        {
            __atomic_add(&this->_M_references, 1);
            return _M_refdata();
        }
        void _M_dispose(const _Alloc &__a)
        {
            if (__exchange_and_add(&this->_M_references, -1) <= 0)
                _M_destroy(__a);
        }
        void _M_destroy(const _Alloc &) throw();
    };

    struct _Alloc_hider : _Alloc {
        _Alloc_hider(_CharT *__dat, const _Alloc &__a) : _Alloc(__a), _M_p(__dat) {}
        _CharT *_M_p;
    };

    static size_type _S_empty_rep_storage[];

    _Alloc_hider _M_dataplus;

    _CharT *_M_data() const { return _M_dataplus._M_p; }
    _Rep *_M_rep() const { return &((reinterpret_cast<_Rep *>(_M_data()))[-1]); }
    static _Rep &_S_empty_rep() { return *reinterpret_cast<_Rep *>(&_S_empty_rep_storage); }

public:
    basic_string() : _M_dataplus(_S_empty_rep()._M_refcopy(), _Alloc()) {}
    ~basic_string() { _M_rep()->_M_dispose(this->get_allocator()); }

    basic_string &operator=(const basic_string &__str) { return this->assign(__str); }

    size_type size() const { return _M_rep()->_M_length; }
    _Alloc get_allocator() const { return _M_dataplus; }

    basic_string &assign(const basic_string &__str);

    const _CharT *c_str() const
    {
        size_type __n = this->size();
        _Traits::assign(_M_data()[__n], _Rep::_S_terminal);
        return _M_data();
    }

    int compare(const _CharT *__s) const;
};

template <typename _CharT, typename _Traits, typename _Alloc>
inline bool operator!=(const basic_string<_CharT, _Traits, _Alloc> &__lhs, const _CharT *__rhs)
{
    return __lhs.compare(__rhs) != 0;
}

typedef basic_string<char> string;

extern template class basic_string<char>;

typedef int *__c_locale;
typedef int mbstate_t;

class locale {
public:
    typedef unsigned int category;
    class facet;
    class id;
    class _Impl;
    static const size_t _S_num_categories = 6;
    static const size_t _S_num_facets = 14;
};

class locale::facet {
    friend class locale;
    friend class locale::_Impl;
    _Atomic_word _M_references;

protected:
    explicit facet(size_t __refs = 0) throw();
    virtual ~facet();

    static void _S_create_c_locale(__c_locale &__cloc, const char *__s);
    static __c_locale _S_clone_c_locale(__c_locale &__cloc);
    static void _S_destroy_c_locale(__c_locale &__cloc);
};

class locale::id {
    friend class locale;
    friend class locale::_Impl;
    mutable size_t _M_index;
    static _Atomic_word _S_highwater;

public:
    id() {}
};

class locale::_Impl {
public:
    typedef vector<facet *, allocator<facet *> > __vec_facet;

    _Atomic_word _M_references;
    __vec_facet *_M_facets;
    string _M_names[_S_num_categories];

    _Impl(string __str, size_t __refs);
    void _M_install_facet(const locale::id *, facet *);

    template <typename _Facet>
    void _M_init_facet(_Facet *__facet) { _M_install_facet(&_Facet::id, __facet); }
};

template <typename _CharT>
class collate : public locale::facet {
protected:
    __c_locale _M_c_locale_collate;

public:
    static locale::id id;
    explicit collate(__c_locale __cloc, size_t __refs = 0) : locale::facet(__refs)
    {
        _M_c_locale_collate = _S_clone_c_locale(__cloc);
    }

protected:
    virtual ~collate();
};

template <typename _CharT>
class ctype;

template <>
class ctype<char> : public locale::facet {
public:
    typedef char mask;
    typedef const int *__to_type;
    static locale::id id;

private:
    __c_locale _M_c_locale_ctype;
    bool _M_del;
    __to_type _M_toupper;
    __to_type _M_tolower;
    const mask *_M_table;

public:
    explicit ctype(__c_locale __cloc, const mask *__table = 0, bool __del = false, size_t __refs = 0);

protected:
    virtual ~ctype();
};

template <typename _InternT, typename _ExternT, typename _StateT>
class codecvt;

template <>
class codecvt<char, char, mbstate_t> : public locale::facet {
public:
    static locale::id id;
    explicit codecvt(size_t __refs = 0);

protected:
    virtual ~codecvt();
};

class money_base {
public:
    struct pattern { char field[4]; };
};

template <typename _CharT, bool _Intl>
class moneypunct : public locale::facet, public money_base {
public:
    typedef basic_string<_CharT> string_type;
    static locale::id id;

private:
    _CharT _M_decimal_point;
    _CharT _M_thousands_sep;
    string _M_grouping;
    string_type _M_curr_symbol;
    string_type _M_positive_sign;
    string_type _M_negative_sign;
    int _M_frac_digits;
    pattern _M_pos_format;
    pattern _M_neg_format;

public:
    explicit moneypunct(__c_locale __cloc, size_t __refs = 0) : locale::facet(__refs)
    {
        _M_initialize_moneypunct(__cloc);
    }

protected:
    virtual ~moneypunct();
    void _M_initialize_moneypunct(__c_locale __cloc = 0);
};

template <typename _CharT>
class money_get : public locale::facet {
public:
    static locale::id id;
    explicit money_get(size_t __refs = 0) : locale::facet(__refs) {}

protected:
    virtual ~money_get() {}
};

template <typename _CharT>
class money_put : public locale::facet {
public:
    static locale::id id;
    explicit money_put(size_t __refs = 0) : locale::facet(__refs) {}

protected:
    virtual ~money_put() {}
};

template <typename _CharT>
class numpunct : public locale::facet {
public:
    typedef basic_string<_CharT> string_type;
    static locale::id id;

private:
    _CharT _M_decimal_point;
    _CharT _M_thousands_sep;
    string _M_grouping;
    string_type _M_truename;
    string_type _M_falsename;

public:
    explicit numpunct(__c_locale __cloc, size_t __refs = 0) : locale::facet(__refs)
    {
        _M_initialize_numpunct(__cloc);
    }

protected:
    virtual ~numpunct();
    void _M_initialize_numpunct(__c_locale __cloc = 0);
};

template <typename _CharT>
class num_get : public locale::facet {
public:
    static locale::id id;
    explicit num_get(size_t __refs = 0) : locale::facet(__refs) {}

protected:
    virtual ~num_get() {}
};

template <typename _CharT>
class num_put : public locale::facet {
public:
    static locale::id id;
    explicit num_put(size_t __refs = 0) : locale::facet(__refs) {}

protected:
    virtual ~num_put() {}
};

template <typename _CharT>
class __timepunct : public locale::facet {
public:
    static locale::id id;

protected:
    __c_locale _M_c_locale_timepunct;
    const char *_M_name_timepunct;
    const _CharT *_M_formats[47];

public:
    __timepunct(__c_locale __cloc, const char *__s, size_t __refs = 0) : locale::facet(__refs)
    {
        _M_name_timepunct = __s;
        _M_initialize_timepunct(__cloc);
    }

protected:
    virtual ~__timepunct();
    void _M_initialize_timepunct(__c_locale __cloc = 0);
};

template <typename _CharT>
class time_get : public locale::facet {
public:
    static locale::id id;
    explicit time_get(size_t __refs = 0) : locale::facet(__refs) {}

protected:
    virtual ~time_get() {}
};

template <typename _CharT>
class time_put : public locale::facet {
public:
    static locale::id id;
    explicit time_put(size_t __refs = 0) : locale::facet(__refs) {}

protected:
    virtual ~time_put() {}
};

template <typename _CharT>
class messages : public locale::facet {
protected:
    __c_locale _M_c_locale_messages;
    const char *_M_name_messages;

public:
    static locale::id id;
    messages(__c_locale __cloc, const char *__s, size_t __refs = 0) : locale::facet(__refs)
    {
        _M_name_messages = __s;
        _M_c_locale_messages = _S_clone_c_locale(__cloc);
    }

protected:
    virtual ~messages();
};

extern template class collate<char>;
extern template class moneypunct<char, false>;
extern template class moneypunct<char, true>;
extern template class money_get<char>;
extern template class money_put<char>;
extern template class numpunct<char>;
extern template class num_get<char>;
extern template class num_put<char>;
extern template class __timepunct<char>;
extern template class time_get<char>;
extern template class time_put<char>;
extern template class messages<char>;

// Construct named _Impl, including the standard "C" locale.
locale::_Impl::_Impl(string __str, size_t __refs) : _M_references(__refs), _M_facets(0)
{
    // Initialize the underlying locale model, which also checks to
    // see if the given name is valid.
    __c_locale __cloc;
    locale::facet::_S_create_c_locale(__cloc, __str.c_str());

    // If the underlying locale model is not "C" or "POSIX", use it.
    __c_locale __cloc_c = 0;
    if (__str != D_00728C40 && __str != D_00728C48)
        __cloc_c = __cloc;

    // Allocate facet container.
    try {
        _M_facets = new __vec_facet(_S_num_facets, 0);
    } catch (...) {
        delete _M_facets;
        throw;
    }

    // Name all the categories.
    for (size_t i = 0; i < _S_num_categories; ++i)
        _M_names[i] = __str;

    // Construct all standard facets and add them to _M_facets.
    _M_init_facet(new std::collate<char>(__cloc));
    _M_init_facet(new std::ctype<char>(__cloc));
    _M_init_facet(new codecvt<char, char, mbstate_t>);
    _M_init_facet(new moneypunct<char, false>(__cloc_c));
    _M_init_facet(new moneypunct<char, true>(__cloc_c));
    _M_init_facet(new money_get<char>);
    _M_init_facet(new money_put<char>);
    _M_init_facet(new numpunct<char>(__cloc_c));
    _M_init_facet(new num_get<char>);
    _M_init_facet(new num_put<char>);
    _M_init_facet(new __timepunct<char>(__cloc_c, __str.c_str()));
    _M_init_facet(new time_get<char>);
    _M_init_facet(new time_put<char>);
    _M_init_facet(new std::messages<char>(__cloc, __str.c_str()));

    locale::facet::_S_destroy_c_locale(__cloc);
}

}
