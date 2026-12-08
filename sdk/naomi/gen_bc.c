/* Straight-line functions with calls and guards (batch gen_bc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_0c0905c0(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlScaleV(int);
int nlTranslate(float, float, float);
int FUN_0c090814(int a4);

int FUN_0c090814(int a4)
{
    register int t2;
    register int t0;
    register int t4;
    register int t8;
    register int t12;
    register int t9;
    register int t1;
    register int t7;
    register int t6;
    register int t13;
    register int t10;
    register int t14;
    register int t5;
    register int t15;
    register int t3;
    register float u0;
    register float u1;

    t2 = a4;
    for (;;) {
        t4 = *(int *)((t2 + 0x0));
        t5 = t4;
        t6 = t0;
        t7 = t2;
        t8 = t1;
        if ((t4 & 62) != 0) {
            t0 = 0xC063E00;
            t9 = t2;
            t2 = 0x0;
            nlPushMatrix(t2);
            t0 = 0xC064560;
            t2 = t9;
            t2 = (t2 + 0x8);
            if ((t4 & 2) != 0) {
                u0 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                u1 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                nlTranslate(u0, u1, (*(float *)((t2 + 0x0))));
            } else {
                t10 = 0xC064560;
                t8 = t2;
            }
            t0 = t10;
            t2 = t8;
            t10 = t0;
            t8 = t2;
            if (((t4 & 56) != 0)) {
                if ((t4 & 32) != 0) {
                    t2 = (*(int *)((t9 + 0x1C)));
                    nlRotateAZ(t2);
                } else {
                    t12 = t0;
                    t13 = 0xC064240;
                    t14 = t2;
                }
                t0 = t12;
                t12 = t13;
                t2 = t14;
                t1 = 0xC064180;
                if ((t4 & 16) != 0) {
                    t2 = (*(int *)((t9 + 0x18)));
                    nlRotateAY(t2);
                } else {
                    t13 = t0;
                    t14 = 0xC064180;
                    t15 = t12;
                    t8 = t2;
                }
                t0 = t13;
                t1 = t14;
                t12 = t15;
                t2 = t8;
                t0 = 0xC063FD0;
                if ((t4 & 8) != 0) {
                    t2 = (*(int *)((t9 + 0x14)));
                    nlRotateAX(t2);
                } else {
                    t13 = 0xC063FD0;
                    t14 = t1;
                    t15 = t12;
                    t8 = t2;
                }
                t10 = t13;
                t13 = t14;
                t14 = t15;
            }
            t0 = t10;
            t1 = t13;
            t12 = t14;
            t2 = t8;
            t12 = 0xC0644A0;
            if ((t4 & 4) != 0) {
                t2 = t9;
                t2 = (t2 + 0x20);
                nlScaleV(t2);
            } else {
                t10 = t0;
                t8 = t1;
                t13 = 0xC0644A0;
            }
            t6 = t10;
            t7 = t9;
            t9 = t13;
        } else {
            t9 = t12;
        }
        t0 = t6;
        t1 = t8;
        t12 = t9;
        t2 = (*(int *)((t7 + 0x4)));
        t6 = t7;
        t8 = t4;
        t4 = t7;
        if (t2 != 0) {
            FUN_0c0905c0(t2);
            t8 = t5;
            t4 = t6;
        } else {
            t7 = t0;
            t9 = t1;
            t10 = t12;
        }
        t0 = t7;
        t1 = t9;
        t12 = t10;
        t2 = (*(int *)((t4 + 0x2C)));
        t7 = t8;
        t8 = t4;
        if (t2 != 0) {
            t4 = ((int (*)(int))(FUN_0c090814))(t2);
            t7 = t5;
            t8 = t6;
        } else {
            t4 = t0;
            t5 = t1;
            t6 = t12;
            t9 = t2;
        }
        t0 = t4;
        t1 = t5;
        t12 = t6;
        t2 = t9;
        t0 = 0xC063DB0;
        t3 = t7;
        if ((t7 & 62) != 0) {
            t2 = 0x1;
            t3 = (nlPopMatrix(t2));
        } else {
            t4 = 0xC063DB0;
            t5 = t1;
            t6 = t12;
        }
        t0 = t4;
        t1 = t5;
        t12 = t6;
        t2 = (*(int *)((t8 + 0x30)));
        if (t2 == 0) {
            break;
        }
    }
    return t3;
}
