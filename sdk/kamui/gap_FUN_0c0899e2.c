/* Board start-up: reads the board ID and version (a version-17-or-later board of ID 0x17FD11DB is the 6 kind, with its own clock
   word), sets the cable kind from the cable register, writes the display and board registers, stops for good on a board that is not
   of the 6 kind, then clears 8 MB of texture memory from 0xA5000000, a word at a time. Returns 1. */

int kmiReadRegister(int a4);
int kmiWriteRegister_0c08ada4(int a4, int a5);
int kmiWriteRegister(int a4, int a5);
int memcpy4(int a4, int a5, int a6);

static int *clock_word(void)
{
    return (int *)0x0C1FF3DC;
}

static int *board_kind(void)
{
    return (int *)0x0C1FF0D4;
}

typedef int (*wreg_t)(int, int);
typedef int (*copy_t)(int, int, int);

int kmiInitializeDevice(void)
{
    int zero;
    int id, ver, cable;
    int a, n, clk, w;

    a = 0;
    *clock_word() = a;
    id = kmiReadRegister(a);
    ver = kmiReadRegister(4);
    clk = 0x0DD18957;
    *board_kind() = 5;
    if (id != 0x17FD11DB) {
        *board_kind() = 5;
    } else if (ver == 1) {
        *board_kind() = 5;
    } else if ((unsigned int)ver >= 17) {
        *board_kind() = 6;
        *clock_word() = 0x00800408;
        clk = 0x15D1C955;
    }
    cable = *(volatile int *)0xA05F689C;
    if (cable == 0) {
        *(int *)0x0C1FF0D8 = a;
        n = a;
    } else if (cable == 1) {
        *(int *)0x0C1FF0D8 = 1;
        n = a;
    } else if (cable == 2) {
        *(int *)0x0C1FF0D8 = 3;
        n = 0x101;
    } else if (cable == 4 || cable == 5 || cable == 6) {
        n = 0x10101;
        *(int *)0x0C1FF0D8 = 127;
    } else if (cable == 8) {
        *(int *)0x0C1FF0D8 = 127;
        n = 0x101;
    } else if (cable == 9) {
        *(int *)0x0C1FF0D8 = 111;
        n = 0x101;
    } else {
        *(int *)0x0C1FF0D8 = 15;
        n = 0x101;
    }
    w = (int)kmiWriteRegister_0c08ada4;
    ((wreg_t)w)(168, clk);
    ((wreg_t)w)(160, 32);
    ((wreg_t)w)(8, 0);
    ((wreg_t)w)(228, 3);
    ((wreg_t)w)(72, 9);
    if (*(int *)0x0C1FF0F0 & 1)
        kmiWriteRegister(68, 0x00800000);
    else
        kmiWriteRegister(68, 0);
    ((wreg_t)w)(92, 0);
    ((wreg_t)w)(104, 0x02800000);
    ((wreg_t)w)(108, 0x01E00000);
    if (*board_kind() == 6) {
        ((wreg_t)w)(272, 0x00093F39);
        ((wreg_t)w)(152, *clock_word());
    } else {
        ((wreg_t)w)(272, 0x00092039);
    }
    ((wreg_t)w)(76, 160);
    ((wreg_t)w)(116, 0);
    ((wreg_t)w)(120, 0x3F800000);
    ((wreg_t)w)(132, 0);
    ((wreg_t)w)(48, n);
    ((wreg_t)w)(176, 0x007F7F7F);
    ((wreg_t)w)(180, 0x007F7F7F);
    ((wreg_t)w)(192, 0);
    ((wreg_t)w)(188, -1);
    ((wreg_t)w)(128, 7);
    ((wreg_t)w)(136, 0x3727C5A0);
    ((wreg_t)w)(140, 0x01203000);
    ((wreg_t)w)(116, 1);
    if (*board_kind() != 6)
        for (;;) {
        }
    ((wreg_t)w)(124, *board_kind() == 6 ? 0x0027DF77 : 0x0007DF77);
    n = a;
    zero = a;
    a = (int)memcpy4;
    clk = 0x00200000;
    w = 0xA5000000;
    do {
        ((copy_t)a)(w, (int)&zero, 4);
        w += 4;
        ((copy_t)a)(w, (int)&zero, 4);
        n += 2;
        w += 4;
    } while (n < clk);
    return 1;
}
