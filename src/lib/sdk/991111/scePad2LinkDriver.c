typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    char pad[0x334 - 0x10];
} Pad2Socket;

extern Pad2Socket D_007525D0[];
int func_00407268(int);

int scePad2LinkDriver(int socket)
{
    int ret;

    if ((ret = func_00407268(socket)) < 0) {
        return ret;
    }
    D_007525D0[socket].unkC = ret;
    D_007525D0[socket].unk4 = 1;
    return ret;
}
