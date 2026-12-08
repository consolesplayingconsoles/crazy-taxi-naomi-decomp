/* Straight-line functions with calls and guards (batch gen_x): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c070ea0(int a4, int a5, int a6, int a7);

int FUN_0c070ea0(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t10;
    register int t7;
    int t5;
    register int t9;
    int t8;
    register int t11;
    register int t3;
    register int t4;
    register int t13;
    register int t16;

    t1 = *(int *)0xC1FDED8;
    if ((int)(*(short *)(((t1 + ((a4 << 2) << 1)) + 0x4))) > (int)0x1) {
        t3 = *(short *)(((t1 + ((a4 << 2) << 1)) + 0x4));
        *(unsigned short *)(((t1 + ((a4 << 2) << 1)) + 0x4)) = (t3 - 1);
        return (t3 - 1);
    } else {
        t4 = *(signed char *)(((t1 + ((a4 << 2) << 1)) + 0x3));
        t5 = *(short *)(((t1 + ((a4 << 2) << 1)) + 0x0));
        *(unsigned short *)(((t1 + ((a4 << 2) << 1)) + 0x6)) = 0xFFFFFFFF;
        *(unsigned short *)(((t1 + ((a4 << 2) << 1)) + 0x0)) = 0xFFFFFFFF;
        *(unsigned char *)(((t1 + ((a4 << 2) << 1)) + 0x2)) = 0xFFFFFFFF;
        *(unsigned short *)(((t1 + ((a4 << 2) << 1)) + 0x4)) = 0x0;
        t7 = 0xC2BE220;
        t8 = 0xC1FDED8;
        t9 = ((((int)t5 >> 4) << 1) + 0xC2BE220);
        t10 = ((int)0x1 << (int)(0xF & t5));
        t11 = (unsigned char)t4;
        for (;;) {
            t13 = (int)t11 <= 0;
            t11 = (t11 - 1);
            if (t13) {
                break;
            }
            t7 = (*(short *)((t9 + 0x0)));
            t8 = (~t10);
            t10 = (t10 + t10);
            t7 = (t7 & t8);
            *(unsigned short *)((t9 + 0x0)) = t7;
            if (t10 == 0x10000) {
                t9 = (t9 + 0x2);
                t10 = 0x1;
            }
        }
        return 0x0;
    }
    return t16;
}
