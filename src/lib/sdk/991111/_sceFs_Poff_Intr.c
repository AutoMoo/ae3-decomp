/* libcdvd file-system glue: power-off interrupt handler. Calls the registered power-off callback with the
 * library's own $gp (saved in D_0076D780), restores $gp, then leaves the interrupt with ExitHandler (sync.l; ei).
 * EE GCC 2.9-991111 -O2 -G0. $gp is a local register variable: it is read with a single move (as Sony's
 * SDK headers do) and the empty asm statements only mark the assigned $gp value as used, so the writes stay. */
#include "common.h"

typedef struct {
    void (*func)(void *);
    void *arg;
} PoffHandler;

extern void *D_0076D780;

void _sceFs_Poff_Intr(s32 id, PoffHandler *p) {
    void (*func)(void *) = p->func;

    if (func != NULL) {
        register void *gp __asm__("$28");
        void **pgp = &D_0076D780;
        void *old;

        __asm__ volatile("move %0,$gp" : "=r"(old));
        gp = *pgp;
        __asm__ volatile("" : : "r"(gp));
        func(p->arg);
        gp = old;
        __asm__ volatile("" : : "r"(gp));
    }
    __asm__ volatile("sync.l; ei");
}
