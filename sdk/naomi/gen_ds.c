/* Straight-line functions with calls and guards (batch gen_ds): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
float nlCos(int);
float nlSin(int);
int FUN_0c070f60(int, int);
int FUN_0c071030(int, int);
int FUN_0c0d7f60(int, int, int);
int nlArcTan(float);
int nlCommonTextureGetNextTextureIndex(void);
int nlCreateTextureParam(int);
int nlMultiMatrix(int);
int nlMvSendTriangle(int, int, int);
int nlSetDummyTextureParameter(int);
int nlSetPaletteData(int, int, int);
int nlSetTextureParameter(int, int);
float nlTan(int);
int FUN_0c066050(int a4, int a5);
int nlMvPutStrip(int a4, int a5, int a6, int a7);
float FUN_0c06b7a4(int a4, float f4, float f5);
int FUN_0c064df0(int a4, float f4, float f5, float f6);

int FUN_0c066050(int a4, int a5)
{
    int stk[5];
    register int t5;
    register int t4;
    int t3;
    register int t7;
    register int t10;
    int t6;
    register int t8;
    register int t12;
    register int t71;
    register int t9;
    register int t51;
    register int t11;
    register int t75;
    register int t0;
    register int t67;
    int t1;
    register int t100;
    register int t26;
    register int t28;
    register int t29;
    register int t43;
    register int t45;
    register int t46;
    register int t47;
    register int t65;
    register int t66;
    register int t94;
    register int t86;
    register int t89;
    register int t90;
    register int t91;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = 0x1;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t0 = *(int *)((a4 + 0x0));
    t100 = 0x0;
    if (((int)t0 >= 0) && (t1 = *(int *)((a4 + 0x18)), t1 != 0)) {
        *(volatile float *)0xC06626C;
        t3 = 0xC06626C;
        t4 = t1;
        t5 = t0;
        t6 = 0x0;
        t7 = a4;
        t8 = a5;
        t9 = (a4 + 0x18);
        for (;;) {
            t11 = *(int *)((t9 + 0x20));
            t12 = t9;
            t9 = (t9 + 0x50);
            t51 = t11;
            if ((int)t11 >= 0) {
                t5 = 0xC2AD9E0;
                t4 = (*(int *)0xC2A94F8);
                t6 = (*(int *)((t5 + 0x0)));
                t10 = (t11 + t6);
                t10 = (t10 << 2);
                t10 = (t10 << 1);
                t4 = (t4 + t10);
                t3 = (*(int *)((t4 + 0x0)));
                if (t3 == 0) {
                    t6 = (*(int *)0xC2A94F8);
                    t5 = 0x4;
                    t4 = 0xC05F7E0;
                    t6 = (t6 + t10);
                    t5 = (t5 + t6);
                    t4 = t5;
                    *(int *)((int)stk + 0) = t4;
                    t3 = (nlCommonTextureGetNextTextureIndex());
                    *(unsigned int *)((t4 + 0x0)) = t3;
                } else {
                    t26 = t5;
                    t28 = t7;
                    t29 = t8;
                }
                t5 = t26;
                t6 = (*(int *)0xC2A94F8);
                t7 = t28;
                t8 = t29;
                t6 = (t6 + t10);
                t5 = (*(int *)((t6 + 0x0)));
                t5 = (t5 + 0x1);
                *(unsigned int *)((t6 + 0x0)) = t5;
                t5 = 0xC2AD218;
                t51 = *(int *)((((*(int *)0xC2A94F8) + t10) + 0x4));
                t10 = 0x3C;
                t6 = (*(int *)((t5 + 0x0)));
                t10 = (t51 * t10);
                t10 = (t10 + t6);
                t4 = (*(int *)((t10 + 0x2C)));
                if (t4 == 0) {
                    t4 = t11;
                    t6 = (*(int *)(((int)stk + 12)));
                    t4 = (t4 << 2);
                    t8 = t51;
                    t4 = (t4 << 2);
                    t4 = (t4 + t6);
                    t6 = 0xC05F520;
                    *(unsigned int *)(((int)stk + 4)) = t4;
                    t7 = t4;
                    t3 = (FUN_0c0d7f60(t7, t8, (*(int *)((t4 + 0x8)))));
                    t5 = (*(int *)(((int)stk + 8)));
                    t6 = 0xC05FAA0;
                    t5 = (t5 | t3);
                    *(unsigned int *)(((int)stk + 8)) = t5;
                    t7 = t51;
                    t3 = (nlCreateTextureParam(t7));
                    *(unsigned int *)((t10 + 0x38)) = t51;
                } else {
                    t43 = t4;
                    t45 = t6;
                    t46 = t7;
                    t47 = t8;
                }
                t4 = t43;
                t5 = (*(int *)((t10 + 0x2C)));
                t6 = t45;
                t7 = t46;
                t8 = t47;
                t5 = (t5 + 0x1);
                *(unsigned int *)((t10 + 0x2C)) = t5;
            }
            if ((int)t11 < 0) {
                t6 = 0x400000;
                t5 = (*(int *)((t12 + 0x0)));
                t5 = (t5 | 0x1);
                *(unsigned int *)((t12 + 0x0)) = t5;
                t4 = (*(int *)((t12 + 0x4)));
                t4 = (t4 | t6);
                *(unsigned int *)((t12 + 0x4)) = t4;
            }
            t5 = (*(int *)(((int)stk + 16)));
            t5 = (t5 | 0x1);
            if (t5 != 0) {
                t3 = 0xC1AF81C;
                t4 = (*(int *)((t12 + 0x0)));
                t6 = 0xFFFCFFFF;
                t5 = (*(int *)((t3 + 0x0)));
                t4 = (t4 & t6);
                t6 = 0x8C0000;
                t5 = (t5 << 16);
                t5 = (t5 | t6);
                t4 = (t4 | t5);
                t5 = 0x0;
                *(unsigned int *)((t12 + 0x0)) = t4;
                *(unsigned int *)(((int)stk + 16)) = t5;
            }
            if ((int)t51 >= 0) {
                t5 = 0xC05F9B0;
                t8 = t51;
                t7 = t12;
                t3 = (nlSetTextureParameter(t7, t8));
            } else {
                t5 = 0xC05FB80;
                t7 = t12;
                t3 = (nlSetDummyTextureParameter(t7));
            }
            t5 = 0xC2ADD10;
            t6 = 0xFFFFFFE5;
            t3 = (*(int *)((t12 + 0xC)));
            t7 = 0x7;
            t8 = (*(int *)((t5 + 0x0)));
            t3 = ((unsigned int)t3 << (int)t6);
            t7 = (t7 & t3);
            if ((t8 != 0) && (((t3 = t7, t3 == 5) || (t3 = t7, t3 == 6)) && (t6 = 0xC1FDEC4, t65 = *(int *)((t12 + 0x3C)), t7 = t65, t66 = *(short *)((t6 + 0x0)), t5 = t66, (int)t7 < (int)t5))) {
                t4 = 0xC1FDED8;
                t3 = t7;
                t3 = (t3 << 2);
                t67 = *(int *)((t4 + 0x0));
                t5 = t7;
                t3 = (t3 << 1);
                t71 = (t67 + t3);
                t3 = (*(short *)(((t67 + t3) + 0x4)));
                if (t3 != 0) {
                    t3 = (*(short *)((t71 + 0x4)));
                    t3 = (t3 + 0x1);
                    *(unsigned short *)((t71 + 0x4)) = t3;
                    t10 = (*(short *)((t71 + 0x0)));
                    t86 = t4;
                    t89 = t6;
                    t90 = t7;
                    t91 = t8;
                } else {
                    t3 = (*(signed char *)((((((t7 << 1) + t5) << 2) + t8) + 0x2)));
                    t75 = ((((t7 << 1) + t5) << 2) + t8);
                    t5 = 0xFFFFFFFC;
                    *(unsigned char *)((t71 + 0x2)) = t3;
                    t3 = (*(int *)((t75 + 0x8)));
                    t3 = (t3 + 0xF);
                    t3 = ((int)t3 << (int)t5);
                    *(unsigned char *)((t71 + 0x3)) = t3;
                    t3 = 0x1;
                    *(unsigned short *)((t71 + 0x4)) = t3;
                    t3 = t7;
                    *(unsigned short *)((t71 + 0x6)) = t3;
                    t5 = (*(int *)((t75 + 0x8)));
                    t8 = t5;
                    *(unsigned int *)(((int)stk + 4)) = t5;
                    t5 = 0xC070F60;
                    t3 = (*(short *)((t75 + 0x2)));
                    t7 = t3;
                    t3 = (FUN_0c070f60(t7, t8));
                    t10 = t3;
                    if ((int)t10 >= 0) {
                        t6 = 0xC071030;
                        *(unsigned short *)((t71 + 0x0)) = t10;
                        t8 = (*(int *)(((int)stk + 4)));
                        t7 = t10;
                        t3 = (FUN_0c071030(t7, t8));
                        t7 = t10;
                        t6 = 0xC071170;
                        t7 = (t7 << 2);
                        t8 = (*(int *)((t75 + 0x4)));
                        t7 = (t7 << 2);
                        t3 = (nlSetPaletteData(t7, t8, (*(int *)(((int)stk + 4)))));
                    } else {
                        t10 = 0x0;
                    }
                }
                t4 = t86;
                t5 = (*(int *)((t12 + 0xC)));
                t6 = t89;
                t7 = t90;
                t8 = t91;
                t4 = 0x15;
                t6 = 0xF81FFFFF;
                t10 = ((int)t10 << (int)t4);
                t5 = (t5 & t6);
                t5 = (t5 | t10);
                *(unsigned int *)((t12 + 0xC)) = t5;
                t94 = t4;
            }
            t3 = 0x4C;
            t4 = t94;
            t6 = (*(int *)((t12 + t3)));
            t9 = (t9 + t6);
            t7 = (*(int *)((t9 + 0x0)));
            if (t7 != 0) continue;
            break;
        }
        return (*(int *)(((int)stk + 8)));
    }
    return t100;
}

int nlMvPutStrip(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t6;
    register int t3;
    register int t7;
    register int t8;
    register int t9;
    register int t4;
    register int t5;
    register int t10;
    register int t11;
    register int t12;
    register int t104;
    register int t107;
    register int t108;
    register int t109;
    register int t110;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 24)) = a5;
    t11 = (((struct o14_int *)0xC2BE040)->v);
    *(unsigned int *)(((int)stk + 16)) = ((((struct oC_int *)0xC2BE040)->v));
    *(unsigned int *)(((int)stk + 20)) = ((((struct o10_int *)0xC2BE040)->v));
    *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x20) + 0x8);
    *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 0) + 0x20) + 0x4);
    *(unsigned int *)(((int)stk + 8)) = ((((int)stk + 0) + 0x20) + 0xC);
    *(unsigned int *)(((int)stk + 28)) = ((((int)stk + 0) + 0x20) + 0x10);
    t3 = 0xC2BE050;
    t4 = ((((int)stk + 0) + 0x20) + 0xC);
    t5 = ((((int)stk + 0) + 0x20) + 0x4);
    t6 = a4;
    t7 = a5;
    t8 = a6;
    t9 = a7;
    for (;;) {
        t12 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 24)) = (t12 - 1);
        if ((int)((t12 - 1) + 0x1) > 0) {
            t3 = (*(signed char *)((t11 + 0x0)));
            if (t3 != 1) {
                t104 = t4;
                t107 = t6;
                t108 = t7;
                t109 = t8;
                t110 = t9;
            } else {
                t6 = (*(int *)(((int)stk + 12)));
                t7 = ((((struct o0_int *)0xC2BE040)->v));
                t9 = *(short *)((t6 + 0x0));
                t6 = (t6 + 0x2);
                t8 = t9;
                t8 = (t8 << 2);
                t8 = (t8 << 2);
                t4 = (*(short *)((t6 + 0x0)));
                t7 = (t7 + t8);
                t7 = (*(int *)((t7 + 0xC)));
                t6 = 0x0;
                if ((int)t7 >= 0) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t6 = (t6 + 0x1);
                    *(unsigned int *)(((((int)stk + 0) + 0x20) + t3)) = (((((struct o0_int *)0xC2BE040)->v)) + t8);
                }
                t9 = t4;
                t10 = ((((struct o0_int *)0xC2BE040)->v));
                t9 = (t9 << 2);
                t9 = (t9 << 2);
                t10 = (t10 + t9);
                t10 = (*(int *)((t10 + 0xC)));
                if ((int)(t7 ^ t10) < 0) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t7 = t10;
                    t6 = (t6 + 0x1);
                    *(unsigned int *)(((((int)stk + 0) + 0x20) + t3)) = (*(int *)(((int)stk + 16)));
                }
                if ((int)t10 >= 0) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t6 = (t6 + 0x1);
                    *(unsigned int *)(((((int)stk + 0) + 0x20) + t3)) = (((((struct o0_int *)0xC2BE040)->v)) + t9);
                }
                t4 = ((((struct o4_int *)0xC2BE040)->v));
                t4 = (t4 + t9);
                t4 = (*(int *)((t4 + 0xC)));
                if ((int)(t7 ^ t4) < 0) {
                    t3 = t6;
                    t5 = 0xC2BE048;
                    t3 = (t3 << 2);
                    t7 = t4;
                    t6 = (t6 + 0x1);
                    *(unsigned int *)(((((int)stk + 0) + 0x20) + t3)) = ((*(int *)((t5 + 0x0))) + t9);
                }
                if ((int)t4 >= 0) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t6 = (t6 + 0x1);
                    t9 = (t9 + ((((struct o4_int *)0xC2BE040)->v)));
                    *(unsigned int *)(((((int)stk + 0) + 0x20) + t3)) = t9;
                }
                t9 = ((((struct o4_int *)0xC2BE040)->v));
                t9 = (t9 + t8);
                t9 = (*(int *)((t9 + 0xC)));
                if ((int)(t7 ^ t9) < 0) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t7 = t9;
                    t6 = (t6 + 0x1);
                    *(unsigned int *)(((((int)stk + 0) + 0x20) + t3)) = (*(int *)(((int)stk + 20)));
                }
                if ((int)t9 >= 0) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t6 = (t6 + 0x1);
                    *(unsigned int *)(((((int)stk + 0) + 0x20) + t3)) = (((((struct o4_int *)0xC2BE040)->v)) + t8);
                }
                t5 = ((((struct o0_int *)0xC2BE040)->v));
                t5 = (t5 + t8);
                t7 = (t7 ^ (*(int *)((t5 + 0xC))));
                if ((int)t7 < 0) {
                    t3 = t6;
                    t5 = 0xC2BE048;
                    t3 = (t3 << 2);
                    t6 = (t6 + 0x1);
                    t8 = (t8 + (*(int *)((t5 + 0x0))));
                    *(unsigned int *)(((((int)stk + 0) + 0x20) + t3)) = t8;
                }
                if (t6 != 0) {
                    t3 = t6;
                    if (t3 == 3) {
                        t7 = (*(int *)(((int)stk + 4)));
                        t8 = (*(int *)(((int)stk + 0)));
                        t7 = (*(int *)((t7 + 0x0)));
                        t8 = (*(int *)((t8 + 0x0)));
                        t6 = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
                        t3 = (nlMvSendTriangle(t6, t7, t8));
                    } else {
                        if (t3 == 4) {
                            t7 = (*(int *)(((int)stk + 4)));
                            t8 = (*(int *)(((int)stk + 0)));
                            t7 = (*(int *)((t7 + 0x0)));
                            t8 = (*(int *)((t8 + 0x0)));
                            t6 = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
                            t3 = (nlMvSendTriangle(t6, t7, t8));
                            t8 = (*(int *)(((int)stk + 8)));
                            t8 = (*(int *)((t8 + 0x0)));
                            t7 = (*(int *)(((int)stk + 0)));
                        } else {
                            t3 = t6;
                            if (t3 != 5) {
                                _builtin_trapa(48);
                            }
                            t7 = (*(int *)(((int)stk + 4)));
                            t8 = (*(int *)(((int)stk + 0)));
                            t7 = (*(int *)((t7 + 0x0)));
                            t8 = (*(int *)((t8 + 0x0)));
                            t6 = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
                            t3 = (nlMvSendTriangle(t6, t7, t8));
                            t7 = (*(int *)(((int)stk + 0)));
                            t8 = (*(int *)(((int)stk + 8)));
                            t7 = (*(int *)((t7 + 0x0)));
                            t8 = (*(int *)((t8 + 0x0)));
                            t6 = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
                            t3 = (nlMvSendTriangle(t6, t7, t8));
                            t8 = (*(int *)(((int)stk + 28)));
                            t7 = (*(int *)(((int)stk + 8)));
                            t8 = (*(int *)((t8 + 0x0)));
                        }
                        t7 = (*(int *)((t7 + 0x0)));
                        t6 = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
                        t3 = (nlMvSendTriangle(t6, t7, t8));
                    }
                } else {
                    t104 = t4;
                    t107 = t6;
                    t108 = t7;
                    t109 = t8;
                    t110 = t9;
                }
            }
            t4 = t104;
            t5 = (*(int *)(((int)stk + 12)));
            t6 = t107;
            t7 = t108;
            t8 = t109;
            t9 = t110;
            t11 = (t11 + 0x1);
            t5 = (t5 + 0x4);
            *(unsigned int *)(((int)stk + 12)) = t5;
            *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x10);
            t4 = (*(int *)(((int)stk + 20)));
            t4 = (t4 + 0x10);
            *(unsigned int *)(((int)stk + 20)) = t4;
            continue;
        }
        break;
    }
    return t3;
}

float FUN_0c06b7a4(int a4, float f4, float f5)
{

    register int v0_3;
    register int v0_2;
    register int v0_0;
    register int v0_5;
    register int v0_4;
    register int v0_1;
    register int R13;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float F0;
    v0_0 = a4;
    w0_0 = f4;
    w0_0 = f5;
    v0_2 = R13;
    v0_1 = *(volatile short *)0xA0710000;
    v0_5 = *(volatile short *)0xA0710004;
    *(unsigned char *)((v0_0 + 0x6)) = ((int)((int)(((unsigned short)v0_1 << 16) | (unsigned short)v0_5) % (int)0x3C));
    v0_3 = (int)((int)(((unsigned short)v0_1 << 16) | (unsigned short)v0_5) / (int)0x3C);
    *(unsigned char *)((v0_0 + 0x5)) = ((int)((int)v0_3 % (int)0x3C));
    v0_3 = (int)((int)v0_3 / (int)0x3C);
    *(unsigned char *)((v0_0 + 0x4)) = ((int)((int)v0_3 % (int)0x18));
    v0_7 = (int)((int)v0_3 / (int)0x18);
    v0_6 = (int)((int)v0_7 / (int)0x16D);
    R13 = (0x16D);
    v0_4 = (v0_6);
    v0_3 = ((v0_6 + 0x1));
    v0_2 = (((int)((int)v0_7 % (int)0x16D)));
    v0_1 = ((((unsigned short)v0_1 << 16) | (unsigned short)v0_5));
    if (((int)(v0_6 + 0x1) >= 0)) goto L_C06B81E;
    v0_3 = ((v0_3 + 0x3));
    L_C06B81E:;
    v0_5 = (int)((v0_3 >> 1) >> 1) > (int)v0_2;
    v0_3 = (((v0_3 >> 1) >> 1));
    if (v0_5) goto L_C06B830;
    *(unsigned short *)((v0_0 + 0x0)) = (v0_4 + 0x79E);
    v0_2 = ((v0_2 - v0_3));
    L_C06B84A:;
    v0_5 = ((int)((int)(unsigned short)(*(short *)((v0_0 + 0x0))) % (int)0x4)) != 0;
    R13 = (0xC159484);
    v0_4 = (0xC);
    v0_3 = (0x1);
    if (v0_5) goto L_C06B8B4;
    v0_5 = (int)v0_2 < (int)(*(int *)((R13 + 0x4)));
    if (v0_5) goto L_C06B8C4;
    v0_3 = (0x2);
    L_C06B866:;
    v0_5 = (int)v0_2 < (int)((*(int *)((R13 + (v0_3 << 2)))) + 0x1);
    if (v0_5) goto L_C06B8C4;
    v0_5 = (int)(v0_3 + 0x1) < (int)v0_4;
    v0_3 = ((v0_3 + 0x1));
    if (v0_5) goto L_C06B866;
    L_C06B8C4:;
    *(unsigned char *)((v0_0 + 0x2)) = v0_3;
    v0_3 = *(int *)((((v0_3 - 1) << 2) + 0xC159484));
    *(unsigned char *)((v0_0 + 0x3)) = ((v0_2 - v0_3) + 0x1);
    v0_4 = ((int)((int)(unsigned short)(*(short *)((v0_0 + 0x0))) % (int)0x4)) != 0;
    v0_2 = ((v0_2 - v0_3));
    if (v0_4) goto L_C06B8F6;
    v0_2 = (int)(unsigned char)(*(signed char *)((v0_0 + 0x2))) <= (int)0x2;
    if (v0_2) goto L_C06B8F6;
    *(unsigned char *)((v0_0 + 0x3)) = ((*(signed char *)((v0_0 + 0x3))) - 1);
    L_C06B8F6:;
    v0_2 = (int)(unsigned char)(*(signed char *)((v0_0 + 0x2))) > (int)0x2;
    if (v0_2) goto L_C06B90C;
    *(unsigned short *)((v0_0 + 0x0)) = ((*(short *)((v0_0 + 0x0))) - 1);
    *(unsigned char *)((v0_0 + 0x2)) = ((*(signed char *)((v0_0 + 0x2))) + 0xC);
    L_C06B90C:;
    v0_2 = *(short *)((v0_0 + 0x0));
    *(unsigned char *)((v0_0 + 0x7)) = ((int)((int)(((((((unsigned short)v0_2 >> 1) >> 1) + (unsigned short)v0_2) + ((int)((int)(((unsigned short)(unsigned char)(*(signed char *)((v0_0 + 0x2))) * (unsigned short)0xD) + 0x8) / (int)0x5))) + (unsigned char)(*(signed char *)((v0_0 + 0x3)))) - 15) % (int)0x7));
    v0_3 = (0x5CB417D1);
    v0_2 = (0x26EE7F);
    if (((int)v0_1 < (int)0x5CB417D1)) goto L_C06B958;
    v0_3 = (((int)((int)(0xA34BE82F + v0_1) % (int)v0_2)));
    L_C06B96A:;
    *(unsigned char *)((v0_0 + 0x8)) = ((int)((int)v0_3 / (int)0x15180));
    return F0;
    L_C06B958:;
    v0_3 = ((v0_2 - ((int)((int)(v0_3 - v0_1) % (int)v0_2))));
    goto L_C06B96A;
    L_C06B8B4:;
    v0_5 = (int)v0_2 < (int)(*(int *)((R13 + (v0_3 << 2))));
    if (v0_5) goto L_C06B8C4;
    v0_5 = (int)(v0_3 + 0x1) < (int)v0_4;
    v0_3 = ((v0_3 + 0x1));
    if (v0_5) goto L_C06B8B4;
    goto L_C06B8C4;
    L_C06B830:;
    *(unsigned short *)((v0_0 + 0x0)) = (v0_4 + 0x79D);
    v0_4 = ((int)((int)(unsigned short)(*(short *)((v0_0 + 0x0))) % (int)0x4)) != 0;
    v0_2 = ((v0_2 + (R13 - v0_3)));
    if (v0_4) goto L_C06B84A;
    v0_2 = ((v0_2 + 0x1));
    goto L_C06B84A;
}

int FUN_0c064df0(int a4, float f4, float f5, float f6)
{
    int stk[22];
    register int t0;
    register float u15;
    register float u16;
    register float u4;
    register float u5;
    register float u17;
    register float t22;
    register float t23;
    register float u24;
    register float t25;
    register float t27;
    register int t6;
    register float t7;
    register float u10;
    register float u12;
    register float t19;
    register float u30;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 12)) = f4;
    t0 = *(int *)(((int)stk + 4));
    *(float *)(((int)stk + 0)) = (1.0f / (nlTan((t0 >> 1))));
    *(float *)(((int)stk + 20)) = (1.0f / (nlCos((t0 >> 1))));
    u4 = *(float *)(((int)stk + 12));
    u5 = *(float *)(((int)stk + 0));
    *(float *)(((int)stk + 8)) = (u4 * u5);
    t6 = nlArcTan((1.0f / (u4 * u5)));
    t7 = nlCos(t6);
    u10 = ((*(float *)(((int)stk + 0))) * (*(float *)(((int)stk + 20))));
    (((struct o0_float *)0xC1AF9E0)->v) = (u10 * 0.5f);
    u12 = ((*(float *)(((int)stk + 8))) * (1.0f / t7));
    (((struct o4_float *)0xC1AF9E0)->v) = (u12 * 0.5f);
    (((struct o0_float *)0xC2ADCF0)->v) = (((((struct oC_float *)0xC1AF9E0)->v)) * ((((struct o0_float *)0xC1AF9E0)->v)));
    u15 = (((struct o10_float *)0xC1AF9E0)->v);
    u16 = (((struct o4_float *)0xC1AF9E0)->v);
    (((struct o4_float *)0xC2ADCF0)->v) = (u15 * u16);
    u17 = (((struct o0_float *)0xC2ADCF0)->v);
    if (u17 > (u15 * u16)) {
        (((struct o8_float *)0xC1AF9E0)->v) = u17;
    } else {
        (((struct o8_float *)0xC1AF9E0)->v) = (u15 * u16);
    }
    t19 = nlTan((t0 >> 1));
    *(float *)(((int)stk + 16)) = (float)(nlArcTan((t19 / (*(float *)(((int)stk + 12))))));
    (((struct o14_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o4_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o30_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o20_float *)0xC2ADCB0)->v) = 0.0f;
    t22 = nlCos((t0 >> 1));
    (((struct o0_float *)0xC2ADCB0)->v) = t22;
    (((struct o10_float *)0xC2ADCB0)->v) = (-t22);
    t23 = nlSin((t0 >> 1));
    (((struct o18_float *)0xC2ADCB0)->v) = t23;
    (((struct o8_float *)0xC2ADCB0)->v) = t23;
    u24 = *(float *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 4)) = (int)u24;
    t25 = nlCos((int)u24);
    (((struct o24_float *)0xC2ADCB0)->v) = t25;
    (((struct o34_float *)0xC2ADCB0)->v) = (-t25);
    t27 = nlSin((*(int *)(((int)stk + 4))));
    (((struct o38_float *)0xC2ADCB0)->v) = t27;
    (((struct o28_float *)0xC2ADCB0)->v) = t27;
    (((struct o1C_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct oC_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o3C_float *)0xC2ADCB0)->v) = 0.0f;
    (((struct o2C_float *)0xC2ADCB0)->v) = 0.0f;
    *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 0)));
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = (*(float *)(((int)stk + 8)));
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 56)) = 0.0f;
    *(float *)(((int)stk + 60)) = 0.0f;
    *(float *)(((int)stk + 64)) = ((f5 + f6) / (f5 - f6));
    *(float *)(((int)stk + 68)) = -1.0f;
    *(float *)(((int)stk + 72)) = 0.0f;
    *(float *)(((int)stk + 76)) = 0.0f;
    u30 = (f5 * f6);
    *(float *)(((int)stk + 80)) = ((u30 * 2.0f) / (f5 - f6));
    *(float *)(((int)stk + 84)) = 0.0f;
    (((struct o0_float *)0xC1FDEDC)->v) = f5;
    (((struct o4_float *)0xC1FDEDC)->v) = f6;
    (((struct o8_float *)0xC1FDEDC)->v) = (1.0f / f5);
    (((struct o18_float *)0xC2AD9B4)->v) = f5;
    (((struct o0_float *)0xC2AD9B4)->v) = (-f5);
    (((struct o1C_float *)0xC2AD9B4)->v) = f6;
    (((struct o14_float *)0xC2AD9B4)->v) = (1.0f / f5);
    return (nlMultiMatrix((((int)stk + 0) + 0x18)));
}
