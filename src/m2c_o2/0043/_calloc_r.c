typedef unsigned int size_t;
struct _reent;
void *_malloc_r(struct _reent *, size_t);
void *memset(void *, int, size_t);

void *_calloc_r(struct _reent *reent_ptr, size_t n, size_t elem_size) {
    unsigned int csz;
    size_t sz = n * elem_size;
    void *mem;

    mem = _malloc_r(reent_ptr, sz);
    if (mem == 0) {
        return 0;
    } else {
        csz = ((unsigned int *)mem)[-1] & ~3;
        do {
            unsigned int mzsz = csz - 4;
            if (mzsz <= 9 * sizeof(mzsz)) {
                unsigned int *mz = (unsigned int *)mem;
                if (mzsz >= 5 * sizeof(mzsz)) {
                    *mz++ = 0;
                    *mz++ = 0;
                    if (mzsz >= 7 * sizeof(mzsz)) {
                        *mz++ = 0;
                        *mz++ = 0;
                        if (mzsz >= 9 * sizeof(mzsz)) {
                            *mz++ = 0;
                            *mz++ = 0;
                        }
                    }
                }
                *mz++ = 0;
                *mz++ = 0;
                *mz = 0;
            } else {
                memset(mem, 0, mzsz);
            }
        } while (0);
        return mem;
    }
}
