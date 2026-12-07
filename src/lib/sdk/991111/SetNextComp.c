typedef unsigned long u_long;

struct Alarm {
    struct Alarm *next;
    struct Alarm *prev;
    int pad8;
    int padC;
    u_long f10;
    u_long f18;
    u_long f20;
};

struct AlarmCtl {
    int pad[6];
    struct Alarm *head;
    int f1C;
};

extern struct AlarmCtl D_006A2E20;
extern int func_00440490(unsigned int);
extern int func_004404A0(unsigned int);

#define T2_COUNT ((volatile unsigned int *)0x10001000)
#define T2_MODE ((volatile unsigned int *)0x10001010)

void SetNextComp(u_long now)
{
    struct Alarm *a;
    u_long t, next;
    unsigned int mode;

    a = D_006A2E20.head;
    if (D_006A2E20.f1C >= 0)
        return;
    mode = *T2_MODE;
    if (a == 0) {
        func_004404A0(0);
        func_00440490(mode & ~0x800);
        return;
    }
    t = a->f20 + a->f10 - a->f18;
    for (a = a->next; a != 0; a = a->next) {
        next = a->f20 + a->f10 - a->f18;
        if (next < t + 0x7333)
            t = next;
        else
            break;
    }
    if ((long)(t - now) < 0x7333) {
        func_004404A0(*T2_COUNT + (int)(0x7333UL >> ((mode & 3) * 4)));
        func_00440490(mode & ~0x800);
        return;
    }
    func_00440490(mode & ~0x800);
    func_004404A0((int)(t >> ((mode & 3) * 4)));
}
