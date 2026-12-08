/* Straight-line functions with calls and guards (batch gen_by): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c08ea60(int, int, int, int);
extern void _builtin_set_imask(int);
int FUN_0c08eb00(int a4, int a5, int a6, int a7);

int FUN_0c08eb00(int a4, int a5, int a6, int a7)
{
    register int t6;
    register int t20;
    int t3;
    register int t7;
    register int t17;
    register int t21;
    register int t0;
    int t15;
    int t16;
    register int t2;
    register int t4;
    register int t5;
    register int t18;
    register int t19;
    register int t10;
    register int t12;
    register int t13;
    register int t24;
    register int t25;
    register int t27;

    t0 = *(volatile int *)0xFF000028;
    if (((int)(short)t0 >> 4) != 50) {
        if (((int)(short)t0 >> 4) != 54) {
        } else {
            _builtin_set_imask(0x4);
            t2 = *(volatile int *)0xA05F6900;
            t3 = *(volatile int *)0xA05F6920;
            if (((unsigned int)((unsigned int)((unsigned int)(t2 & t3) >> 8) >> 2) >> 2) != 0) {
                t4 = 0xA05F6900;
                t5 = t3;
                t6 = 0x0;
                t7 = 0x0;
                for (;;) {
                    if ((((int)0x1 << (int)t7) & ((unsigned int)((unsigned int)((unsigned int)(t2 & t3) >> 8) >> 2) >> 2)) != 0) {
                        t6 = t7;
                        t6 = (t6 << 2);
                        t6 = (t6 << 2);
                        t6 = (t6 << 1);
                        t6 = (t6 + 0xA00);
                        FUN_0c08ea60(t6, a5, a6, a7);
                    } else {
                        t10 = t4;
                        t12 = t5;
                        t13 = t6;
                    }
                    t4 = t10;
                    t5 = t12;
                    t6 = t13;
                    t7 = (t7 + 0x1);
                    if (((int)0x1 << (int)t7) == 0x80) {
                        break;
                    }
                }
            } else {
                t15 = *(volatile int *)0xA05F6904;
                t16 = *(volatile int *)0xA05F6924;
                t17 = 0xA05F6924;
                t18 = 0xA05F6900;
                t19 = 0xA05F6904;
                t20 = 0x0;
                t21 = 0x0;
                for (;;) {
                    if ((((int)0x1 << (int)t21) & (t15 & t16)) != 0) {
                        t20 = t21;
                        t20 = (t20 << 2);
                        t20 = (t20 << 2);
                        t20 = (t20 << 1);
                        t20 = (t20 + 0xB00);
                        t17 = (FUN_0c08ea60(t20, a5, a6, a7));
                    } else {
                        t24 = t18;
                        t25 = t19;
                        t27 = t20;
                    }
                    t18 = t24;
                    t21 = (t21 + 0x1);
                    t19 = t25;
                    t20 = t27;
                    t17 = 0x1;
                    t17 = ((int)t17 << (int)t21);
                    if (t17 == 16) {
                        break;
                    }
                }
            }
        }
    }
    return 0x0;
}
