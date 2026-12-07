extern int D_0069E608;
extern int D_0069E60C;
extern int D_0069E610;
extern int D_00759640;

int func_00435B00(int sema);
int func_00435B20(int sema);
int func_00435B30(int sema);

int sceMcSync(int mode, int *cmd, int *result)
{
    int busy;

    if (D_0069E608 == 0)
        return -1;

    busy = 0;
    if (func_00435B30(D_0069E610) < 0)
        busy = 1;
    if (mode == 0 && busy) {
        func_00435B20(D_0069E610);
        busy = 0;
    }
    busy = !busy;
    if (cmd != 0)
        *cmd = D_0069E608;
    if (busy) {
        D_0069E608 = 0;
        if (result != 0)
            *result = D_00759640;
        func_00435B00(D_0069E60C);
    }
    return busy;
}
