/* Straight-line functions with calls and guards (batch gen_bo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o2A_short { char p[0x2A]; short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c067980(void);
int FUN_0c068392(void);
int FUN_0c068418(void);
int FUN_0c068598(void);
int FUN_0c0686be(void);
int FUN_0c06871c(void);
int FUN_0c068b42(void);
int FUN_0c069390(int, int);
int FUN_0c06a946(void);
int FUN_0c06a99a(int, int, int, int);
int FUN_0c06a9a8(int, int);
int FUN_0c06a9b8(int, int, int);
int FUN_0c06aaaa(int, int);
int FUN_0c06ab08(int, int, int);
int FUN_0c06abfc(int, int, int);
int FUN_0c06ac56(int, int);
int FUN_0c06ae04(void);
int FUN_0c06af50(void);
int FUN_0c06af72(void);
int nlLineSendHeader(int);
int nlLineCalcColor(int, int);
int nlLineClipNear(int, int);
int nlLineDrawThick(int, int, int, int);
int nlCalcPoint4(int, int);
int nlMultiMatrix8(int);
int nlMultiPushedMatrix(void);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlSetDummyTextureParameter(int);
int nlSetTextureParameter(int, int);
int snd_send_command(int);
int FUN_0c06b17c(int a4, int a5);
int FUN_0c066240(int a4);
int FUN_0c06c120(int a4, int a5, int a6, int a7);
int nlaROMWaitInit(int a4);
int nlsndIcsControl(int a4, int a5, int a6);
int FUN_0c0e6364(int a4);
int FUN_0c0e6102(int a4, int a5);
int FUN_0c066cd0(int a4);

int FUN_0c06b17c(int a4, int a5)
{
    int stk[7];
    register int t12;
    register int t13;
    register int t21;
    register int t24;
    register int t25;
    register int t1;
    register int t28;
    register int t30;
    register int t33;
    register int t34;
    register int t47;

    *(unsigned int *)(((int)stk + 4)) = a5;
    FUN_0c06a946();
    (((struct o0_uint *)0xC2BDD54)->v) = 0x0;
    (((struct o8_uchar *)0xC2BDD54)->v) = 0x0;
    (((struct o4_uint *)0xC2BDEB8)->v) = 0x4444444;
    t1 = *(volatile int *)0xFFA00040;
    if (t1 != 0x8201) {
        *(volatile unsigned int *)0xFFA00040 = 0x8201;
    }
    *(volatile unsigned int *)0xFFA00040 = 0x8201;
    if ((*(int *)(((int)stk + 4))) == 1) {
        FUN_0c067980();
    }
    (((struct o0_uint *)0xC2BDEB8)->v) = 0x0;
    t12 = 0xC2BDEA8;
    t13 = 0x0;
    for (;;) {
        *(unsigned int *)((t12 + 0x0)) = 0x0;
        t13 = (t13 + 0x2);
        t12 = (t12 + 0x4);
        *(unsigned int *)((t12 + 0x0)) = 0x0;
        t12 = (t12 + 0x4);
        if ((int)t13 >= (int)0x4) {
            break;
        }
    }
    FUN_0c06ae04();
    FUN_0c068b42();
    FUN_0c069390(0x0, ((int)stk + 0));
    (((struct o8_uchar *)0xC2BDD54)->v) = ((*(signed char *)0xC2BBD2D) & 0xF);
    t21 = a4;
    if (a4 == -1) {
        t21 = ((0xF & (~(unsigned char)(*(signed char *)0xC2BDD5C))) >> 1);
    }
    (((struct o0_uint *)0xC2BDD08)->v) = 0x0;
    (((struct o30_uint *)0xC2BDD08)->v) = 0x0;
    FUN_0c068418();
    t24 = FUN_0c06871c();
    t25 = t24;
    if (t24 != 3) {
        t25 = 0x0;
    }
    t28 = FUN_0c06abfc(((((struct o0_int *)0xC2BCD68)->v)), 0xC2BDD60, t21);
    t30 = FUN_0c06ab08(((((struct o4_int *)0xC2BCD68)->v)), 0xC2BDD74, t21);
    FUN_0c06af72();
    t33 = FUN_0c06a9a8(((((struct o20_int *)0xC2BDD54)->v)), 0xC2BDEC0);
    if (t33 != 0) {
        for (;;) {
            t34 = *(volatile int *)0xA05F7418;
            if (t34 == 0) {
                break;
            }
        }
        FUN_0c06af50();
        FUN_0c068392();
    }
    FUN_0c06a99a(0xC2BDD74, 0xC2BDDB8, 0xC2BDEC0, 0xC2BDE94);
    t47 = (FUN_0c06a9b8(0xC2BDD74, 0xC2BDDB8, 0xC2BDE94));
    if (((t25 + t28) + t30) != 0) {
        FUN_0c06ac56(0xC2BDD60, ((((struct o0_int *)0xC2BCD68)->v)));
        FUN_0c06aaaa(0xC2BDD74, ((((struct o4_int *)0xC2BCD68)->v)));
        FUN_0c0686be();
        return (FUN_0c068598());
    }
    return t47;
}

int FUN_0c066240(int a4)
{
    int t0;
    register int t1;
    register int t5;
    register int t4;
    register int t6;
    register int t8;
    register int t9;
    register int t7;
    register int t3;
    register int t2;

    t1 = *(int *)((a4 + 0x0));
    t2 = 0x0;
    if (((int)t1 >= 0) && (t0 = *(int *)((a4 + 0x18)), t0 != 0)) {
        t0 = t1;
        t1 = a4;
        t3 = 0x0;
        t4 = (a4 + 0x18);
        for (;;) {
            t5 = *(int *)((t4 + 0x20));
            t6 = t4;
            t4 = (t4 + 0x50);
            t7 = t5;
            if ((int)t5 >= 0) {
                t8 = 0xC2AD9E0;
                t9 = 0xC2A94F8;
                t0 = (*(int *)((t8 + 0x0)));
                t1 = (t5 + t0);
                t1 = (t1 << 2);
                t1 = (t1 << 1);
                t1 = (t1 + (*(int *)((t9 + 0x0))));
                t0 = (*(int *)((t1 + 0x0)));
                if (t0 == 0) {
                    t3 = 0x1;
                    t5 = 0xFFFFFFFF;
                } else {
                    t5 = (*(int *)((t1 + 0x4)));
                }
                t7 = t5;
            }
            t5 = *(int *)((t6 + 0xC));
            if ((int)t7 >= 0) {
                t0 = 0xC05F9B0;
                t1 = t6;
                t9 = (nlSetTextureParameter(t1, t7));
            } else {
                t0 = 0xC05FB80;
                t1 = t6;
                t9 = (nlSetDummyTextureParameter(t1));
            }
            t9 = 0x4C;
            t8 = (*(int *)((t6 + 0xC)));
            t8 = (t8 | (t5 & 0x7E00000));
            *(unsigned int *)((t6 + 0xC)) = t8;
            t0 = (*(int *)((t6 + t9)));
            t4 = (t4 + t0);
            t1 = (*(int *)((t4 + 0x0)));
            if (t1 == 0) {
                break;
            }
        }
        return t3;
    }
    return t2;
}

int FUN_0c06c120(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register float u21;
    register float u25;
    register float u30;
    register float u34;
    register int t38;
    register float u17;
    register float u26;
    register int t37;
    register int t15;
    register int t16;
    register int t36;

    *(unsigned int *)(((int)stk + 44)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = (nlLineSendHeader(a7));
    nlPushMatrix(0xC1B0190);
    nlMultiMatrix8(((((struct oC_int *)0xC2ADA5C)->v)));
    if ((0x2 & a7) != 0) {
        nlMultiMatrix8(((((struct o0_int *)0xC2ADA5C)->v)));
    }
    nlMultiPushedMatrix();
    nlCalcPoint4((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x1C));
    nlCalcPoint4((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
    nlPopMatrix(0x1);
    t15 = nlLineClipNear((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0xC));
    if (t15 != 0) {
        t16 = nlLineCalcColor((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0xC));
        if (t16 == 0) {
            return 0x0;
        }
        u17 = *(float *)(((int)stk + 36));
        u21 = ((((struct o0_float *)0xC2BE008)->v));
        u21 = u21 + ((1.0f / u17)) * (*(float *)(((int)stk + 28)));
        *(float *)(((int)stk + 28)) = u21;
        u25 = ((((struct o4_float *)0xC2BE008)->v));
        u25 = u25 + ((1.0f / u17)) * (*(float *)(((int)stk + 32)));
        *(float *)(((int)stk + 32)) = u25;
        u26 = *(float *)(((int)stk + 20));
        u30 = ((((struct o0_float *)0xC2BE008)->v));
        u30 = u30 + ((1.0f / u26)) * (*(float *)(((int)stk + 12)));
        *(float *)(((int)stk + 12)) = u30;
        u34 = ((((struct o4_float *)0xC2BE008)->v));
        u34 = u34 + ((1.0f / u26)) * (*(float *)(((int)stk + 16)));
        *(float *)(((int)stk + 16)) = u34;
        t36 = nlLineDrawThick((*(int *)(((int)stk + 8))), (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x2C));
        t37 = *(int *)0xC1FEFBC;
        t38 = t37;
        if ((a7 & 0x1) != 0) {
            t38 = (t37 + 0x8);
        }
        *(unsigned int *)((t38 + 0x0)) = (((*(int *)((t38 + 0x0))) & 0xFC000000) | (t36 & 0x3FFFFFF));
        return 0x1;
    }
    return 0x0;
}

int nlaROMWaitInit(int a4)
{
    register int t0;
    register int t1;

    *(volatile unsigned int *)0xA05F74B8 = 0x8843007F;
    *(volatile unsigned int *)0xA05F7480 = 0x600;
    *(volatile unsigned int *)0xA05F7484 = 0x600;
    *(volatile unsigned int *)0xA05F7488 = 0x200;
    *(volatile unsigned int *)0xA05F748C = 0x200;
    if ((a4 != 80) && (a4 != 90)) {
        if ((a4 != 100) && (a4 != 110)) {
            if ((a4 != 120) && (a4 != 0x82)) {
                if ((a4 != 0x8C) && (a4 != 0x96)) {
                    if ((a4 != 0xA0) && (a4 != 0xAA)) {
                        if ((a4 != 0xB4) && (a4 != 0xBE)) {
                            if ((a4 != 0xC8) && (a4 != 0xD2)) {
                                *(volatile unsigned int *)0xA05F7490 = 0x511;
                                *(volatile unsigned int *)0xA05F7494 = 0x511;
                                t0 = 0x1006;
                            } else {
                                *(volatile unsigned int *)0xA05F7490 = 0x811;
                                *(volatile unsigned int *)0xA05F7494 = 0x811;
                                t0 = 0x1009;
                            }
                            t1 = t0;
                        } else {
                            *(volatile unsigned int *)0xA05F7490 = 0x711;
                            *(volatile unsigned int *)0xA05F7494 = 0x711;
                            t1 = 0x1008;
                        }
                        t0 = t1;
                    } else {
                        *(volatile unsigned int *)0xA05F7490 = 0x611;
                        *(volatile unsigned int *)0xA05F7494 = 0x611;
                        t0 = 0x1007;
                    }
                    t1 = t0;
                } else {
                    *(volatile unsigned int *)0xA05F7490 = 0x511;
                    *(volatile unsigned int *)0xA05F7494 = 0x511;
                    t1 = 0x1006;
                }
                t0 = t1;
            } else {
                *(volatile unsigned int *)0xA05F7490 = 0x411;
                *(volatile unsigned int *)0xA05F7494 = 0x411;
                t0 = 0x1005;
            }
            t1 = t0;
        } else {
            *(volatile unsigned int *)0xA05F7490 = 0x311;
            *(volatile unsigned int *)0xA05F7494 = 0x311;
            t1 = 0x1004;
        }
        t0 = t1;
    } else {
        *(volatile unsigned int *)0xA05F7490 = 0x211;
        *(volatile unsigned int *)0xA05F7494 = 0x211;
        t0 = 0x1003;
    }
    *(volatile unsigned int *)0xA05F74A4 = t0;
    *(volatile unsigned int *)0xA05F74A0 = t0;
    return a4;
}

int nlsndIcsControl(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a5 != 0xA5) {
        if (a5 != 0xA6) {
            if (a5 != 0xA7) {
                if (a5 != 0x10A5) {
                    if ((a5 != 0x10A7) && ((a5 != 0x20A5) && ((a5 != 0x30A5) && (a5 != 0x40A5)))) {
                        t0 = 0xFFFFFFFE;
                        if (a5 != 0x50A5) {
                        } else {
                            t0 = (snd_send_command(((a5 + ((a4 & 0xF) << 8)) + ((a6 & 0xF) << 16))));
                        }
                        t1 = t0;
                    } else {
                        t1 = (snd_send_command(((a5 + ((a4 & 0xF) << 8)) + (((a6 + 0x40) & 0x7F) << 16))));
                    }
                    t0 = t1;
                } else {
                    t0 = (snd_send_command(((a5 + ((a4 & 0xF) << 8)) + ((a6 & 0x7F) << 16))));
                }
                t1 = t0;
            } else {
                t1 = (snd_send_command(((a5 + ((a4 & 0xF) << 8)) + (((a6 + 0x40) & 0x7F) << 16))));
            }
            t0 = t1;
        } else {
            t0 = (snd_send_command(((a5 + ((a4 & 0xF) << 8)) + (((a6 & 0x7F) << 16) + ((((a6 & 0x80) << 2) << 2) << 1)))));
        }
        return t0;
    } else {
        t0 = snd_send_command(((((a6 & 0x7F00) << 8) + ((a4 & 0xF) << 8)) + 0x70A5));
        t1 = t0;
        if (t0 != 0) {
        } else {
            return (snd_send_command(((((a4 & 0xF) << 8) + ((a6 & 0x7F) << 16)) + 0xA5)));
        }
    }
    return t1;
}

int FUN_0c0e6364(int a4)
{
    int stk[3];
    register int t12;
    register int t16;
    register int t37;
    register int t41;
    register int t51;
    int t20;
    register int t23;
    register int t48;
    register int t21;
    int t45;
    register int t22;
    register int t46;
    register int t47;

    *(unsigned short *)(((((int)stk + 0) + 0xA) + 0x0)) = a4;
    *(unsigned short *)(((int)stk + 0)) = 0x0;
    if ((*(short *)(((int)stk + 10))) == 1) {
        *(unsigned short *)(((int)stk + 2)) = 0x0;
        for (;;) {
            if ((int)(*(short *)(((int)stk + 2))) >= (int)0x8) {
                if ((*(short *)(((int)stk + 0))) == 0) {
                    return 0xFFFFFFFF;
                }
                t12 = *(short *)(((int)stk + 2));
                *(unsigned short *)(((unsigned char)((((t12 << 1) + t12) << 2) << 1) + 0xC2BE0F8)) = 0x1;
                return (*(short *)(((int)stk + 2)));
            }
            t16 = *(short *)(((int)stk + 2));
            if (((*(short *)(((unsigned char)((((t16 << 1) + t16) << 2) << 1) + 0xC2BE0F8))) == 0) && (t20 = *(short *)(((int)stk + 2)), t21 = (int)(((unsigned int)t20) >> 31), t22 = (int)(((unsigned int)(((t20 << 1) + t20) << 2)) >> 31), t23 = *(int *)(((unsigned char)((((t20 << 1) + t20) << 2) << 1) + 0xC2BE100)), t23 == 0)) {
                break;
            }
            *(unsigned short *)(((int)stk + 2)) = ((*(short *)(((int)stk + 2))) + 0x1);
        }
        *(unsigned short *)(((int)stk + 0)) = 0x1;
        if ((*(short *)(((int)stk + 0))) == 0) {
            return 0xFFFFFFFF;
        }
    } else {
        if ((*(short *)(((int)stk + 10))) == 2) {
            *(unsigned short *)(((int)stk + 2)) = 0x0;
            for (;;) {
                if ((int)(*(short *)(((int)stk + 2))) >= (int)0x8) {
                    if ((*(short *)(((int)stk + 0))) == 0) {
                        return 0xFFFFFFFF;
                    }
                    t37 = *(short *)(((int)stk + 2));
                    *(unsigned short *)(((unsigned char)((((t37 << 1) + t37) << 2) << 1) + 0xC2BE0F8)) = 0x1;
                    return (*(short *)(((int)stk + 2)));
                }
                t41 = *(short *)(((int)stk + 2));
                if (((*(short *)(((unsigned char)((((t41 << 1) + t41) << 2) << 1) + 0xC2BE0F8))) == 0) && (t45 = *(short *)(((int)stk + 2)), t46 = (int)(((unsigned int)t45) >> 31), t47 = (int)(((unsigned int)(((t45 << 1) + t45) << 2)) >> 31), t48 = *(int *)(((unsigned char)((((t45 << 1) + t45) << 2) << 1) + 0xC2BE100)), t48 != 0)) {
                    break;
                }
                *(unsigned short *)(((int)stk + 2)) = ((*(short *)(((int)stk + 2))) + 0x1);
            }
            *(unsigned short *)(((int)stk + 0)) = 0x1;
            if ((*(short *)(((int)stk + 0))) == 0) {
                return 0xFFFFFFFF;
            }
        } else {
            return 0xFFFFFFFF;
        }
    }
    t51 = *(short *)(((int)stk + 2));
    *(unsigned short *)(((unsigned char)((((t51 << 1) + t51) << 2) << 1) + 0xC2BE0F8)) = 0x1;
    return (*(short *)(((int)stk + 2)));
}

int FUN_0c0e6102(int a4, int a5)
{
    int stk[5];
    register int t9;
    register int t21;
    register int t0;
    register int t3;
    register int t5;
    register int t8;
    register int t12;
    register int t15;
    register int t22;
    register int t29;
    register int t36;
    register int t39;

    *(unsigned short *)(((((int)stk + 0) + 0x12) + 0x0)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    t0 = *(short *)(((int)stk + 18));
    t3 = *(short *)((0xC2BE0F8 + (unsigned char)((((t0 << 1) + t0) << 2) << 1)));
    if (t3 != 1) {
        return t3;
    }
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 12)));
    t5 = *(short *)(((int)stk + 18));
    *(unsigned int *)(((int)stk + 0)) = (((((((t5 << 1) + t5) << 2) << 2) << 1) + 0xA0800100) + 0x20);
    *(unsigned short *)(((int)stk + 10)) = 0x0;
    t8 = 0xC2BE0F8;
    t9 = 0xA0800100;
    for (;;) {
        if ((unsigned int)(*(short *)(((int)stk + 10))) >= (unsigned int)0x10) {
            break;
        }
        t9 = (*(int *)(((int)stk + 0)));
        t9 = (t9 + 0x4);
        *(unsigned int *)(((int)stk + 0)) = t9;
        t9 = (t9 - 4);
        t12 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t12 + 0x4);
        t8 = (*(int *)((((t12 + 0x4) - 4) + 0x0)));
        *(unsigned int *)((t9 + 0x0)) = t8;
        *(unsigned short *)(((int)stk + 10)) = ((*(short *)(((int)stk + 10))) + 0x1);
    }
    t15 = *(short *)(((int)stk + 18));
    *(unsigned int *)(((unsigned char)((((t15 << 1) + t15) << 2) << 1) + 0xC2BE104)) = (unsigned short)((((struct o2A_short *)((*(int *)(((int)stk + 12)))))->v));
    t21 = *(signed char *)(((*(int *)(((int)stk + 12))) + 0x8));
    *(unsigned short *)(((int)stk + 8)) = (unsigned char)t21;
    if ((short)(unsigned char)t21 != 0) {
        if ((short)(unsigned char)t21 != 1) {
            t39 = (short)(unsigned char)t21;
            if (((short)(unsigned char)t21 == 2) || ((short)(unsigned char)t21 == 3)) {
                t22 = *(short *)(((int)stk + 18));
                *(unsigned short *)(((unsigned char)((((t22 << 1) + t22) << 2) << 1) + 0xC2BE0FA)) = 0x4;
                return 0xC2BE0FA;
            }
        } else {
            t29 = *(short *)(((int)stk + 18));
            *(unsigned short *)(((unsigned char)((((t29 << 1) + t29) << 2) << 1) + 0xC2BE0FA)) = 0x8;
            return 0xC2BE0FA;
        }
    } else {
        t36 = *(short *)(((int)stk + 18));
        *(unsigned short *)(((unsigned char)((((t36 << 1) + t36) << 2) << 1) + 0xC2BE0FA)) = 0x10;
        return 0xC2BE0FA;
    }
    return t39;
}

int FUN_0c066cd0(int a4)
{
    int stk[6];

    register int v0_2;
    register int v0_3;
    register int v0_1;
    register int v0_5;
    register int v0_4;
    register int v0_0;
    register int R11;
    register int R10;
    v0_3 = a4;
    v0_0 = R11;
    *(int *)((int)stk + 8) = v0_0;
    v0_1 = R10;
    *(int *)((int)stk + 4) = v0_1;
    v0_2 = *(int *)((v0_3 + 0xC));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    R10 = (0x0);
    R11 = (0xC05F890);
    v0_0 = (0xFFFFFFFF);
    v0_1 = (0x0);
    v0_2 = (v0_2);
    v0_4 = (0xFFFFFFFF);
    L_C066CE8:;
    v0_5 = *(short *)((v0_2 + 0x0));
    v0_2 = ((v0_2 + 0x2));
    v0_3 = (v0_5);
    if (((int)v0_5 < 0)) goto L_C066DC0;
    v0_5 = ((unsigned char)v0_3);
    if (((unsigned int)(unsigned char)v0_3 >= (unsigned int)0x1E)) goto L_C066DB0;
    switch (((v0_5 << 1))) { case 0: goto L_C066D50; case 2: goto L_C066DB0; case 4: goto L_C066D60; case 6: goto L_C066D60; case 8: goto L_C066D60; case 10: goto L_C066D60; case 12: goto L_C066D60; case 14: goto L_C066D60; case 16: goto L_C066DA0; case 18: goto L_C066D44; case 20: goto L_C066D90; case 22: goto L_C066DA0; case 24: goto L_C066D80; case 26: goto L_C066D80; case 28: goto L_C066D80; case 30: goto L_C066D80; case 32: goto L_C066D80; case 34: goto L_C066D80; case 36: goto L_C066D80; case 38: goto L_C066D80; case 40: goto L_C066D80; case 42: goto L_C066D80; case 44: goto L_C066DB0; case 46: goto L_C066DB0; case 48: goto L_C066D80; case 50: goto L_C066D80; case 52: goto L_C066D80; case 54: goto L_C066D80; case 56: goto L_C066D80; case 58: goto L_C066D80; }
    L_C066DB0:;
    v0_5 = (0xFFFFFFFF);
    L_C066DC2:;
    *(volatile int *)((int)stk + 0);
    *(volatile int *)((int)stk + 4);
    return v0_5;
    L_C066DA0:;
    v0_2 = ((v0_2 + 0x2));
    goto L_C066CE8;
    L_C066D90:;
    v0_2 = ((v0_2 + 0x6));
    goto L_C066CE8;
    L_C066D80:;
    v0_3 = *(short *)((v0_2 + 0x0));
    v0_2 = (((v0_2 + 0x2) + (unsigned short)v0_3));
    goto L_C066CE8;
    L_C066D60:;
    v0_3 = *(short *)((v0_2 + 0x0));
    v0_1 = ((v0_2 + 0x2));
    v0_2 = (((v0_2 + 0x2) + (unsigned short)v0_3));
    if (((int)v0_4 < 0)) goto L_C066CE8;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(v0_1, v0_4, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_1 = (R10);
    v0_4 = (v0_0);
    goto L_C066CE8;
    L_C066D50:;
    goto L_C066CE8;
    L_C066D44:;
    v0_3 = *(short *)((v0_2 + 0x0));
    v0_2 = ((v0_2 + 0x2));
    v0_4 = (v0_3);
    if ((v0_1 == 0)) goto L_C066CE8;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(v0_1, v0_4, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_4 = (v0_0);
    goto L_C066D50;
    L_C066DC0:;
    v0_5 = (0x0);
    goto L_C066DC2;
}
