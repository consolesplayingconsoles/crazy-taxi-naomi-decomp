/* Straight-line functions with calls and guards (batch gen_de): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
int FUN_0c068ac2(int, int, int, int);
int FUN_0c068c70(int);
int FUN_0c068eae(int, int, int, int);
int FUN_0c06908a(int, int, int, int);
int FUN_0c070f60(int, int);
int FUN_0c071030(int, int);
int FUN_0c0d7f60(int, int, int);
int nlCommonTextureGetNextTextureIndex(void);
int nlCreateTextureParam(int);
int nlSetPaletteData(int, int, int);
int nl_sprite_record_alloc(void);
int nl_sprite_record_build(int, int);
int FUN_0c06df2a(int a4, int a5);
int FUN_0c06969c(int a4, int a5, int a6);

int FUN_0c06df2a(int a4, int a5)
{
    int stk[16];
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t23;
    register int t25;
    register int t35;
    register int t57;
    register int t74;
    register int t77;
    register int t79;
    register int t81;
    register int t89;
    register int t92;
    register int t94;
    register int t96;
    register int t114;
    register int t20;
    register int t21;
    register int t44;
    register int t45;
    register int t71;
    register int t72;
    register int t84;
    register int t85;
    int t86;
    register int t87;
    register int t132;
    register int t133;

    *(unsigned int *)(((int)stk + 60)) = a4;
    *(unsigned int *)(((int)stk + 56)) = a5;
    *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 60)));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)0xC2AD9E0);
    t2 = a4;
    t3 = a5;
    for (;;) {
        t6 = *(int *)(((*(int *)(((int)stk + 36))) + 0x4));
        if (t6 != -1) {
            *(unsigned int *)(((int)stk + 52)) = (*(int *)(((int)stk + 48)));
            if ((*(int *)((((((*(int *)(((int)stk + 52))) << 2) << 1) + (*(int *)0xC2A94F8)) + 0x0))) == 0) {
                t4 = ((((*(int *)(((int)stk + 52))) << 2) << 1) + (*(int *)0xC2A94F8));
                t4 = (t4 + 0x4);
                *(unsigned int *)((t4 + 0x0)) = (nlCommonTextureGetNextTextureIndex());
            } else {
                t20 = t2;
                t21 = t3;
            }
            t23 = *(int *)(((int)stk + 52));
            t2 = t20;
            t3 = t21;
            t25 = *(int *)0xC2A94F8;
            *(unsigned int *)(((((t23 << 2) << 1) + t25) + 0x0)) = ((*(int *)(((((t23 << 2) << 1) + t25) + 0x0))) + 0x1);
            *(unsigned int *)(((int)stk + 52)) = (*(int *)((((((*(int *)(((int)stk + 52))) << 2) << 1) + (*(int *)0xC2A94F8)) + 0x4)));
            *(unsigned int *)(((int)stk + 32)) = (((*(int *)(((int)stk + 52))) * 0x3C) + (*(int *)0xC2AD218));
            t35 = (((struct o4_int *)0xC2BE0A0)->v);
            if ((short)(*(short *)((t35 + ((*(int *)(((int)stk + 48))) << 1)))) == -1) {
                t4 = ((*(int *)(((int)stk + 48))) << 1);
                t4 = (t4 + t35);
                *(unsigned short *)((t4 + 0x0)) = (nl_sprite_record_alloc());
            } else {
                t44 = t2;
                t45 = t3;
            }
            t2 = t44;
            t3 = t45;
            *(unsigned int *)(((int)stk + 44)) = (short)(*(short *)((((*(int *)(((int)stk + 48))) << 1) + ((((struct o4_int *)0xC2BE0A0)->v)))));
            if ((*(int *)(((*(int *)(((int)stk + 32))) + 0x2C))) == 0) {
                t3 = (*(int *)(((int)stk + 52)));
                t2 = (*(int *)(((int)stk + 36)));
                t57 = FUN_0c0d7f60(t2, t3, (*(int *)(((*(int *)(((int)stk + 36))) + 0x8))));
                *(unsigned int *)(((int)stk + 16)) = t57;
                if (t57 != 0) {
                    break;
                }
                t2 = (*(int *)(((int)stk + 52)));
                nlCreateTextureParam(t2);
                *(unsigned int *)(((*(int *)(((int)stk + 32))) + 0x38)) = (*(int *)(((int)stk + 52)));
                t3 = (*(int *)(((int)stk + 52)));
                t2 = (*(int *)(((int)stk + 44)));
                t2 = (t2 << 2);
                t2 = (t2 << 2);
                t2 = (t2 << 1);
                t2 = (t2 + ((((struct o10_int *)0xC2BE0A0)->v)));
                nl_sprite_record_build(t2, t3);
            } else {
                t71 = t2;
                t72 = t3;
            }
            t74 = *(int *)(((int)stk + 32));
            t2 = t71;
            t3 = t72;
            *(unsigned int *)((t74 + 0x2C)) = ((*(int *)((t74 + 0x2C))) + 0x1);
            if ((*(int *)(((int)stk + 56))) == 0) {
            } else {
                t77 = *(int *)(((int)stk + 56));
                *(unsigned int *)(((int)stk + 56)) = (t77 + 0x4);
                *(unsigned int *)(((int)stk + 20)) = (*(int *)((((t77 + 0x4) - 4) + 0x0)));
                t79 = *(int *)(((int)stk + 44));
                t81 = (((struct o10_int *)0xC2BE0A0)->v);
                *(unsigned int *)(((int)stk + 28)) = ((((t79 << 2) << 2) << 1) + t81);
                *(unsigned int *)(((int)stk + 24)) = (((unsigned int)(*(int *)((((((t79 << 2) << 2) << 1) + t81) + 0xC))) >> 27) & 0x7);
                if (((*(int *)0xC2ADD10) != 0) && (((t84 = *(int *)(((int)stk + 24)), t84 == 5) || (t85 = *(int *)(((int)stk + 24)), t85 == 6)) && (t86 = (((struct o0_short *)0xC1FDEC4)->v), t87 = *(int *)(((int)stk + 20)), (int)t87 < (int)t86))) {
                    *(unsigned int *)(((int)stk + 12)) = ((((struct o14_int *)0xC1FDEC4)->v));
                    t89 = *(int *)(((int)stk + 20));
                    *(unsigned int *)(((int)stk + 8)) = ((((t89 << 1) + t89) << 2) + (*(int *)0xC2ADD10));
                    t92 = *(int *)(((int)stk + 20));
                    t94 = *(int *)(((int)stk + 12));
                    *(unsigned int *)(((int)stk + 12)) = (t94 + ((t92 << 2) << 1));
                    if ((*(short *)(((t94 + ((t92 << 2) << 1)) + 0x4))) != 0) {
                        t96 = *(int *)(((int)stk + 12));
                        *(unsigned short *)((t96 + 0x4)) = ((*(short *)((t96 + 0x4))) + 0x1);
                        *(unsigned int *)(((int)stk + 4)) = (*(short *)(((*(int *)(((int)stk + 12))) + 0x0)));
                        t132 = t2;
                        t133 = t3;
                    } else {
                        *(unsigned char *)(((*(int *)(((int)stk + 12))) + 0x2)) = (*(signed char *)(((*(int *)(((int)stk + 8))) + 0x2)));
                        *(unsigned char *)(((*(int *)(((int)stk + 12))) + 0x3)) = ((int)((*(int *)(((*(int *)(((int)stk + 8))) + 0x8))) + 0xF) >> 4);
                        *(unsigned short *)(((*(int *)(((int)stk + 12))) + 0x4)) = 0x1;
                        *(unsigned short *)(((*(int *)(((int)stk + 12))) + 0x6)) = (*(short *)(((int)stk + 20)));
                        *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0x8)));
                        t3 = (*(int *)(((int)stk + 0)));
                        t2 = (*(int *)(((int)stk + 8)));
                        t2 = (*(short *)((t2 + 0x2)));
                        t114 = FUN_0c070f60(t2, t3);
                        *(unsigned int *)(((int)stk + 4)) = t114;
                        if ((int)t114 >= 0) {
                            *(unsigned short *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((int)stk + 4)));
                            t3 = (*(int *)(((int)stk + 0)));
                            t2 = (*(int *)(((int)stk + 4)));
                            FUN_0c071030(t2, t3);
                            t3 = (*(int *)(((int)stk + 8)));
                            t3 = (*(int *)((t3 + 0x4)));
                            t2 = (*(int *)(((int)stk + 4)));
                            t2 = (t2 << 2);
                            t2 = (t2 << 2);
                            nlSetPaletteData(t2, t3, (*(int *)(((int)stk + 0))));
                        } else {
                            *(unsigned int *)(((int)stk + 4)) = 0x0;
                        }
                    }
                    t2 = t132;
                    t3 = t133;
                    *(unsigned int *)(((*(int *)(((int)stk + 28))) + 0xC)) = (((*(int *)(((*(int *)(((int)stk + 28))) + 0xC))) & 0xF81FFFFF) | ((*(int *)(((int)stk + 4))) << 21));
                }
            }
            *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) + 0x10);
            *(unsigned int *)(((int)stk + 48)) = ((*(int *)(((int)stk + 48))) + 0x1);
            continue;
        }
        return t6;
    }
    (((struct o0_uint *)0xC2BE0A0)->v) = 0x1;
    for (;;) {
    }
}

int FUN_0c06969c(int a4, int a5, int a6)
{
    register int t0;
    register int t6;
    int t2;
    int t3;
    int t4;
    register int t10;
    register int t11;
    register int t1;
    register int t9;
    register int t13;
    register int t8;
    register int t7;
    register int t14;
    register int t12;
    register int t5;

    t5 = 0xC2B3CCC;
    if ((int)(*(int *)(((a4 << 2) + 0xC2B3CCC))) <= 0) {
    } else {
        t6 = FUN_0c068c70(0x0);
        (((struct o88_uint *)(((short)((short)a4 * (short)0xB0) + 0xC2AE970)))->v) = 0x1;
        (((struct o8C_uint *)(((short)((short)a4 * (short)0xB0) + 0xC2AE970)))->v) = 0x1;
        if ((t6 != 0) && ((t0 = *(signed char *)((t6 + 0x2)), t0 == 0) && ((t1 = *(signed char *)((t6 + 0x7)), t1 == 1) && (t2 = *(signed char *)((t6 + 0x3)), t2 != 0)))) {
            (((struct o88_uint *)(((short)((short)a4 * (short)0xB0) + 0xC2AE970)))->v) = 0x0;
            if ((int)(*(signed char *)((t6 + 0x3))) > 0) {
                t0 = 0x0;
                t1 = (((a4 << 8) << 1) + 0xC2AFEC0);
                t2 = (t6 + 0x8);
                for (;;) {
                    t7 = *(signed char *)((t2 + 0x0));
                    t2 = (t2 + 0x1);
                    t0 = (t0 + 0x1);
                    *(unsigned char *)((t1 + 0x0)) = t7;
                    t1 = (t1 + 0x1);
                    if ((int)t0 >= (int)(*(signed char *)((t6 + 0x3)))) {
                        break;
                    }
                }
            }
            t0 = FUN_0c068ac2(a4, ((*(signed char *)((t6 + 0x6))) - 4), (t6 + 0x8), ((((a4 << 2) << 2) << 2) + 0xC2BD3F8));
            if (t0 != 1) {
                t0 = FUN_0c068eae(0x0, a4, (*(int *)((((a4 << 2) + 0xC2BCF9C) + 0x0))), ((((a4 << 2) << 2) << 1) + 0xC2BD018));
                *(unsigned int *)((((a4 << 2) + 0xC2BCF9C) + 0x0)) = 0x0;
                t1 = t0;
            } else {
                (((struct o8C_uint *)(((short)((short)a4 * (short)0xB0) + 0xC2AE970)))->v) = 0x0;
                (((struct o90_uint *)(((short)((short)a4 * (short)0xB0) + 0xC2AE970)))->v) = 0x0;
                t0 = *(int *)((((a4 << 8) << 2) + 0xC2B41AC));
                t2 = 0x0;
                if ((t0 != -1) && (t3 = *(signed char *)((((t6 + 0x8) + t0) + 0x0)), t3 == 1)) {
                    t3 = *(signed char *)((((short)((short)a4 * (short)0xB0) + 0xC2AE970) + 0x97));
                    t7 = ((a4 << 2) + 0xC2BCF9C);
                    t8 = 0x0;
                    if ((int)(unsigned char)t3 > 0) {
                        t9 = (0xC2BD018 + (((a4 << 2) << 2) << 1));
                        t10 = ((a4 << 2) + 0xC2BCF9C);
                        t11 = (unsigned char)t3;
                        t3 = (((t6 + 0x8) + t0) + 0x1);
                        t0 = 0x0;
                        t12 = 0x0;
                        for (;;) {
                            t13 = *(signed char *)((t3 + 0x0));
                            t14 = *(signed char *)((t3 + 0x1));
                            if ((0xC000 & ((t13 << 8) | t14)) != 0) {
                                t10 = ((((struct o90_int *)(((short)((short)a4 * (short)0xB0) + 0xC2AE970)))->v));
                                t10 = (t10 | (0xC000 & ((t13 << 8) | t14)));
                                (((struct o90_uint *)(((short)((short)a4 * (short)0xB0) + 0xC2AE970)))->v) = t10;
                            } else {
                                t9 = t0;
                                t9 = (t9 << 2);
                                t11 = (*(int *)((t9 + a6)));
                                t11 = (t11 + ((t13 << 8) | t14));
                                *(unsigned int *)((t9 + a6)) = t11;
                                if (((t13 << 8) | t14) != 0) {
                                    t13 = *(int *)((((a4 << 2) + 0xC2BCF9C) + 0x0));
                                    t11 = 0x30;
                                    t12 = (t12 + 0x1);
                                    *(unsigned char *)((((0xC2BD018 + (((a4 << 2) << 2) << 1)) + t13) + 0x0)) = t11;
                                    *(unsigned char *)((((0xC2BD018 + (((a4 << 2) << 2) << 1)) + t13) + 0x1)) = (t0 + 0x1);
                                    *(unsigned char *)((((0xC2BD018 + (((a4 << 2) << 2) << 1)) + t13) + 0x2)) = (*(signed char *)((t3 + 0x0)));
                                    *(unsigned char *)((((0xC2BD018 + (((a4 << 2) << 2) << 1)) + t13) + 0x3)) = ((*(signed char *)((t3 + 0x0))) + 0x1);
                                    t11 = ((a4 << 2) + 0xC2BCF9C);
                                    t10 = (*(int *)((t11 + 0x0)));
                                    t10 = (t10 + 0x4);
                                    *(unsigned int *)((t11 + 0x0)) = t10;
                                }
                            }
                            t0 = (t0 + 0x1);
                            t11 = (*(signed char *)((((short)((short)a4 * (short)0xB0) + 0xC2AE970) + 0x97)));
                            t11 = (unsigned char)t11;
                            t3 = (t3 + 0x2);
                            if ((int)t0 >= (int)t11) {
                                break;
                            }
                        }
                        t7 = t10;
                        t8 = t12;
                    }
                    t0 = t7;
                    t2 = t8;
                }
                t3 = (((struct o80_int *)((((a4 << 8) << 2) + 0xC2B4128)))->v);
                if ((t3 != -1) && (t4 = *(signed char *)((((t6 + 0x8) + t3) + 0x0)), t4 == 1)) {
                    *(unsigned int *)((a5 + 0x0)) = 0x0;
                    t4 = *(signed char *)(((0x94 + ((short)((short)a4 * (short)0xB0) + 0xC2AE970)) + 0x0));
                    t7 = *(signed char *)(((0x94 + ((short)((short)a4 * (short)0xB0) + 0xC2AE970)) + 0x2));
                    if ((int)(unsigned char)t4 > 0) {
                        t8 = a5;
                        t9 = t0;
                        t0 = 0x0;
                        t10 = (((t6 + 0x8) + t3) + 0x2);
                        for (;;) {
                            if ((((*(signed char *)((t10 + 0x0))) & 0x40) != 0) && ((int)t0 < (int)0x4)) {
                                t9 = 0x10;
                                t9 = ((int)t9 << (int)t0);
                                t8 = (*(int *)((a5 + 0x0)));
                                t8 = (t8 | t9);
                                *(unsigned int *)((a5 + 0x0)) = t8;
                            }
                            t0 = (t0 + 0x1);
                            t10 = (t10 + (unsigned char)t7);
                            if ((int)t0 >= (int)(unsigned char)t4) {
                                break;
                            }
                        }
                    }
                }
                if (t2 != 0) {
                    FUN_0c06908a(0x0, a4, (*(int *)(((a4 << 2) + 0xC2BCF9C))), ((((a4 << 2) << 2) << 1) + 0xC2BD018));
                } else {
                    FUN_0c068eae(0x0, a4, (*(int *)(((a4 << 2) + 0xC2BCF9C))), ((((a4 << 2) << 2) << 1) + 0xC2BD018));
                }
                *(unsigned int *)((0xC2BCF9C + (a4 << 2))) = 0x0;
                t1 = (a4 << 2);
            }
            t0 = t1;
        } else {
            *(unsigned int *)0xC2BCF94 = ((*(int *)0xC2BCF94) + 0x1);
            t1 = FUN_0c068eae(0x0, a4, (*(int *)((((a4 << 2) + 0xC2BCF9C) + 0x0))), ((((a4 << 2) << 2) << 1) + 0xC2BD018));
            *(unsigned int *)((((a4 << 2) + 0xC2BCF9C) + 0x0)) = 0x0;
            t0 = t1;
        }
        return t0;
    }
    return t5;
}
