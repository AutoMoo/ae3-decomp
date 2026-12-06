typedef struct {
    void **map;
    unsigned int map_size;
    void *s_cur, *s_first, *s_last;
    void ***s_node;
    void *f_cur, *f_first, *f_last;
    void ***f_node;
} Deque;
void free(void *);
void func_0050B808(Deque *d, void ***a, void ***b);
void func_005F6B5C(Deque *d, void ***a, void ***b);



void func_005F6AE4(Deque *d) {
    if (d->map) {
        void **p;
        func_005F6B5C(d, d->s_node, d->f_node + 1);
        p = d->map;
        if (d->map_size) free(p);
    }
}
