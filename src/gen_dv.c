/* Straight-line functions with calls and guards (batch gen_dv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
int FUN_0c02201e(int);
int FUN_0c02607e(int, int);
int FUN_0c02e0b2(int);
int ParkingCarInit(int, int, int, int);
int FUN_0c03bc04(int);
int FUN_0c03eccc(int);
int Sound_Request(int, int);
int FUN_0c0625e0(int);
int abs(int);
int courseCarType(int);
int dbg_set_cursor_cell(int, int);
int extRand(void);
float nlLength(int, int);
int nlPrintf(int, ...);
void FUN_0c03634c(int a4, int a5);
int FUN_0c0288f8(void);
int FUN_0c036168(int a4, int a5, int a6, int a7);

void FUN_0c03634c(int a4, int a5)
{
    int stk[2];
    register int t5;
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t3;
    register float u7;
    register int t19;
    register int t26;
    register int t33;
    register int t43;
    register int t53;
    register int t70;
    register float u6;
    register int t66;
    register int t67;
    register int t63;

    *(unsigned int *)(((int)stk + 4)) = a5;
    if (a4 == 0) {
        return;
    }
    t0 = 0xC0363E4;
    t3 = 0x0;
    t4 = 0xC170BD0;
    for (;;) {
        if ((int)t3 < (int)0x10) {
            u6 = (nlLength((*(int *)(((int)stk + 4))), (t4 + 0xC)));
            t0 = 0x18;
            u7 = (*(float *)0xC29FA50);
            u7 = (u7 + ((*(float *)((t4 + t0)))));
            u7 = (u7 + 30.0f);
            if (!(u7 > u6)) {
                *(unsigned int *)((t4 + 0x0)) = 0x0;
            } else {
                t1 = (*(int *)((t4 + 0x0)));
                if (t1 != 0) {
                } else {
                    t5 = t3;
                    t5 = (t5 << 2);
                    t2 = t3;
                    t5 = (t5 + t2);
                    t5 = (t5 << 2);
                    t1 = 0xC16F7D0;
                    t0 = (*(int *)((t4 + 0x4)));
                    t5 = (t5 << 2);
                    t5 = (t5 << 2);
                    t5 = (t5 + t1);
                    if (t0 != 1) {
                        if (t0 != 2) {
                            if (t0 != 3) {
                                if (t0 != 4) {
                                    if (t0 == 5) {
                                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                                        t19 = 0xC29FA50;
                                        for (;;) {
                                            t1 = (*(int *)(((int)stk + 0)));
                                            t2 = (*(int *)((t4 + 0x8)));
                                            if ((int)t1 >= (int)t2) {
                                                break;
                                            }
                                            t0 = (ParkingCarInit(0xB, t3, t5, (*(int *)((t5 + 0xC)))));
                                            t19 = (*(int *)(((int)stk + 0)));
                                            t5 = (t5 + 0x10);
                                            t19 = (t19 + 0x1);
                                            *(unsigned int *)(((int)stk + 0)) = t19;
                                        }
                                    }
                                } else {
                                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                                    t26 = 0xC29FA50;
                                    for (;;) {
                                        t1 = (*(int *)(((int)stk + 0)));
                                        t2 = (*(int *)((t4 + 0x8)));
                                        if ((int)t1 >= (int)t2) {
                                            break;
                                        }
                                        t0 = (ParkingCarInit(0x0, t3, t5, (*(int *)((t5 + 0xC)))));
                                        t26 = (*(int *)(((int)stk + 0)));
                                        t5 = (t5 + 0x10);
                                        t26 = (t26 + 0x1);
                                        *(unsigned int *)(((int)stk + 0)) = t26;
                                    }
                                }
                            } else {
                                *(unsigned int *)(((int)stk + 0)) = 0x0;
                                t33 = 0xC29FA50;
                                for (;;) {
                                    t1 = (*(int *)(((int)stk + 0)));
                                    t2 = (*(int *)((t4 + 0x8)));
                                    if ((int)t1 >= (int)t2) {
                                        break;
                                    }
                                    t0 = (extRand());
                                    t0 = (t0 & 0x7);
                                    if ((int)t0 < (int)0x6) {
                                        t0 = (courseCarType(0x3));
                                        t0 = (ParkingCarInit(t0, t3, t5, (*(int *)((t5 + 0xC)))));
                                    }
                                    t33 = (*(int *)(((int)stk + 0)));
                                    t5 = (t5 + 0x10);
                                    t33 = (t33 + 0x1);
                                    *(unsigned int *)(((int)stk + 0)) = t33;
                                }
                            }
                        } else {
                            *(unsigned int *)(((int)stk + 0)) = 0x0;
                            t43 = 0xC29FA50;
                            for (;;) {
                                t1 = (*(int *)(((int)stk + 0)));
                                t2 = (*(int *)((t4 + 0x8)));
                                if ((int)t1 >= (int)t2) {
                                    break;
                                }
                                t0 = (extRand());
                                t0 = (t0 & 0x7);
                                if ((int)t0 < (int)0x6) {
                                    t0 = (courseCarType(0x1));
                                    t0 = (ParkingCarInit(t0, t3, t5, (*(int *)((t5 + 0xC)))));
                                }
                                t43 = (*(int *)(((int)stk + 0)));
                                t5 = (t5 + 0x10);
                                t43 = (t43 + 0x1);
                                *(unsigned int *)(((int)stk + 0)) = t43;
                            }
                        }
                    } else {
                        *(unsigned int *)(((int)stk + 0)) = 0x0;
                        t53 = 0xC29FA50;
                        for (;;) {
                            t1 = (*(int *)(((int)stk + 0)));
                            t2 = (*(int *)((t4 + 0x8)));
                            if ((int)t1 >= (int)t2) {
                                break;
                            }
                            t0 = (extRand());
                            if ((t0 & 3) == 0) {
                                t0 = (courseCarType(0x1));
                                t0 = (ParkingCarInit(t0, t3, t5, (*(int *)((t5 + 0xC)))));
                            }
                            t53 = (*(int *)(((int)stk + 0)));
                            t5 = (t5 + 0x10);
                            t53 = (t53 + 0x1);
                            *(unsigned int *)(((int)stk + 0)) = t53;
                        }
                    }
                    t63 = t2;
                }
                t2 = t63;
                *(unsigned int *)((t4 + 0x0)) = 0x1;
                t66 = t1;
                t67 = t2;
            }
            t1 = t66;
            t3 = (t3 + 0x1);
            t2 = t67;
            t4 = (t4 + 0x1C);
            continue;
        }
        break;
    }
    t70 = FUN_0c03bc04(0x1000);
    if (t70 == 1) {
        FUN_0c03eccc(0xC16F7D0);
    return;
    }
}

int FUN_0c0288f8(void)
{
    int stk[9];

    register int v0_6;
    register int v0_0;
    register int v0_7;
    register int v0_9;
    register int v0_1;
    register int v0_10;
    register int v0_3;
    register int v0_2;
    register int v0_4;
    register int v0_5;
    register int v0_8;
    register float w0_1;
    register float w0_0;
    if (((*(int *)0xC22CB20) != 1)) goto L_C02891E;
    v0_6 = (0xCA);
    v0_0 = (0xC1698C0);
    L_C028922:;
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    v0_1 = (0x0);
    v0_2 = (0xC22D284);
    v0_3 = (0xC22C760);
    v0_4 = (0x1);
    v0_5 = (0xC0625E0);
    v0_5 = (0x0);
    w0_0 = (1200.0f);
    w0_1 = (0.0f);
    if (((int)v0_6 > 0)) goto L_C028940;
    L_C028A92:;
    *(unsigned int *)0xC22CF50 = ((*(int *)0xC22CF50) + 0x1);
    v0_0 = FUN_0c02e0b2(((((struct o0_int *)0xC16BEDC)->v)));
    (((struct o4_uint *)0xC16BEDC)->v) = (((((struct o4_int *)0xC16BEDC)->v)) + 0x1);
    return v0_0;
    L_C028940:;
    v0_6 = *(int *)((v0_0 + 0x0));
    v0_7 = (v0_6);
    if (!((v0_6 != -1))) goto L_C028A84;
    if ((v0_7 == 0)) goto L_C02897A;
    if ((v0_7 != 1)) goto L_C028956;
    goto L_C028A84;
    L_C028A84:;
    v0_6 = (int)(v0_1 + 0x1) >= (int)(*(int *)(((int)stk + 8)));
    v0_1 = ((v0_1 + 0x1));
    v0_0 = ((v0_0 + 0x30));
    if (v0_6) goto L_C028A92;
    goto L_C028940;
    L_C028956:;
    if ((v0_7 == 3)) goto L_C028A24;
    if (!((v0_7 != 4))) goto L_C028A52;
    if ((v0_7 == 5)) goto L_C028A52;
    if ((v0_7 != 6)) goto L_C02896E;
    *(unsigned int *)((v0_2 + 0x0)) = v0_5;
    *(unsigned int *)((v0_0 + 0x0)) = 0x7;
    goto L_C028A84;
    L_C028A52:;
    if (((unsigned char)(*(signed char *)0xC22C017) != 1)) goto L_C028A84;
    dbg_set_cursor_cell(0x2, 0x1);
    FUN_0c0625e0(0xFFFFFF00);
    v0_6 = v0_1;
    *(int *)((int)stk + 4) = v0_6;
    *(int *)((int)stk + 0) = 0xC095C60;
    nlPrintf(0xC095C60, v0_6);
    FUN_0c0625e0(0xFFFFFFFF);
    goto L_C028A84;
    L_C02896E:;
    if ((v0_7 != 7)) goto L_C028976;
    goto L_C028A84;
    L_C028976:;
    goto L_C028A84;
    L_C028A24:;
    if (((*(int *)((v0_2 + 0x0))) != 0)) goto L_C028A4E;
    if (((*(int *)0xC288C9C) == 2)) goto L_C028A4E;
    *(unsigned int *)((v0_0 + 0x0)) = 0x4;
    (((struct o54_uint *)(v0_3))->v) = v0_5;
    Sound_Request(0x602A9, 0x0);
    *(unsigned int *)((v0_2 + 0x0)) = v0_4;
    FUN_0c02201e(v0_1);
    goto L_C028A84;
    L_C028A4E:;
    *(unsigned int *)((v0_0 + 0x0)) = v0_4;
    goto L_C028A84;
    L_C02897A:;
    v0_6 = (((struct o60_int *)(v0_3))->v);
    v0_7 = *(int *)((v0_0 + 0x14));
    v0_8 = *(int *)0xC29FA64;
    v0_9 = ((v0_6 - v0_7));
    v0_10 = (v0_8);
    if (((int)(v0_6 - v0_7) <= (int)(((int)((unsigned int)((int)((unsigned int)v0_8 + (unsigned int)0x0)) + ((((int)0x0 > (int)v0_8)) ? 1u : 0u))) >> 1))) goto L_C028998;
    v0_9 = ((v0_9 - v0_10));
    L_C0289AA:;
    if (((int)v0_9 >= (int)0x8)) goto L_C028A84;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 8) + 0x10)) = *(struct mv3 *)((v0_0 + 0x8)); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 8) + 0x4)) = *(struct mv3 *)((v0_3 + 0x78)); }
    *(float *)(((int)stk + 16)) = w0_1;
    *(float *)(((int)stk + 28)) = w0_1;
    v0_6 = !(w0_0 > (nlLength((((int)stk + 8) + 0x10), (((int)stk + 8) + 0x4))));
    if (v0_6) goto L_C028A84;
    *(unsigned int *)((v0_0 + 0x0)) = v0_4;
    FUN_0c02607e(v0_0, v0_3);
    goto L_C028A84;
    L_C028998:;
    if (((int)v0_9 >= (int)(-(((int)((unsigned int)((int)((unsigned int)v0_10 + (unsigned int)0x0)) + ((((int)0x0 > (int)v0_10)) ? 1u : 0u))) >> 1)))) goto L_C0289AA;
    v0_9 = ((v0_9 + v0_10));
    goto L_C0289AA;
    L_C02891E:;
    v0_6 = (0xF6);
    v0_0 = (0xC166AA0);
    goto L_C028922;
}

int FUN_0c036168(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t61;
    register int t12;
    register int t10;
    register int t9;
    register int t13;
    register int t59;
    register int t62;
    register int t3;
    register int t11;
    register int t60;
    register int t58;
    register int t1;
    register int t19;
    register int t26;
    register int t30;
    register int t68;
    register int t75;
    register int t8;
    register int t28;
    register int t77;
    register int t79;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a7;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    t1 = *(int *)((((a4 << 2) << 1) + 0xC2A0CF8));
    t3 = abs((*(int *)(((int)stk + 12))));
    *(unsigned int *)(((int)stk + 8)) = ((int)t3 >> 5);
    if ((int)(*(int *)(((int)stk + 12))) >= 0) {
        t8 = *(int *)((((((a4 << 1) + a4) << 2) + 0xC14640C) + 0x4));
        if ((int)t3 >= 0) {
            t9 = 0x0;
            t10 = t8;
            t11 = a6;
            t12 = a4;
            t13 = t1;
            for (;;) {
                if (((*(int *)((t13 + (((int)(*(int *)(((int)stk + 0))) >> 5) << 2)))) & ((int)0x1 << (int)((*(int *)(((int)stk + 0))) & 0x1F))) != 0) {
                    t19 = t9;
                    if (t9 != 0) {
                        t19 = (((int)(t9 - 1) << (int)(-(*(int *)(((int)stk + 8))))) + 0x1);
                    }
                    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) | ((int)0x1 << (int)t19));
                }
                t26 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t26 + 0x1);
                if ((int)(t26 + 0x1) >= (int)t10) {
                    t28 = ((t12 << 1) + t12);
                    t30 = t12;
                    t12 = t11;
                    t12 = (t12 << 2);
                    t12 = (t12 + ((*(int *)((((t28 << 2) + 0xC14640C) + 0x8))) + 0x4));
                    t12 = (*(int *)((t12 + 0x0)));
                    if (t12 == 0) {
                        t11 = (t11 + 0x1);
                        t12 = t11;
                        t12 = (t12 & 0x1);
                        t12 = (t12 << 2);
                        t12 = (t12 + ((*(int *)((((((t30 << 1) + t30) << 2) + 0xC14640C) + 0x8))) + 0x4));
                        t12 = (*(int *)((t12 + 0x0)));
                    }
                    t10 = t12;
                    t13 = t12;
                    t10 = (t10 << 1);
                    t13 = (t13 << 2);
                    t10 = (t10 + t12);
                    t10 = (t10 << 2);
                    t13 = (t13 << 1);
                    t10 = (t10 + 0xC14640C);
                    t10 = (*(int *)((t10 + 0x4)));
                    *(unsigned int *)(((int)stk + 0)) = 0x0;
                    t13 = (*(int *)((t13 + 0xC2A0CF8)));
                    if (t13 != 0) {
                        t9 = (t9 + 0x1);
                        if ((int)t9 > (int)t3) {
                            break;
                        }
                        continue;
                    }
                    return (*(int *)(((int)stk + 4)));
                }
                t9 = (t9 + 0x1);
                if ((int)t9 > (int)t3) {
                    break;
                }
            }
        }
    } else {
        if ((int)t3 >= 0) {
            t59 = 0x0;
            t60 = a6;
            t61 = a4;
            t62 = t1;
            for (;;) {
                if (((*(int *)((t62 + (((int)(*(int *)(((int)stk + 0))) >> 5) << 2)))) & ((int)0x1 << (int)((*(int *)(((int)stk + 0))) & 0x1F))) != 0) {
                    t68 = t59;
                    if (t59 != 0) {
                        t68 = (((int)(t59 - 1) << (int)(-(*(int *)(((int)stk + 8))))) + 0x1);
                    }
                    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) | ((int)0x1 << (int)t68));
                }
                t75 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t75 - 1);
                if ((int)(t75 - 1) < 0) {
                    t77 = ((((t61 << 1) + t61) << 2) + 0xC14640C);
                    t79 = (((t61 << 1) + t61) << 2);
                    t61 = t60;
                    t61 = (t61 << 2);
                    t61 = (t61 + ((*(int *)((t77 + 0x8))) + 0xC));
                    t61 = (*(int *)((t61 + 0x0)));
                    if (t61 == 0) {
                        t60 = (t60 + 0x1);
                        t61 = t60;
                        t61 = (t61 & 0x1);
                        t61 = (t61 << 2);
                        t61 = (t61 + ((*(int *)(((t79 + 0xC14640C) + 0x8))) + 0xC));
                        t61 = (*(int *)((t61 + 0x0)));
                    }
                    t62 = t61;
                    t62 = (t62 << 2);
                    t62 = (t62 << 1);
                    t58 = (*(int *)((((((t61 << 1) + t61) << 2) + 0xC14640C) + 0x4)));
                    t58 = (t58 - 1);
                    *(unsigned int *)(((int)stk + 0)) = t58;
                    t62 = (*(int *)((t62 + 0xC2A0CF8)));
                    if (t62 != 0) {
                        t59 = (t59 + 0x1);
                        if ((int)t59 > (int)t3) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                t59 = (t59 + 0x1);
                if ((int)t59 > (int)t3) {
                    break;
                }
            }
        }
    }
    return (*(int *)(((int)stk + 4)));
}
