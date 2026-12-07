#include "common.h"

extern char *D_006A1BB8;
char *SetArg(const char *filename, s32 argc, char **argv);
void func_00440198(void);
void func_00435720(char *, s32, char *);

void LoadExecPS2(const char *filename, s32 argc, char **argv)
{
    char *p = SetArg(filename, argc, argv);

    func_00440198();
    func_00435720(p, argc, D_006A1BB8 + 4);
}
