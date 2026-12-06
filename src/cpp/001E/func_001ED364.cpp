// new of a 0x24-byte object holding two std::map-like _Rb_tree members (GCC 3.2 libstdc++ shape: the first
// allocates its header node with malloc_alloc, the second with the default allocator) and a member built by
// func_004CEB08; the object is stored in D_0063F974. Placeholder names. The two trees have different node types,
// which lets the second header's clear move above the first tree's node stores like retail.
#include "common.h"
typedef unsigned int size_t;

extern "C" {
void *func_0041B800(size_t) throw();
void *malloc(size_t) throw();
void *func_0044E280(size_t) throw();
void *func_0044E420(size_t) throw();
void func_004CEB08(void *) throw();
}

enum _Rb_tree_color { _S_rb_tree_red = 0, _S_rb_tree_black = 1 };

template <class _Val>
struct Node {
    _Rb_tree_color _M_color;
    Node *_M_parent;
    Node *_M_left;
    Node *_M_right;
    _Val _M_value_field;
};

struct malloc_alloc {
    static void *allocate(size_t __n) {
        void *__result = malloc(__n);
        if (0 == __result) __result = func_0044E280(__n);
        return __result;
    }
};

struct default_alloc {
    static void *allocate(size_t __n) { return func_0044E420(__n); }
};

template <class _Alloc>
struct allocator {
    allocator() throw() {}
    allocator(const allocator &) throw() {}
};

template <class _Val, class _Alloc>
struct _Rb_tree_alloc_base {
    typedef allocator<_Alloc> allocator_type;
    _Rb_tree_alloc_base(const allocator_type &) : _M_header(0) {}
    Node<_Val> *_M_header;
    Node<_Val> *_M_get_node() { return (Node<_Val> *)_Alloc::allocate(sizeof(Node<_Val>)); }
};

template <class _Val, class _Alloc>
struct _Rb_tree_base : public _Rb_tree_alloc_base<_Val, _Alloc> {
    typedef _Rb_tree_alloc_base<_Val, _Alloc> _Base;
    typedef typename _Base::allocator_type allocator_type;
    _Rb_tree_base(const allocator_type &__a) : _Base(__a) { this->_M_header = this->_M_get_node(); }
};

struct less {
};

template <class _Val, class _Alloc>
struct _Rb_tree : protected _Rb_tree_base<_Val, _Alloc> {
    typedef _Rb_tree_base<_Val, _Alloc> _Base;
    typedef typename _Base::allocator_type allocator_type;
    size_t _M_node_count;
    less _M_key_compare;

    _Rb_tree(const less &__comp, const allocator_type &__a)
        : _Base(__a), _M_node_count(0), _M_key_compare(__comp) { _M_empty_initialize(); }
    void _M_empty_initialize() {
        this->_M_header->_M_color = _S_rb_tree_red;
        this->_M_header->_M_parent = 0;
        this->_M_header->_M_left = this->_M_header;
        this->_M_header->_M_right = this->_M_header;
    }
};

template <class _Val, class _Alloc>
struct map {
    typedef typename _Rb_tree<_Val, _Alloc>::allocator_type allocator_type;
    _Rb_tree<_Val, _Alloc> _M_t;
    map() : _M_t(less(), allocator_type()) {}
};

struct V1 {
    s32 a;
    s32 b;
};

struct V2 {
    s32 a;
    s32 b;
};

struct Member {
    u8 pad[0xC];
    Member() { func_004CEB08(this); }
};

struct Holder {
    map<V1, malloc_alloc> m1;
    map<V2, default_alloc> m2;
    Member m3;
    static void *operator new(size_t n) { return func_0041B800(n); }
};

extern Holder *D_0063F974;

extern "C" void func_001ED364(void)
{
    D_0063F974 = new Holder;
}
