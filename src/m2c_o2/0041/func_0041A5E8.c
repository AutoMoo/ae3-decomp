#include "common.h"

typedef struct CxaException {
    void *exceptionType;
    void *exceptionDestructor;
    void *unexpectedHandler;
    void *terminateHandler;
    struct CxaException *nextException;
    s32 handlerCount;
    s32 pad[6];
    s32 unwindHeader;
} CxaException;

typedef struct CxaEhGlobals {
    CxaException *caughtExceptions;
    u32 uncaughtExceptions;
} CxaEhGlobals;

CxaEhGlobals *func_0041A8E8(void);
void func_00426840(void *);
void func_00428B28(void) __attribute__((noreturn));

void func_0041A5E8(void) {
    CxaEhGlobals *globals = func_0041A8E8();
    CxaException *header = globals->caughtExceptions;
    s32 count = header->handlerCount;

    if (count < 0) {
        if (++count == 0) {
            globals->uncaughtExceptions += 1;
            globals->caughtExceptions = header->nextException;
        }
    } else if (--count == 0) {
        globals->caughtExceptions = header->nextException;
        func_00426840(&header->unwindHeader);
        return;
    } else if (count < 0) {
        func_00428B28();
    }

    header->handlerCount = count;
}
