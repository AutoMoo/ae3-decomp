void free(void *);




void func_005F6B5C(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
