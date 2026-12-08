/* Straight-line functions with calls and guards (batch gen_aw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o2_short { char p[0x2]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c070f60(int, int);
int FUN_0c071030(int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlFastInvertMatrix(void);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlSetPaletteData(int, int, int);
int FUN_0c0675a0(void);
int FUN_0c060cd0(int a4);
int FUN_0c06dd80(int a4, int a5, int a6);
float calc_gouroud(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_0c067c64(int a4, int a5, int a6, int a7, int a8);
int FUN_0c06b3b8(int a4);
int FUN_0c0dab20(int a4, int a5, int a6);
int FUN_0c0620e0(int a4, int a5);
int FUN_0c0671e0(int a4, int a5);
float nlLdexpf(int a4, float f4);

int FUN_0c0675a0(void)
{
    register int t2;
    register int t0;
    register int t1;
    register int t3;

    nlPushMatrix(0x0);
    nlFastInvertMatrix();
    t1 = 0x0;
    t2 = 0xC2ADD20;
    for (;;) {
        if ((*(short *)((t2 + 0x0))) != 0) {
            nlCalcVector((t2 + 0x68), (0x80 + t2));
            nlCalcPoint((t2 + 0x5C), (t2 + 0x74));
        } else {
            t3 = t0;
        }
        t0 = t3;
        t2 = (t2 + 0xB0);
        t0 = (*(short *)((t2 + 0x0)));
        t1 = (t1 + 0x1);
        if (t0 != 0) {
            nlCalcVector((t2 + 0x68), (0x80 + t2));
            nlCalcPoint((t2 + 0x5C), (t2 + 0x74));
        } else {
            t3 = t0;
        }
        t0 = t3;
        t2 = (t2 + 0xB0);
        t0 = (*(short *)((t2 + 0x0)));
        t1 = (t1 + 0x1);
        if (t0 != 0) {
            nlCalcVector((t2 + 0x68), (0x80 + t2));
            nlCalcPoint((t2 + 0x5C), (t2 + 0x74));
        } else {
            t3 = t0;
        }
        t0 = t3;
        t2 = (t2 + 0xB0);
        t0 = (*(short *)((t2 + 0x0)));
        t1 = (t1 + 0x1);
        if (t0 != 0) {
            nlCalcVector((t2 + 0x68), (0x80 + t2));
            nlCalcPoint((t2 + 0x5C), (t2 + 0x74));
        } else {
            t3 = t0;
        }
        t1 = (t1 + 0x1);
        t0 = t3;
        t2 = (t2 + 0xB0);
        if ((int)t1 >= (int)0x10) {
            break;
        }
    }
    return nlPopMatrix(0x1);
}

int FUN_0c060cd0(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)0xC2A961C;
    t1 = *(int *)0xC2A966C;
    t2 = (((struct o0_short *)0xC2AD9EC)->v);
    t3 = (t2 + t2);
    if ((int)t0 <= (int)0x3) {
    } else {
        if ((int)t0 <= (int)0x4) {
            t4 = ((t2 << 1) + t2);
        } else {
            if ((int)t0 > (int)0x5) {
                for (;;) {
                }
            }
            t4 = (t2 << 2);
        }
        t3 = t4;
    }
    t2 = (int)((unsigned int)((int)((unsigned int)t3 + (unsigned int)0x0)) + ((((int)0x0 > (int)t3)) ? 1u : 0u));
    t3 = 0x0;
    t4 = 0x1000;
    t5 = (t1 + 0xA5000000);
    t1 = t0;
    t0 = (a4 + 0x1000);
    for (;;) {
        t6 = (((struct o2_short *)0xC2AD9EC)->v);
        if ((int)t3 >= (int)t6) {
            break;
        }
        t1 = 0x0;
        if ((int)(t2 >> 1) > 0) {
            for (;;) {
                t4 = (*(short *)((t5 + 0x0)));
                t1 = (t1 + 0x5);
                t5 = (t5 + 0xA);
                *(unsigned short *)((t0 + 0x0)) = t4;
                t0 = (t0 + 0x2);
                if ((int)t1 >= (int)(t2 >> 1)) {
                    break;
                }
            }
        }
        t3 = (t3 + 0x5);
        t5 = (t5 + 0x1400);
    }
    return t6;
}

int FUN_0c06dd80(int a4, int a5, int a6)
{

    int R5;
    int R13;
    register int v0_0;
    register int v0_3;
    register int v0_2;
    register int v0_1;
    register int v0_4;
    v0_0 = a4;
    R5 = a5;
    v0_1 = a6;
    R13 = ((~R5));
    v0_0 = ((*(int *)((v0_0 + 0xC))));
    L_C06DD86:;
    v0_3 = *(short *)((v0_0 + 0x0));
    v0_0 = ((v0_0 + 0x2));
    v0_2 = (v0_3);
    if (((int)v0_3 < 0)) goto L_C06DE30;
    v0_3 = ((unsigned char)v0_2);
    if (((unsigned int)(unsigned char)v0_2 >= (unsigned int)0x1E)) goto L_C06DE20;
    switch (((v0_3 << 1))) { case 0: goto L_C06DDDE; case 2: goto L_C06DE20; case 4: goto L_C06DDF0; case 6: goto L_C06DDF0; case 8: goto L_C06DDF0; case 10: goto L_C06DDF0; case 12: goto L_C06DDF0; case 14: goto L_C06DDF0; case 16: goto L_C06DDDC; case 18: goto L_C06DDDC; case 20: goto L_C06DDDC; case 22: goto L_C06DDDC; case 24: goto L_C06DE10; case 26: goto L_C06DE10; case 28: goto L_C06DE10; case 30: goto L_C06DE10; case 32: goto L_C06DE10; case 34: goto L_C06DE10; case 36: goto L_C06DE10; case 38: goto L_C06DE10; case 40: goto L_C06DE10; case 42: goto L_C06DE10; case 44: goto L_C06DE20; case 46: goto L_C06DE20; case 48: goto L_C06DE10; case 50: goto L_C06DE10; case 52: goto L_C06DE10; case 54: goto L_C06DE10; case 56: goto L_C06DE10; case 58: goto L_C06DE10; }
    L_C06DE20:;
    return 0xFFFFFFFF;
    L_C06DE10:;
    v0_0 = (((v0_0 + 0x2) + (unsigned short)(*(short *)((v0_0 + 0x0)))));
    goto L_C06DD86;
    L_C06DDF0:;
    v0_3 = *(int *)(((v0_0 + 0x2) + 0x0));
    v0_2 = (v0_0 + 0x2);
    v0_4 = ((v0_3 & R5));
    v0_0 = (((v0_0 + 0x2) + (unsigned short)(*(short *)((v0_0 + 0x0)))));
    v0_2 = v0_2;
    if (((v0_3 & R5) == R5)) goto L_C06DD86;
    v0_3 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)((v0_2 + 0x0)) = ((v0_3 & R13) | v0_1);
    v0_4 = (((v0_3 & R13) | v0_1));
    goto L_C06DD86;
    L_C06DDDE:;
    goto L_C06DD86;
    L_C06DDDC:;
    v0_0 = ((v0_0 + 0x2));
    goto L_C06DDDE;
    L_C06DE30:;
    return 0x0;
}

float calc_gouroud(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u1 = ((float)(a6 & 0xFF) * 0.00392156839f);
    u2 = ((float)(a7 & 0xFF) * 0.00392156839f);
    u3 = (u1 * u0);
    u0 = (u2 * f7);
    return ((u3 + u0) * 255.0f);
}

int FUN_0c067c64(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    for (;;) {
        t0 = *(volatile int *)0xA05F6C18;
        if (t0 == 0) {
            break;
        }
    }
    *(unsigned int *)((((((struct o8_int *)0xC2BCD40)->v)) + 0x0)) = 0xFFFFFFFF;
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = (((a5 << 8) << 2) | 0x80000000);
    t0 = (((struct o10_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = ((((struct o0_int *)0xC2BCD40)->v));
    t0 = (((struct o10_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = (((a5 << 16) | (a6 << 8)) | a4);
    if ((int)a8 > 0) {
        t0 = 0x0;
        t1 = a7;
        for (;;) {
            t2 = (((struct o10_int *)0xC2BCD40)->v);
            (((struct o10_uint *)0xC2BCD40)->v) = (t2 + 0x4);
            t3 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            *(unsigned int *)((((t2 + 0x4) - 4) + 0x0)) = t3;
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)a8) {
                break;
            }
        }
    }
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    t1 = (((struct o10_int *)0xC2BCD40)->v);
    t2 = (t1 - t0);
    if ((int)(t1 - t0) < 0) {
        t2 = ((t1 - t0) + 0x3);
    }
    *(unsigned int *)((t0 + 0x0)) = ((*(int *)((t0 + 0x0))) | (((t2 >> 1) >> 1) - 3));
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) | (((unsigned char)(*(int *)((t0 + 0x0))) << 16) << 8));
    *(volatile unsigned int *)0xA05F6C04 = ((((struct o4_int *)0xC2BCD40)->v));
    *(volatile unsigned int *)0xA05F6C14 = 0x1;
    *(volatile unsigned int *)0xA05F6C18 = 0x1;
    return 0xA05F6C04;
}

int FUN_0c06b3b8(int a4)
{
    register int t1;
    register int t0;
    register int t3;
    register int t2;
    register int t4;

    t0 = 0x0;
    t1 = 0xC2BDE94;
    t2 = 0x0;
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned int *)(((a4 + t0) + 0x0)) = (unsigned char)t3;
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned int *)(((a4 + t0) + 0x4)) = (unsigned char)t3;
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned int *)(((a4 + t0) + 0x8)) = (unsigned char)t3;
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t4 = (a4 + t0);
        t0 = (t0 + 0x10);
        *(unsigned int *)((t4 + 0xC)) = (unsigned char)t3;
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned int *)(((a4 + t0) + 0x0)) = (unsigned char)t3;
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned int *)(((a4 + t0) + 0x4)) = (unsigned char)t3;
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x2);
        *(unsigned int *)(((a4 + t0) + 0x8)) = (unsigned char)t3;
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned int *)(((a4 + t0) + 0xC)) = (unsigned char)t3;
        t0 = (t0 + 0x10);
        if ((int)t2 >= (int)0x4) {
            break;
        }
    }
    (((struct o40_uint *)(a4))->v) = ((((struct o8_int *)0xC2BDD78)->v));
    (((struct o44_uint *)(a4))->v) = ((((struct o4_int *)0xC2BDD78)->v));
    (((struct o48_uint *)(a4))->v) = ((((struct o0_int *)0xC2BDD78)->v));
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((((a4 + 0x4C) + t0) + 0x0)) = (*(int *)(((0xC2BDD88 + t0) + 0x0)));
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x2);
        *(unsigned int *)((((a4 + 0x4C) + t0) + 0x0)) = (*(int *)(((0xC2BDD88 + t0) + 0x0)));
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x8) {
            break;
        }
    }
    return 0x48;
}

int FUN_0c0dab20(int a4, int a5, int a6)
{
    int stk[10];
    register int t19;
    register int t21;
    register int t20;
    register int t23;
    register int t22;
    register int t27;
    register int t30;
    register int t29;
    register int t0;
    register int t2;
    register int t4;
    register int t5;
    register int t28;
    register int t18;

    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x20)) = *(struct mv2 *)(0xC159428); }
    t0 = *(signed char *)0xC2A9933;
    t19 = t0;
    t20 = 0xC159428;
    if ((t0 & 8) == 0) {
        t2 = *(signed char *)0xC2A9933;
        t19 = t2;
        if ((t2 & 16) != 0) {
            (((struct o4_uint *)0xC2A9938)->v) = ((((struct o0_int *)0xC2A9938)->v));
            t4 = *(signed char *)0xC2A9933;
            t19 = t4;
            if ((t4 & 32) != 0) {
                t5 = (((struct o4_int *)0xC2A9938)->v);
                (((struct o4_uint *)0xC2A9938)->v) = (t5 - 2);
                t19 = (t5 - 2);
            }
        }
        t20 = (((struct o4_int *)0xC2A9938)->v);
        if ((int)t20 < (int)0x1) {
            (((struct o4_uint *)0xC2A9938)->v) = 0x1;
        }
    }
    t18 = *(int *)((((a6 << 2) + (((int)stk + 0) + 0x20)) + 0x0));
    t21 = (((int)stk + 0) + 0x20);
    t22 = a4;
    t23 = 0x0;
    for (;;) {
        if (t22 == 0) {
            break;
        }
        t20 = 0xC070A8C;
        t21 = t23;
        t21 = (t21 + ((int)stk + 0));
        t19 = 0x10;
        t19 = ((int)((int)t22 % (int)t19));
        t20 = (*(signed char *)((t18 + t19)));
        t19 = 0x10;
        *(unsigned char *)((t21 + 0x0)) = t20;
        t21 = 0xC070930;
        t19 = ((int)((int)t22 / (int)t19));
        t23 = (t23 + 0x1);
        t22 = t19;
    }
    t27 = t19;
    t28 = t21;
    t29 = a5;
    t30 = t23;
    for (;;) {
        if (t30 == 0) {
            break;
        }
        t27 = t30;
        t27 = (t27 - 1);
        t28 = (*(signed char *)((((int)stk + 0) + t27)));
        t30 = (t30 - 1);
        *(unsigned char *)((t29 + 0x0)) = t28;
        t29 = (t29 + 0x1);
    }
    return t23;
}

int FUN_0c0620e0(int a4, int a5)
{
    int stk[8];
    register int t7;
    register int t8;
    register int t4;
    register int t3;
    register int t10;
    register int t9;

    t3 = a4;
    t4 = 0x0;
    for (;;) {
        if (t3 == 0) {
            break;
        }
        t8 = t4;
        t8 = (t8 + ((int)stk + 0));
        t7 = 0xA;
        t7 = ((int)((int)t3 % (int)t7));
        t7 = (t7 + 0x30);
        *(unsigned char *)((t8 + 0x0)) = t7;
        t7 = 0xA;
        t8 = 0xC070930;
        t7 = ((int)((int)t3 / (int)t7));
        t4 = (t4 + 0x1);
        t3 = t7;
    }
    t9 = a5;
    t10 = t4;
    for (;;) {
        if (t10 == 0) {
            break;
        }
        t7 = t10;
        t7 = (t7 - 1);
        t8 = (*(signed char *)((((int)stk + 0) + t7)));
        t10 = (t10 - 1);
        *(unsigned char *)((t9 + 0x0)) = t8;
        t9 = (t9 + 0x1);
    }
    return t4;
}

int FUN_0c0671e0(int a4, int a5)
{
    int t0;
    register int t6;
    register int t3;
    register int t10;
    register int t4;
    register int t1;
    register int t7;
    register int t2;
    register int t17;
    register int t5;
    register int t15;
    register int t8;
    register int t9;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x4)), t1 = *(int *)((a4 + 0x0)), t0 != 0)) {
        t3 = a4;
        t4 = a5;
        t5 = t0;
        t0 = t1;
        for (;;) {
            t6 = (((struct o0_short *)0xC1FDEC4)->v);
            t1 = t6;
            t7 = t2;
            t8 = t3;
            t9 = t4;
            if ((int)(*(int *)((t0 + 0x0))) < (int)t6) {
                t6 = (*(int *)((t0 + 0x0)));
                t10 = ((((struct o14_int *)0xC1FDEC4)->v));
                t7 = t6;
                t6 = (t6 << 1);
                t6 = (t6 + t7);
                t2 = a5;
                t6 = (t6 << 2);
                t10 = (t10 + (((*(int *)((t0 + 0x0))) << 2) << 1));
                t6 = (t6 + t2);
                if ((*(short *)((t10 + 0x4))) != 0) {
                    t7 = *(short *)((t10 + 0x4));
                    *(unsigned short *)((t10 + 0x4)) = (t7 + 0x1);
                    t1 = (t7 + 0x1);
                    t7 = t2;
                    t8 = t3;
                    t9 = t4;
                } else {
                    *(unsigned char *)((t10 + 0x2)) = (*(signed char *)((t6 + 0x2)));
                    *(unsigned char *)((t10 + 0x3)) = ((int)((*(int *)((t6 + 0x8))) + 0xF) >> 4);
                    *(unsigned short *)((t10 + 0x4)) = 0x1;
                    *(unsigned short *)((t10 + 0x6)) = (*(int *)((t0 + 0x0)));
                    t15 = (*(int *)((t6 + 0x8)));
                    t4 = t15;
                    t3 = (*(short *)((t6 + 0x2)));
                    t1 = FUN_0c070f60(t3, t4);
                    t17 = t1;
                    if ((int)t17 >= 0) {
                        t4 = t15;
                        *(unsigned short *)((t10 + 0x0)) = t17;
                        t3 = t17;
                        FUN_0c071030(t3, t4);
                        t3 = t17;
                        t2 = 0xC071170;
                        t4 = (*(int *)((t6 + 0x4)));
                        t3 = (t3 << 2);
                        t3 = (t3 << 2);
                        t1 = (nlSetPaletteData(t3, t4, t15));
                    }
                }
            }
            t2 = t7;
            t3 = t8;
            t4 = t9;
            t5 = (t5 - 0x1);
            t0 = (t0 + 0xC);
            if (t5 == 0) {
                break;
            }
        }
        return t1;
    }
    return t0;
}

float nlLdexpf(int a4, float f4)
{
    int stk[1];
    register int t0;

    if (f4 == 0.0f) {
        return 0.0f;
    }
    *(float *)(((int)stk + 0)) = f4;
    t0 = *(int *)((((int)stk + 0) + 0x0));
    if ((int)(a4 + (unsigned char)((int)t0 >> 23)) < (int)0x1) {
        *(unsigned int *)((((int)stk + 0) + 0x0)) = (((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) | ((int)(((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFF) | 0x800000) << (int)(-(0x1 - (a4 + (unsigned char)((int)t0 >> 23))))));
    } else {
        if ((int)(a4 + (unsigned char)((int)t0 >> 23)) > (int)0xFE) {
            *(unsigned int *)((((int)stk + 0) + 0x0)) = (((*(int *)((((int)stk + 0) + 0x0))) & 0x80000000) | 0x7F800000);
        } else {
            *(unsigned int *)((((int)stk + 0) + 0x0)) = ((*(int *)((((int)stk + 0) + 0x0))) & 0x807FFFFF);
            *(unsigned int *)((((int)stk + 0) + 0x0)) = ((*(int *)((((int)stk + 0) + 0x0))) | ((a4 + (unsigned char)((int)t0 >> 23)) << 23));
        }
    }
    return (*(float *)(((int)stk + 0)));
}
