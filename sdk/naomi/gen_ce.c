/* Straight-line functions with calls and guards (batch gen_ce): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oE_short { char p[0xE]; short v; };
int kmCreateTextureSurface(int, int, int, int);
int nlCommonTextureGetNextTextureIndex(void);
int nlCreateTextureParam(int);
int nlSetCommonTextureParameter(int, int);
int nlSetDummyTextureParameter(int);
int FUN_0c0627a0(int a4, int a5, int a6, int a7, int a8);
int FUN_0c066e10(int a4, int a5, int a6);

int FUN_0c0627a0(int a4, int a5, int a6, int a7, int a8)
{
    register int t5;
    register int t6;
    register int t1;
    register int t0;
    register int t4;
    register int t9;
    register int t11;

    t0 = (((struct o38_int *)0xC2AD9E0)->v);
    t1 = 0xFFFFFFFF;
    if ((unsigned int)a4 > (unsigned int)((((struct o3C_int *)0xC2AD9E0)->v))) {
    } else {
        t1 = 0xFFFFFFFF;
        if ((int)a5 < 0) {
        } else {
            t1 = 0xFFFFFFFF;
            if ((int)(*(int *)(((t0 + ((a4 << 2) << 2)) + 0x0))) >= 0) {
            } else {
                t0 = 0x20;
                if ((int)a6 <= (int)0x20) {
                } else {
                    t4 = 0x40;
                    if ((int)a6 <= (int)0x40) {
                    } else {
                        t5 = 0x80;
                        if ((int)a6 <= (int)0x80) {
                        } else {
                            t6 = 0x100;
                            if ((int)a6 <= (int)0x100) {
                            } else {
                                t1 = 0x400;
                                if ((int)a6 <= (int)0x200) {
                                    t1 = 0x200;
                                }
                                t6 = t1;
                            }
                            t5 = t6;
                        }
                        t4 = t5;
                    }
                    t0 = t4;
                }
                t4 = 0x20;
                if ((int)a7 <= (int)0x20) {
                } else {
                    t5 = 0x40;
                    if ((int)a7 <= (int)0x40) {
                    } else {
                        t6 = 0x80;
                        if ((int)a7 <= (int)0x80) {
                        } else {
                            t1 = 0x200;
                            if ((int)a7 <= (int)0x100) {
                                t1 = 0x100;
                            }
                            t6 = t1;
                        }
                        t5 = t6;
                    }
                    t4 = t5;
                }
                t5 = (((struct o0_int *)0xC2AD9E0)->v);
                t6 = *(int *)0xC2A94F8;
                t1 = 0xFFFFFFFF;
                if ((*(int *)((((((a5 + t5) << 2) << 1) + t6) + 0x0))) == 0) {
                    *(unsigned int *)(((t6 + (((a5 + t5) << 2) << 1)) + 0x0)) = 0x1;
                    *(unsigned int *)(((0x4 + ((*(int *)0xC2A94F8) + (((a5 + t5) << 2) << 1))) + 0x0)) = (nlCommonTextureGetNextTextureIndex());
                    t6 = *(int *)((((*(int *)0xC2A94F8) + (((a5 + t5) << 2) << 1)) + 0x4));
                    t5 = *(int *)0xC2AD218;
                    t1 = 0xFFFFFFFF;
                    if ((*(int *)((((t6 * 0x3C) + t5) + 0x2C))) != 0) {
                    } else {
                        t9 = 0xB01;
                        if (a8 != 0) {
                            t9 = 0x901;
                        }
                        t1 = kmCreateTextureSurface(((t6 * 0x3C) + t5), t0, t4, t9);
                        *(unsigned int *)((((t6 * 0x3C) + (*(int *)0xC2AD218)) + 0x28)) = t1;
                        nlCreateTextureParam(t6);
                        *(unsigned int *)((((t6 * 0x3C) + t5) + 0x38)) = t6;
                        *(unsigned int *)((((t6 * 0x3C) + t5) + 0x2C)) = 0x1;
                        t5 = (((struct o38_int *)0xC2AD9E0)->v);
                        *(unsigned int *)(((t5 + ((a4 << 2) << 2)) + 0x0)) = a5;
                        *(unsigned int *)(((t5 + ((a4 << 2) << 2)) + 0x4)) = t6;
                        *(unsigned short *)(((t5 + ((a4 << 2) << 2)) + 0x8)) = t0;
                        *(unsigned short *)(((t5 + ((a4 << 2) << 2)) + 0xA)) = t4;
                        t6 = (((struct oC_short *)0xC2AD9E0)->v);
                        t9 = (((struct oE_short *)0xC2AD9E0)->v);
                        t11 = t0;
                        if ((int)t0 > (int)t6) {
                            t11 = t6;
                        }
                        t0 = t4;
                        if ((int)t4 > (int)t9) {
                            t0 = t9;
                        }
                        *(unsigned short *)(((t5 + ((a4 << 2) << 2)) + 0xC)) = t11;
                        *(unsigned short *)(((t5 + ((a4 << 2) << 2)) + 0xE)) = t0;
                    }
                }
            }
        }
    }
    return t1;
}

int FUN_0c066e10(int a4, int a5, int a6)
{
    int stk[9];
    register int t14;
    register int t7;
    register int t15;
    register int t9;
    register int t11;
    register int t8;
    register int t13;
    register int t1;
    register int t12;
    register int t16;
    register int t39;
    register int t55;
    register int t27;
    register int t60;
    int t10;
    register int t21;
    register int t22;
    register int t24;
    register int t25;

    t1 = 0x0;
    if (a5 != 0) {
        t1 = (*(int *)((a5 + 0x0)));
    }
    if (a6 != 0) {
        t9 = *(int *)((a6 + 0x0));
        *(unsigned int *)(((int)stk + 4)) = t9;
    } else {
        *(unsigned int *)(((int)stk + 4)) = 0x0;
    }
    t11 = a5;
    t12 = a6;
    t13 = 0xFFFFFFFF;
    t14 = (*(int *)((a4 + 0xC)));
    t15 = 0x0;
    for (;;) {
        t16 = *(short *)((t14 + 0x0));
        t14 = (t14 + 0x2);
        if ((int)t16 <= 0) {
            break;
        }
        t7 = (unsigned char)t16;
        t8 = 0x1E;
        if ((unsigned int)t7 >= (unsigned int)t8) {
            t7 = 0xFFFFFFFF;
            return t7;
        }
        t7 = (t7 << 1);
        t8 = t7;
        switch (t8) {
            case 0:
            continue;
            case 2:
            case 44:
            case 46:
            {
                t7 = 0xFFFFFFFF;
                return t7;
            }
            case 4:
            case 6:
            case 8:
            case 10:
            case 12:
            case 14:
            {
                if (t15 != 0) {
                    t9 = 0xC05FB80;
                    t7 = (nlSetDummyTextureParameter(t15));
                    t7 = (*(int *)((t15 + 0x0)));
                    t7 = (t7 | 0xD);
                    *(unsigned int *)((t15 + 0x0)) = t7;
                    t7 = (*(int *)((t15 + 0x8)));
                    t10 = 0xFFFFFF3F;
                    t7 = (t7 & t10);
                    t7 = (t7 | 0xC0);
                    *(unsigned int *)((t15 + 0x8)) = t7;
                } else {
                    t21 = t8;
                    t22 = t9;
                    t24 = t11;
                    t25 = t12;
                }
                t27 = *(short *)((t14 + 0x0));
                t8 = t21;
                t14 = (t14 + 0x2);
                t9 = t22;
                t11 = t24;
                t12 = t25;
                t10 = 0xFFFCFFFF;
                t15 = t14;
                t9 = (*(int *)((t15 + 0x0)));
                t9 = (t9 & t10);
                *(unsigned int *)((t15 + 0x0)) = t9;
                t7 = 0xC1AF81C;
                t8 = (*(int *)((t7 + 0x0)));
                t8 = (t8 << 16);
                t9 = (t9 | t8);
                *(unsigned int *)((t15 + 0x0)) = t9;
                t14 = (t14 + t27);
                if ((int)t13 < 0) {
                } else {
                    t11 = (*(int *)0xC2AD9E0);
                    t11 = (t11 + t13);
                    t7 = (nlSetCommonTextureParameter(t15, t11));
                    t15 = 0x0;
                }
                continue;
            }
            case 16:
            case 22:
            {
                t14 = (t14 + 0x2);
                continue;
            }
            case 18:
            {
                t39 = *(short *)((t14 + 0x0));
                t14 = (t14 + 0x2);
                t10 = t39;
                *(unsigned int *)(((int)stk + 0)) = ((((t39 << 1) + t10) << 2) + t1);
                if (t15 != 0) {
                    t11 = (*(int *)(((int)stk + 0)));
                    t10 = (*(int *)0xC2AD9E0);
                    t11 = (*(int *)((t11 + 0x0)));
                    t11 = (t11 + t10);
                    t7 = (nlSetCommonTextureParameter(t15, t11));
                    t13 = 0xFFFFFFFF;
                    t15 = 0x0;
                } else {
                    t13 = (*(int *)(((int)stk + 0)));
                    t13 = (*(int *)((t13 + 0x0)));
                }
                continue;
            }
            case 20:
            {
                t55 = *(short *)((t14 + 0x0));
                t14 = (t14 + 0x2);
                t8 = (*(int *)(((int)stk + 4)));
                t9 = t55;
                t9 = (*(int *)((((((t55 << 1) + t9) << 2) + t8) + 0x0)));
                t14 = (t14 + 0x2);
                *(unsigned short *)((t14 + 0x0)) = t9;
                t14 = (t14 + 0x2);
                continue;
            }
            default:
            {
                t60 = *(short *)((t14 + 0x0));
                t14 = (t14 + 0x2);
                t14 = (t14 + (unsigned short)t60);
                continue;
            }
        }
    }
    if (t15 != 0) {
        nlSetDummyTextureParameter(t15);
        *(unsigned int *)((t15 + 0x0)) = ((*(int *)((t15 + 0x0))) | 0xD);
        *(unsigned int *)((t15 + 0x8)) = (((*(int *)((t15 + 0x8))) & 0xFFFFFF3F) | 0xC0);
    }
    return 0x0;
}
