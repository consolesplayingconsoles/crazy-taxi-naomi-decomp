/* Straight-line functions with calls and guards (batch gen_ba): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiFBallocQueue(int, int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiCopyFromFrameBuffer(int, int, int);
int FUN_0c10a8a0(int, int);
int FUN_0c10aa80(int);
int FUN_0c10b3e0(int);
int FUN_0c10b5f2(int);
int kmiPurgeCache(int);
int FUN_0c07f420(int a4);
int kmtex_GetTextureLevel(int a4, int a5);
int FUN_0c086780(void);
int FUN_0c1092e0(int a4, int a5);
int FUN_0c085e96(int a4, int a5, int a6, Stk2 s);
int FUN_0c0874a0(int a4, int a5);
int FUN_0c088000(int a4, int a5, int a6);
int FUN_0c08503c(int a4, int a5, int a6, int a7);

int FUN_0c07f420(int a4)
{
    int stk[7];
    register int t7;
    register int t8;
    register int t16;

    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0xC15D940)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = ((((struct o4_int *)0xC15D940)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0xC15D940)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = ((((struct oC_int *)0xC15D940)->v));
    *(unsigned int *)(((int)stk + 4)) = (((unsigned int)((unsigned int)a4 >> 16) >> 1) & 0x3);
    *(unsigned int *)(((int)stk + 0)) = (((unsigned int)a4 >> 21) & 0x3);
    *(unsigned int *)(((int)stk + 8)) = (((unsigned int)a4 >> 23) & 0x3);
    t7 = (((struct o4_int *)0xC1FF524)->v);
    t8 = (((struct o0_int *)0xC1FF524)->v);
    t16 = (t8 * t7);
    if (((*(int *)0xC1FF0D8) & 32) != 0) {
        t16 = ((t8 * t7) + (t8 * t7));
        if (((((struct o8_int *)0xC1FF524)->v)) != 0) {
            t16 = ((t8 * t7) << 2);
        }
    }
    *(unsigned int *)0xC1FEFA4 = ((((((((*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 4))) << 2)))) + (*(int *)(((((int)stk + 0) + 0xC) + ((((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 2) >> 1) & 0x3) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 0))) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 8))) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((0x3 & ((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 8) >> 1)) << 2))))) << 2) + 0x18) * t16);
    return ((0x3 & ((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 8) >> 1)) << 2);
}

int kmtex_GetTextureLevel(int a4, int a5)
{
    register int t0;

    t0 = a4;
    if ((int)a4 >= (int)a5) {
        t0 = a5;
    }
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 4) {
                if (t0 != 8) {
                    if (t0 != 16) {
                        if (t0 != 32) {
                            if (t0 != 64) {
                                if (t0 != 0x80) {
                                    if (t0 != 0x100) {
                                        if (t0 != 0x200) {
                                            if (t0 != 0x400) {
                                                return 0x3;
                                            }
                                            return 0xA;
                                        }
                                        return 0x9;
                                    }
                                    return 0x8;
                                }
                                return 0x7;
                            }
                            return 0x6;
                        }
                        return 0x5;
                    }
                    return 0x4;
                }
                return 0x3;
            }
            return 0x2;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_0c086780(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o8_int *)0xC1B1AD0)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x8));
            FUN_0c10aa80(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    t0 = (((struct o0_int *)0xC1B1AD0)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x8));
            FUN_0c10aa80(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    t0 = (((struct o1C_int *)0xC1B1AD0)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x8));
            FUN_0c10aa80(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    t0 = (((struct o14_int *)0xC1B1AD0)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x8));
            FUN_0c10aa80(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    t0 = 0xC1FF5B8;
    t1 = 0x0;
    for (;;) {
        *(unsigned short *)((t0 + 0x0)) = 0x0;
        t1 = (t1 + 0x2);
        t0 = (t0 + 0x18);
        *(unsigned short *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x18);
        if ((int)t1 >= (int)0x1000) {
            break;
        }
    }
    (((struct o0_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct o4_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct o8_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct oC_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct o10_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct o14_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct o18_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct o1C_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct o20_uint *)0xC1B1AD0)->v) = 0x0;
    (((struct o24_uint *)0xC1B1AD0)->v) = 0x0;
    t0 = (((struct o28_int *)0xC1B1AD0)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x4));
            FUN_0c10b3e0(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    (((struct o28_uint *)0xC1B1AD0)->v) = 0x0;
    return 0x0;
}

int FUN_0c1092e0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (int)((int)a4 % (int)0x20);
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    if (((((struct o20_int *)0xC1B1AE0)->v)) != t1) {
        if (((*(int *)0xC1FF0D8) & 4) != 0) {
            t0 = 0x0;
            if ((unsigned int)((((struct o0_int *)0xC1B1AE0)->v)) < (unsigned int)((((struct o14_int *)0xC1B1AE0)->v))) {
                t0 = 0x1;
            }
            t2 = (kmiFBallocQueue(t0, (t1 << 1), a5, 0x8));
        } else {
            t2 = (kmiFBallocQueue(0x0, (t1 << 1), a5, 0x8));
        }
        if (t2 == 0) {
            (((struct o20_uint *)0xC1B1AE0)->v) = t1;
            (((struct o1C_uint *)0xC1B1AE0)->v) = (*(int *)((a5 + 0x1C)));
            t0 = *(int *)((a5 + 0x1C));
            *(unsigned int *)((a5 + 0x14)) = t1;
            *(unsigned int *)((a5 + 0x1C)) = (FUN_0c10b5f2(t0));
        }
        return t2;
    } else {
        *(unsigned int *)((a5 + 0x14)) = t1;
        *(unsigned int *)((a5 + 0x1C)) = (FUN_0c10b5f2((((((struct o1C_int *)0xC1B1AE0)->v)) + 0x4)));
        (((struct o20_uint *)0xC1B1AE0)->v) = 0x0;
        (((struct o1C_uint *)0xC1B1AE0)->v) = 0x0;
        return 0x0;
    }
    return t0;
}

int FUN_0c085e96(int a4, int a5, int a6, Stk2 s)
{
    int stk[19];
    register int t4;
    register int t6;
    register int t5;
    register int t0;
    register int t27;
    register int t28;
    register int t29;
    register int t7;
    register int t8;

    stk[9] = s.w[0];
    stk[10] = s.w[1];
    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((int)a6 <= (int)0x2) {
        *(unsigned int *)(((int)stk + 4)) = (((int)stk + 4) + 0x4);
        kmiCopyFromFrameBuffer((((int)stk + 4) + 0x4), (*(int *)((a4 + 0x1C))), 0x8);
        if (a6 == 1) {
            *(unsigned char *)(((((int)stk + 4) + 0x4) + 0x3)) = (*(signed char *)((a5 + 0x0)));
        } else {
            t4 = ((((int)stk + 4) + 0x4) + 0x4);
            t5 = 0x0;
            t6 = a5;
            for (;;) {
                t7 = *(signed char *)((t6 + 0x0));
                t6 = (t6 + 0x1);
                t5 = (t5 + 0x2);
                *(unsigned char *)((t4 + 0x0)) = t7;
                t4 = (t4 + 0x1);
                t8 = *(signed char *)((t6 + 0x0));
                t6 = (t6 + 0x1);
                *(unsigned char *)((t4 + 0x0)) = t8;
                t4 = (t4 + 0x1);
                if ((int)t5 >= (int)0x4) {
                    break;
                }
            }
        }
        *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x1C)));
        kmiPurgeCache((((int)stk + 4) + 0x4));
        kmiPurgeCache(((((int)stk + 4) + 0x4) + 0x20));
        t27 = (*(int *)(((int)stk + 4)));
        t28 = (((int)stk + 4) + 0x4);
        t29 = 0x8;
    } else {
        t29 = *(int *)(((t0 << 2) + 0xC15DE9C));
        *(unsigned int *)(((int)stk + 4)) = a5;
        t27 = ((*(int *)(((t0 << 2) + 0xC15DE70))) + (*(int *)((a4 + 0x1C))));
        t28 = a5;
    }
    kmiCopyToFrameBuffer(t27, t28, t29);
    return 0x0;
}

int FUN_0c0874a0(int a4, int a5)
{
    int t0;
    register int t1;
    register int t3;
    register int t2;

    t1 = *(int *)((a4 + 0xC));
    t2 = *(int *)((a4 + 0x10));
    if ((unsigned int)a5 <= (unsigned int)0x2B0) {
        if (((unsigned int)((0x800 + t1) & 0xFFFFF800) < (unsigned int)(t1 + t2)) && (t0 = *(int *)((a4 + 0xC)), (unsigned int)(((0x800 + t1) & 0xFFFFF800) - t0) < (unsigned int)a5)) {
            t0 = 0xFFFFFFFF;
            if ((unsigned int)((t1 + t2) - ((0x800 + t1) & 0xFFFFF800)) >= (unsigned int)a5) {
                t0 = ((0x800 + t1) & 0xFFFFF800);
            }
            t3 = t0;
        } else {
            t3 = (*(int *)((a4 + 0xC)));
        }
        return t3;
    } else {
        if ((unsigned int)(((0x800 + t1) & 0xFFFFF800) - (*(int *)((a4 + 0xC)))) >= (unsigned int)0x2B0) {
            t3 = (((0x800 + t1) & 0xFFFFF800) - 688);
            if ((unsigned int)(((((0x800 + t1) & 0xFFFFF800) - (*(int *)((a4 + 0xC)))) + a5) - 688) > (unsigned int)(t1 + t2)) {
                t3 = 0xFFFFFFFF;
            }
            return t3;
        } else {
            t3 = 0xFFFFFFFF;
            if ((unsigned int)((((((0x800 + t1) & 0xFFFFF800) + 0x800) - (*(int *)((a4 + 0xC)))) + a5) - 688) <= (unsigned int)(t1 + t2)) {
                t3 = ((((0x800 + t1) & 0xFFFFF800) + 0x800) - 688);
            }
            return t3;
        }
    }
    return t0;
}

int FUN_0c088000(int a4, int a5, int a6)
{
    int stk[5];
    register int t9;
    register int t4;
    register int t3;
    register int t5;
    register int t2;
    register int t10;
    register int t0;
    register int t6;
    register int t7;
    register int t8;
    register int t33;
    register int t34;
    register int t22;
    register int t1;
    int t13;
    register int t43;
    register int t11;
    register int t12;
    register int t37;
    register int t38;
    int t25;
    register int t26;
    register int t27;
    register int t28;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t0 = *(int *)(((signed char)(((a4 << 2) + a4) << 2) + 0xC1B1AD0));
    t1 = (((struct o0_int *)0xC1B1ABC)->v);
    t43 = 0x0;
    if (t0 != 0) {
        t2 = 0xC1B1AD0;
        t4 = a4;
        t5 = a5;
        t6 = a6;
        t7 = 0x0;
        t8 = t1;
        t9 = t0;
        for (;;) {
            t10 = *(short *)((t9 + 0x0));
            if ((((unsigned short)t10 & 0x4) == 0) && ((t3 = 0x2, (t3 & (unsigned short)t10) != 0) && ((t4 = 0x180, (t4 & (unsigned short)t10) != 0) && ((t11 = *(int *)((t9 + 0x10)), t12 = *(int *)(((int)stk + 4)), t3 = t12, (int)t11 >= (int)t3) && (t13 = *(int *)((t9 + 0x10)), (int)t13 < (int)t8))))) {
                t5 = ((((struct o8_int *)0xC1B1ABC)->v));
                if ((short)a4 == 0) {
                    t22 = ((*(int *)((t9 + 0xC))) + t5);
                } else {
                    t22 = ((*(int *)((t9 + 0xC))) - t5);
                }
                t5 = ((int)stk + 0);
                t2 = (FUN_0c10a8a0(t22, t5));
                if ((t2 != 0) && (t25 = *(int *)(((int)stk + 8)), t26 = *(int *)((t2 + 0x14)), t4 = t26, t27 = *(int *)((t25 + 0x18)), t3 = t27, t28 = *(int *)((t4 + 0x18)), t4 = t28, t4 == t3)) {
                    t8 = (*(int *)((t9 + 0x10)));
                    t7 = t9;
                    t33 = t3;
                    t34 = t4;
                }
            } else {
                t33 = t3;
                t34 = t4;
                t37 = t5;
                t38 = t6;
            }
            t3 = t33;
            t9 = (*(int *)((t9 + 0x8)));
            t4 = t34;
            t5 = t37;
            t6 = t38;
            if (t9 == 0) {
                break;
            }
        }
        return t7;
    }
    return t43;
}

int FUN_0c08503c(int a4, int a5, int a6, int a7)
{
    register int t4;
    int t2;
    register int t7;
    register int t23;
    register int t10;
    register int t9;

    t23 = 0x4;
    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
    } else {
        t2 = *(int *)((a4 + 0x18));
        t4 = 0x0;
        if (((0x4 & t2) != 0) && (((0x1 & t2) != 0) && (((0x8 & t2) == 0) && ((0x20 & t2) == 0)))) {
            t4 = 0x4;
        }
        t7 = *(int *)((a4 + 0x14));
        t23 = 0xC;
        if ((unsigned int)(t4 + (a6 * (((a7 << 2) << 2) << 1))) >= (unsigned int)t7) {
        } else {
            t9 = *(int *)((a4 + 0x1C));
            t10 = (t7 - (t4 + (a6 * (((a7 << 2) << 2) << 1))));
            if ((unsigned int)(t7 - (t4 + (a6 * (((a7 << 2) << 2) << 1)))) > (unsigned int)(((a7 << 2) << 2) << 1)) {
                t10 = (((a7 << 2) << 2) << 1);
            }
            kmiCopyToFrameBuffer(((t4 + (a6 * (((a7 << 2) << 2) << 1))) + t9), a5, t10);
            return 0x0;
        }
    }
    return t23;
}
