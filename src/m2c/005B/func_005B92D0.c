void free(void *);




void func_005B92D0(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
