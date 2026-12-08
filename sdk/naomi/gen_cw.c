/* Straight-line functions with calls and guards (batch gen_cw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o4_int { char p[0x4]; int v; };
int FUN_0c067ba0(int, int, int, int, int);
int nlMvCalcEdgeA(int, int);
int nlMvCalcEdgeB(int, int, int);
int nlMvPutPolygon(int, int, int, int);
int nlMvEndList(void);
int nlMvPutStrip(int, int);
int nlMvObjPutSub(int a4, int a5);
int FUN_0c06a12c(int a4, int a5, int a6);
int FUN_0c068598(void);

int nlMvObjPutSub(int a4, int a5)
{
    register int t2;
    register int t0;
    register float u3;
    register int t3;
    register int t6;
    register int t4;
    register float u4;
    register int t1;
    register int t5;
    register float u0;
    register float u1;
    register float u2;

    t0 = *(short *)((a4 + 0xE));
    t1 = (((struct o0_int *)0xC2BE054)->v);
    t2 = ((unsigned int)t0 >> 2);
    if ((t0 & 0x3) != 0) {
        t2 = (((unsigned int)t0 >> 2) + 0x1);
    }
    if ((int)t2 > 0) {
        t0 = 0x0;
        t3 = t1;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t3 + 0x0)) = 0x0;
            t3 = (t3 + 0x4);
            if ((int)t0 >= (int)t2) {
                break;
            }
        }
    }
    if (((*(int *)((a5 + 0x0))) & 1) == 0) {
        nlMvCalcEdgeA((*(int *)((a4 + 0x0))), (*(short *)((a4 + 0xC))));
    } else {
        u0 = (((struct o20_float *)0xC2BE054)->v);
        u1 = (((struct o24_float *)0xC2BE054)->v);
        t0 = *(short *)((a4 + 0x10));
        t1 = *(int *)((a4 + 0x0));
        u2 = (((struct o1C_float *)0xC2BE054)->v);
        t2 = t0;
        t3 = (t0 + 0x1);
        t0 = 0xC2BE058;
        t4 = ((((struct o4_int *)0xC2BE054)->v));
        t5 = (*(int *)((a4 + 0x8)));
        t6 = 0xC2BE070;
        for (;;) {
            t3 = (t3 - 0x1);
            if (t3 == 0) {
                break;
            }
            t2 = (*(short *)((t5 + 0xC)));
            t6 = t1;
            u3 = u2;
            t5 = (t5 + 0x18);
            t0 = t2;
            t2 = (t2 << 1);
            t2 = (t2 + t0);
            t2 = (t2 << 2);
            t6 = (t6 + t2);
            u4 = (*(float *)((t6 + 0x0)));
            t2 = 0x4;
            u3 = (u3 - u4);
            *(float *)((t4 + 0x0)) = u3;
            u4 = (*(float *)((t6 + t2)));
            u3 = u0;
            u3 = (u3 - u4);
            *(float *)((t4 + t2)) = u3;
            t2 = 0x8;
            u4 = (*(float *)((t6 + t2)));
            u3 = u1;
            u3 = (u3 - u4);
            *(float *)((t4 + t2)) = u3;
            t4 = (t4 + 0xC);
        }
        nlMvCalcEdgeB((*(int *)((a4 + 0x0))), (*(short *)((a4 + 0xC))), a5);
    }
    nlMvPutPolygon((*(int *)((a4 + 0x8))), (*(short *)((a4 + 0x10))), (*(int *)((a4 + 0x4))), a5);
    nlMvPutStrip((*(int *)((a4 + 0x4))), (*(short *)((a4 + 0xE))));
    return nlMvEndList();
}

int FUN_0c06a12c(int a4, int a5, int a6)
{
    register int t4;
    register int t2;
    register int t3;
    register int t1;
    register int t5;
    register int t6;
    register int t0;
    register int t7;

    if ((unsigned int)0x0 < (unsigned int)a6) {
        t0 = a5;
        t1 = 0x0;
        for (;;) {
            t4 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            *(unsigned int *)((a4 + 0x0)) = (((*(int *)((a4 + 0x0))) & 0xFFFFFF00) + t4);
            t2 = 0x8;
            for (;;) {
                t2 = (t2 - 1);
                if ((unsigned int)(*(int *)((a4 + 0x0))) >= (unsigned int)0x80000000) {
                    t4 = *(int *)((a4 + 0x0));
                    *(unsigned int *)((a4 + 0x0)) = ((t4 + t4) + 0x10210000);
                    t5 = (t4 + t4);
                } else {
                    t4 = *(int *)((a4 + 0x0));
                    *(unsigned int *)((a4 + 0x0)) = (t4 + t4);
                    t5 = (t4 + t4);
                }
                t4 = *(int *)((a4 + 0x0));
                t2 = (t2 - 1);
                if ((unsigned int)t4 >= (unsigned int)0x80000000) {
                    t6 = *(int *)((a4 + 0x0));
                    *(unsigned int *)((a4 + 0x0)) = ((t6 + t6) + 0x10210000);
                    t7 = ((t6 + t6) + 0x10210000);
                } else {
                    *(unsigned int *)((a4 + 0x0)) = (t4 + t4);
                    t7 = t5;
                }
                t4 = *(int *)((a4 + 0x0));
                t2 = (t2 - 1);
                if ((unsigned int)t4 >= (unsigned int)0x80000000) {
                    t5 = *(int *)((a4 + 0x0));
                    *(unsigned int *)((a4 + 0x0)) = ((t5 + t5) + 0x10210000);
                    t6 = ((t5 + t5) + 0x10210000);
                } else {
                    *(unsigned int *)((a4 + 0x0)) = (t4 + t4);
                    t6 = t7;
                }
                t4 = *(int *)((a4 + 0x0));
                if ((unsigned int)t4 >= (unsigned int)0x80000000) {
                    t5 = *(int *)((a4 + 0x0));
                    *(unsigned int *)((a4 + 0x0)) = ((t5 + t5) + 0x10210000);
                    t3 = ((t5 + t5) + 0x10210000);
                } else {
                    *(unsigned int *)((a4 + 0x0)) = (t4 + t4);
                    t3 = t6;
                }
                t2 = (t2 - 0x1);
                if (t2 == 0) {
                    break;
                }
            }
            t1 = (t1 + 0x1);
            if ((unsigned int)t1 >= (unsigned int)a6) {
                break;
            }
        }
        t0 = t2;
        t1 = t3;
    }
    t2 = t1;
    t1 = 0x8;
    for (;;) {
        t3 = *(int *)((a4 + 0x0));
        t1 = (t1 - 1);
        if ((unsigned int)t3 >= (unsigned int)0x80000000) {
            t4 = *(int *)((a4 + 0x0));
            t2 = (t4 + t4);
            t2 = (t2 + 0x10210000);
            *(unsigned int *)((a4 + 0x0)) = t2;
        } else {
            *(unsigned int *)((a4 + 0x0)) = (t3 + t3);
        }
        t3 = *(int *)((a4 + 0x0));
        t1 = (t1 - 1);
        if ((unsigned int)t3 >= (unsigned int)0x80000000) {
            t4 = *(int *)((a4 + 0x0));
            t2 = (t4 + t4);
            t2 = (t2 + 0x10210000);
            *(unsigned int *)((a4 + 0x0)) = t2;
        } else {
            *(unsigned int *)((a4 + 0x0)) = (t3 + t3);
        }
        t3 = *(int *)((a4 + 0x0));
        t1 = (t1 - 1);
        if ((unsigned int)t3 >= (unsigned int)0x80000000) {
            t4 = *(int *)((a4 + 0x0));
            t2 = (t4 + t4);
            t2 = (t2 + 0x10210000);
            *(unsigned int *)((a4 + 0x0)) = t2;
        } else {
            *(unsigned int *)((a4 + 0x0)) = (t3 + t3);
        }
        t3 = *(int *)((a4 + 0x0));
        if ((unsigned int)t3 >= (unsigned int)0x80000000) {
            t4 = *(int *)((a4 + 0x0));
            t2 = (t4 + t4);
            t2 = (t2 + 0x10210000);
            *(unsigned int *)((a4 + 0x0)) = t2;
        } else {
            *(unsigned int *)((a4 + 0x0)) = (t3 + t3);
        }
        t1 = (t1 - 0x1);
        if (t1 == 0) {
            break;
        }
    }
    return t0;
}

int FUN_0c068598(void)
{
    int stk[11];
    register int t15;
    register int t18;
    register int t17;
    register int t16;
    register int t1;
    register int t2;
    register int t3;
    register int t8;
    register int t9;
    register int t10;
    register int t19;
    register int t14;
    register int t5;
    register int t12;
    register int t20;
    register int t21;
    register int t23;
    register int t24;
    register int t0;
    register int t7;

    t1 = 0x12;
    t2 = 0xC2BCD70;
    t3 = 0xC2BCD94;
    for (;;) {
        t5 = t1 == 0;
        t1 = (t1 - 1);
        if (t5) {
            break;
        }
        t0 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t3 + 0x0)) = t0;
        t3 = (t3 + 0x1);
    }
    t8 = 0xC2BCDA6;
    t9 = 0xC2BCD82;
    t10 = 0x12;
    for (;;) {
        t12 = t10 == 0;
        t10 = (t10 - 1);
        if (t12) {
            break;
        }
        t7 = (*(signed char *)((t9 + 0x0)));
        t9 = (t9 + 0x1);
        *(unsigned char *)((t8 + 0x0)) = t7;
        t8 = (t8 + 0x1);
    }
    *(unsigned int *)(((int)stk + 4)) = 0x186A0;
    for (;;) {
        t14 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t14 - 1);
        if (((t14 - 1) + 0x1) == 0) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 4) + 0x8);
    t15 = 0xC2BCD94;
    t16 = 0x0;
    for (;;) {
        t17 = *(int *)(((int)stk + 8));
        *(unsigned char *)((t17 + 0x0)) = 0xB;
        *(unsigned char *)(((t17 + 0x1) + 0x0)) = ((t16 << 2) << 2);
        *(unsigned char *)((((t17 + 0x1) + 0x1) + 0x0)) = 0x10;
        *(unsigned char *)(((((t17 + 0x1) + 0x1) + 0x1) + 0x0)) = 0x0;
        t18 = ((((t17 + 0x1) + 0x1) + 0x1) + 0x1);
        t19 = 0x10;
        for (;;) {
            t20 = *(signed char *)((t15 + 0x0));
            t15 = (t15 + 0x1);
            t19 = (t19 - 2);
            *(unsigned char *)((t18 + 0x0)) = t20;
            t18 = (t18 + 0x1);
            t21 = *(signed char *)((t15 + 0x0));
            t15 = (t15 + 0x1);
            *(unsigned char *)((t18 + 0x0)) = t21;
            t18 = (t18 + 0x1);
            if (t19 == 0) {
                break;
            }
        }
        for (;;) {
            *(int *)((int)stk + 0) = 0x0;
            t23 = *(int *)(((FUN_0c067ba0(0x1, 0x0, 0x20, 0x0, 0x0)) + 0x0));
            if (t23 != -1) {
                break;
            }
        }
        t24 = FUN_0c067ba0(0x86, 0x0, 0x20, (((int)stk + 4) + 0x8), 0x5);
        t16 = (t16 + 0x1);
        if ((int)t16 >= (int)0x8) {
            break;
        }
    }
    return t24;
}
