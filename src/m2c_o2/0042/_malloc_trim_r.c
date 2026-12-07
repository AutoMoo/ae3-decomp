typedef unsigned int size_t;
struct _reent;

typedef struct malloc_chunk {
    size_t prev_size;
    size_t size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
} *mchunkptr;

extern mchunkptr D_006A1310[];
struct mallinfo { int arena; int ordblks; int smblks; int hblks; int hblkhd; int usmblks; int fsmblks; int uordblks; int fordblks; int keepcost; };
extern struct mallinfo D_006A1740;
#define sbrked_mem (D_006A1740.arena)
extern char *D_006A1728;

void __malloc_lock(struct _reent *);
void __malloc_unlock(struct _reent *);
void *func_0042B8D0(struct _reent *, int);

#define top (D_006A1310[2])
#define MINSIZE 16
#define PREV_INUSE 1
#define chunksize(p) ((p)->size & ~3)
#define set_head(p, s) ((p)->size = (s))

int _malloc_trim_r(struct _reent *reent_ptr, size_t pad)
{
    long top_size;
    long extra;
    char *current_brk;
    char *new_brk;
    unsigned long pagesz = 4096;

    __malloc_lock(reent_ptr);

    top_size = chunksize(top);
    extra = ((top_size - pad - MINSIZE + (pagesz - 1)) / pagesz - 1) * pagesz;

    if (extra < (long)pagesz) {
        __malloc_unlock(reent_ptr);
        return 0;
    } else {
        current_brk = (char *)func_0042B8D0(reent_ptr, 0);
        if (current_brk != (char *)(top) + top_size) {
            __malloc_unlock(reent_ptr);
            return 0;
        } else {
            new_brk = (char *)func_0042B8D0(reent_ptr, -extra);
            if (new_brk == (char *)-1) {
                current_brk = (char *)func_0042B8D0(reent_ptr, 0);
                top_size = current_brk - (char *)top;
                if (top_size >= (long)MINSIZE) {
                    sbrked_mem = current_brk - D_006A1728;
                    set_head(top, top_size | PREV_INUSE);
                }
                __malloc_unlock(reent_ptr);
                return 0;
            } else {
                set_head(top, (top_size - extra) | PREV_INUSE);
                sbrked_mem -= extra;
                __malloc_unlock(reent_ptr);
                return 1;
            }
        }
    }
}
