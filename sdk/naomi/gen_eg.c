/* Straight-line functions with calls and guards (batch gen_eg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o16_uchar { char p[0x16]; unsigned char v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1B_uchar { char p[0x1B]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oE_uchar { char p[0xE]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int FUN_0c067ba0(int, int, int, int, int);
float FUN_0c0940a0(int, int);
int FUN_0c0941fc(int, int, float, float, float, float, float, float, float);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
int nlMvGetFaceVerts(int, int, int, int);
int nlMvSendFan3(int, int, int, int, int);
int nlMvSendQuad(int, int, int, int);
int nlMvSendTriangle(int, int, int);
int FUN_0c069390(int a4, int a5);
int nlMvPutFaceClip(int a4, int a5, int a6, int a7);
int FUN_0c094308(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_0c069390(int a4, int a5)
{
    register int t1;
    register int t4;
    register int t3;
    register int t0;
    register int t5;
    register int t2;

    (((struct o0_uchar *)0xC2BDBB8)->v) = 0x31;
    (((struct o1_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3F);
    (((struct o2_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3C);
    (((struct o3_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3D);
    (((struct o4_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3E);
    (((struct o5_uchar *)0xC2BDBB8)->v) = 0x0;
    (((struct o6_uchar *)0xC2BDBB8)->v) = 0x0;
    (((struct o7_uchar *)0xC2BDBB8)->v) = 0x0;
    t0 = FUN_0c067ba0(0x86, 0x0, 0x20, 0xC2BDBB8, 0x2);
    t1 = *(int *)((t0 + 0x0));
    t2 = t1;
    if (t1 == -1) {
    } else {
        t1 = (t0 + 0x5);
        t3 = 0xC2BBD28;
        t4 = 0x0;
        for (;;) {
            t5 = *(signed char *)((t1 + 0x0));
            t1 = (t1 + 0x1);
            t4 = (t4 + 0x2);
            *(unsigned char *)((t3 + 0x0)) = t5;
            t3 = (t3 + 0x1);
            t5 = *(signed char *)((t1 + 0x0));
            t1 = (t1 + 0x1);
            *(unsigned char *)((t3 + 0x0)) = t5;
            t3 = (t3 + 0x1);
            if ((int)t4 >= (int)0x14) {
                break;
            }
        }
        t1 = *(signed char *)(((t0 + 0x5) + 0x0));
        t3 = *(signed char *)((t0 + 0x6));
        t4 = *(signed char *)((t0 + 0x7));
        t5 = *(signed char *)((t0 + 0xA));
        (((struct o0_uint *)0xC2B41A8)->v) = 0x0;
        (((struct o4_uint *)0xC2B41A8)->v) = 0x6;
        (((struct o8_uint *)0xC2B41A8)->v) = 0xB;
        (((struct o0_uchar *)0xC2AFEC0)->v) = 0x1;
        (((struct o1_uchar *)0xC2AFEC0)->v) = (((((unsigned char)(~(unsigned char)t4) & 0x4) >> 1) >> 1) << 7);
        (((struct o2_uchar *)0xC2AFEC0)->v) = ((((unsigned char)(~(unsigned char)t1) & 0x2) >> 1) | (((((((((int)((unsigned char)(~(unsigned char)t4) & 0x10) >> 4) << 7) | ((((((((unsigned char)(~(unsigned char)t4) & 0x8) >> 1) >> 1) >> 1) << 2) << 2) << 2)) | (((((int)((unsigned char)(~(unsigned char)t1) & 0x20) >> 5) << 2) << 2) << 1)) | ((((int)((unsigned char)(~(unsigned char)t1) & 0x10) >> 4) << 2) << 2)) | ((((int)((unsigned char)(~(unsigned char)t1) & 0x80) >> 7) << 2) << 1)) | (((int)((unsigned char)(~(unsigned char)t1) & 0x40) >> 6) << 2)) | (((unsigned char)(~(unsigned char)t1) & 0x1) << 1)));
        (((struct o3_uchar *)0xC2AFEC0)->v) = (((((((unsigned char)(~(unsigned char)t1) & 0x4) >> 1) >> 1) << 7) | ((((((((unsigned char)(~(unsigned char)t1) & 0x8) >> 1) >> 1) >> 1) << 2) << 2) << 2)) | (((((int)((unsigned char)(~(unsigned char)t4) & 0x40) >> 6) << 2) << 2) << 1));
        (((struct o4_uchar *)0xC2AFEC0)->v) = ((((unsigned char)(~(unsigned char)t3) & 0x2) >> 1) | (((((((((int)((unsigned char)(~(unsigned char)t4) & 0x20) >> 5) << 7) | ((((((((unsigned char)(~(unsigned char)t4) & 0x8) >> 1) >> 1) >> 1) << 2) << 2) << 2)) | (((((int)((unsigned char)(~(unsigned char)t3) & 0x20) >> 5) << 2) << 2) << 1)) | ((((int)(0x10 & (unsigned char)(~(unsigned char)t3)) >> 4) << 2) << 2)) | ((((int)((unsigned char)(~(unsigned char)t3) & 0x80) >> 7) << 2) << 1)) | (((int)(0x40 & (unsigned char)(~(unsigned char)t3)) >> 6) << 2)) | (((unsigned char)(~(unsigned char)t3) & 0x1) << 1)));
        (((struct o5_uchar *)0xC2AFEC0)->v) = (((((((unsigned char)(~(unsigned char)t3) & 0x4) >> 1) >> 1) << 7) | ((((((((unsigned char)(~(unsigned char)t3) & 0x8) >> 1) >> 1) >> 1) << 2) << 2) << 2)) | (((((int)(0x80 & (unsigned char)(~(unsigned char)t4)) >> 7) << 2) << 2) << 1));
        (((struct o6_uchar *)0xC2AFEC0)->v) = 0x1;
        (((struct o7_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct o8_uchar *)0xC2AFEC0)->v) = ((unsigned char)(~(unsigned char)t4) & 0x1);
        (((struct o9_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct oA_uchar *)0xC2AFEC0)->v) = (((unsigned char)(~(unsigned char)t4) & 0x2) >> 1);
        (((struct oB_uchar *)0xC2AFEC0)->v) = 0x1;
        (((struct oC_uchar *)0xC2AFEC0)->v) = (*(signed char *)((t0 + 0xD)));
        (((struct oD_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct oE_uchar *)0xC2AFEC0)->v) = (*(signed char *)((t0 + 0xE)));
        (((struct oF_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct o10_uchar *)0xC2AFEC0)->v) = (*(signed char *)((t0 + 0xF)));
        (((struct o11_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct o12_uchar *)0xC2AFEC0)->v) = (*(signed char *)((t0 + 0x10)));
        (((struct o13_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct o14_uchar *)0xC2AFEC0)->v) = (*(signed char *)((t0 + 0x11)));
        (((struct o15_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct o16_uchar *)0xC2AFEC0)->v) = (*(signed char *)((t0 + 0x12)));
        (((struct o17_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct o18_uchar *)0xC2AFEC0)->v) = (*(signed char *)((t0 + 0x13)));
        (((struct o19_uchar *)0xC2AFEC0)->v) = 0x0;
        (((struct o1A_uchar *)0xC2AFEC0)->v) = (*(signed char *)((t0 + 0x14)));
        (((struct o1B_uchar *)0xC2AFEC0)->v) = 0x0;
        *(unsigned int *)((a5 + 0x0)) = ((((((((0x8 & (unsigned char)(~(unsigned char)t4)) >> 1) >> 1) >> 1) << 2) << 2) | ((0x20 & (unsigned char)(~(unsigned char)t5)) >> 1)) | ((unsigned char)(~(unsigned char)t4) & 0x3));
        return ((unsigned char)(~(unsigned char)t4) & 0x3);
    }
    return t2;
}

int nlMvPutFaceClip(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t1;
    register int t0;
    register int t14;
    register int t25;
    register int t31;
    register int t26;
    register int t32;
    register int t112;
    register int t35;
    register int t41;
    register int t65;
    register int t70;
    register int t92;
    register int t98;
    register int t15;
    register int t17;
    register int t19;
    register int t21;
    register int t23;
    register int t47;
    register int t50;
    register int t51;
    register int t52;
    register int t53;
    register int t74;
    register int t77;
    register int t78;
    register int t79;
    register int t103;
    register int t106;
    register int t107;
    register int t108;
    register int t109;

    *(unsigned int *)(((int)stk + 8)) = (a6 + 0x4);
    t0 = (((struct o0_int *)0xC2BE048)->v);
    *(unsigned int *)(((int)stk + 4)) = (a6 + 0x2);
    t1 = (((struct o8_int *)0xC2BE048)->v);
    if (a4 == 0) {
        if (a5 != 7) {
        } else {
            return nlMvSendTriangle(((((*(short *)((a6 + 0x0))) << 2) << 2) + t0), ((((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))) << 2) << 2) + t0), ((((*(short *)(((*(int *)(((int)stk + 8))) + 0x0))) << 2) << 2) + t0));
        }
    } else {
        if (a4 == 7) {
            if (a5 == 7) {
                return a5;
            }
            if (a5 == 0) {
                return nlMvSendTriangle(((((*(short *)((a6 + 0x0))) << 2) << 2) + t0), ((((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))) << 2) << 2) + t0), ((((*(short *)(((*(int *)(((int)stk + 8))) + 0x0))) << 2) << 2) + t0));
            }
        } else {
            t14 = (((struct o4_int *)0xC2BE048)->v);
            if ((a5 != 0) && (a5 != 7)) {
                if (a4 == a5) {
                    if (a4 != 1) {
                        if (a4 != 2) {
                            if ((a4 != 3) && (a4 != 4)) {
                                if (a4 != 5) {
                                    if (a4 != 6) {
                                        return a4;
                                    }
                                    t15 = *(short *)(((a7 + 0x4) + 0x0));
                                    *(unsigned int *)(((int)stk + 8)) = ((t15 << 2) << 2);
                                    t25 = (*(short *)(((a7 + 0x2) + 0x0)));
                                    t26 = (((t15 << 2) << 2) + t1);
                                } else {
                                    t17 = *(short *)(((a7 + 0x2) + 0x0));
                                    *(unsigned int *)(((int)stk + 8)) = ((t17 << 2) << 2);
                                    t25 = (*(short *)((a7 + 0x0)));
                                    t26 = (((t17 << 2) << 2) + t1);
                                }
                            } else {
                                t19 = *(short *)((a7 + 0x0));
                                *(unsigned int *)(((int)stk + 8)) = ((t19 << 2) << 2);
                                t25 = (*(short *)(((a7 + 0x4) + 0x0)));
                                t26 = (((t19 << 2) << 2) + t1);
                            }
                        } else {
                            t21 = *(short *)(((a7 + 0x2) + 0x0));
                            *(unsigned int *)(((int)stk + 8)) = ((t21 << 2) << 2);
                            t25 = (*(short *)((a7 + 0x0)));
                            t26 = (((t21 << 2) << 2) + t1);
                        }
                    } else {
                        t23 = *(short *)(((a7 + 0x4) + 0x0));
                        *(unsigned int *)(((int)stk + 8)) = ((t23 << 2) << 2);
                        t25 = (*(short *)(((a7 + 0x2) + 0x0)));
                        t26 = (((t23 << 2) << 2) + t1);
                    }
                    *(unsigned int *)(((int)stk + 4)) = ((t25 << 2) << 2);
                    return nlMvSendQuad(((*(int *)(((int)stk + 8))) + t14), ((*(int *)(((int)stk + 4))) + t14), (((t25 << 2) << 2) + t1), t26);
                }
                t31 = a4;
                t32 = a5;
                if ((0x4 & a4) != 0) {
                    t31 = ((~a4) & 0x7);
                    t32 = ((~a5) & 0x7);
                }
                if (t31 != 1) {
                    if (t31 != 2) {
                        t112 = t31;
                        if (t31 == 3) {
                            if (t32 == 2) {
                                t35 = *(short *)((a7 + 0x0));
                                *(unsigned int *)(((int)stk + 4)) = ((t35 << 2) << 2);
                                *(int *)((int)stk + 0) = (((t35 << 2) << 2) + t1);
                                t47 = (((t35 << 2) << 2) + t1);
                                t50 = (*(int *)(((int)stk + 4)));
                                t51 = ((((*(short *)(((a7 + 0x4) + 0x0))) << 2) << 2) + t14);
                                t52 = ((((*(short *)(((*(int *)(((int)stk + 8))) + 0x0))) << 2) << 2) + t0);
                                t53 = ((((*(short *)(((a7 + 0x2) + 0x0))) << 2) << 2) + t1);
                            } else {
                                t41 = *(short *)(((a7 + 0x4) + 0x0));
                                *(unsigned int *)(((int)stk + 8)) = ((t41 << 2) << 2);
                                *(int *)((int)stk + 0) = (((t41 << 2) << 2) + t1);
                                t47 = (((t41 << 2) << 2) + t1);
                                t50 = (*(int *)(((int)stk + 8)));
                                t51 = ((((*(short *)((a7 + 0x0))) << 2) << 2) + t14);
                                t52 = ((((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))) << 2) << 2) + t0);
                                t53 = ((((*(short *)(((a7 + 0x2) + 0x0))) << 2) << 2) + t1);
                            }
                            t112 = (nlMvSendFan3((t50 + t14), t51, t52, t53, t47));
                        }
                    } else {
                        if (t32 == 3) {
                            t65 = *(short *)((a7 + 0x0));
                            *(unsigned int *)(((int)stk + 4)) = ((t65 << 2) << 2);
                            *(int *)((int)stk + 0) = (((t65 << 2) << 2) + t1);
                            t74 = (((t65 << 2) << 2) + t1);
                            t77 = (*(short *)(((a7 + 0x2) + 0x0)));
                            t78 = ((((*(short *)(((*(int *)(((int)stk + 8))) + 0x0))) << 2) << 2) + t0);
                            t79 = ((((*(short *)(((a7 + 0x4) + 0x0))) << 2) << 2) + t1);
                        } else {
                            t70 = *(short *)(((a7 + 0x2) + 0x0));
                            *(unsigned int *)(((int)stk + 4)) = ((t70 << 2) << 2);
                            *(int *)((int)stk + 0) = (((t70 << 2) << 2) + t1);
                            t74 = (((t70 << 2) << 2) + t1);
                            t77 = (*(short *)((a7 + 0x0)));
                            t78 = ((((*(short *)((a6 + 0x0))) << 2) << 2) + t0);
                            t79 = ((((*(short *)(((a7 + 0x4) + 0x0))) << 2) << 2) + t1);
                        }
                        t112 = (nlMvSendFan3(((*(int *)(((int)stk + 4))) + t14), (((t77 << 2) << 2) + t14), t78, t79, t74));
                    }
                } else {
                    if (t32 == 3) {
                        t92 = *(short *)(((a7 + 0x4) + 0x0));
                        *(unsigned int *)(((int)stk + 8)) = ((t92 << 2) << 2);
                        *(int *)((int)stk + 0) = (((t92 << 2) << 2) + t1);
                        t103 = (((t92 << 2) << 2) + t1);
                        t106 = (*(int *)(((int)stk + 8)));
                        t107 = ((((*(short *)(((a7 + 0x2) + 0x0))) << 2) << 2) + t14);
                        t108 = ((((*(short *)(((*(int *)(((int)stk + 4))) + 0x0))) << 2) << 2) + t0);
                        t109 = ((((*(short *)((a7 + 0x0))) << 2) << 2) + t1);
                    } else {
                        t98 = *(short *)(((a7 + 0x2) + 0x0));
                        *(unsigned int *)(((int)stk + 4)) = ((t98 << 2) << 2);
                        *(int *)((int)stk + 0) = (((t98 << 2) << 2) + t1);
                        t103 = (((t98 << 2) << 2) + t1);
                        t106 = (*(int *)(((int)stk + 4)));
                        t107 = ((((*(short *)(((a7 + 0x4) + 0x0))) << 2) << 2) + t14);
                        t108 = ((((*(short *)((a6 + 0x0))) << 2) << 2) + t0);
                        t109 = ((((*(short *)((a7 + 0x0))) << 2) << 2) + t1);
                    }
                    t112 = (nlMvSendFan3((t106 + t14), t107, t108, t109, t103));
                }
                return t112;
            }
            return nlMvGetFaceVerts(t0, a6, t14, a7);
        }
    }
    return nlMvGetFaceVerts(t0, a6, t1, a7);
}

int FUN_0c094308(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    int t14;
    float u17;
    int t46;
    int t47;
    float u90;
    int t123;
    int t153;
    int t154;
    register int R12;
    float u32[16];
    float u34[16];
    float u35[16];
    register float w0_3;
    register int v0_0;
    register float w0_6;
    float u137[16];
    float u138[16];
    register float w0_5;
    register float w0_2;
    register float w0_8;
    register int v0_1;
    register float w0_4;

    register float w0_7;
    register int R14;
    register float w0_1;
    register int v0_2;
    register float w0_0;
    register float F15;
    register float F11;
    register int R9;
    register float w0_9;
    register int R6;
    register float F1;
    register int R8;
    register float w0_10;
    register int R10;
    register float w0_15;
    register int v0_3;
    register float w0_11;
    int v0_4;
    register float w0_16;
    register float F3;
    register float F13;
    register float w0_13;
    register float F0;
    register float u6;
    register int FPUL_;
    register float w0_17;
    register float w0_18;
    register float u112;
    register float u195;
    register float u215;
    register float w0_12;
    register float w0_14;
    register float w0_19;
    register float u73;
    register float u108;
    register float u174;
    register float u191;
    register float u211;
    v0_0 = a4;
    w0_0 = f4;
    w0_1 = f5;
    w0_8 = f6;
    w0_3 = f7;
    w0_6 = f8;
    w0_4 = f9;
    w0_2 = f10;
    v0_1 = (((((v0_0 & 0x2A) + (v0_0 & 0x2A)) | ((unsigned int)(v0_0 & 0x2A) >> 2)) & 0x1C));
    switch ((((((v0_0 & 0x2A) + (v0_0 & 0x2A)) | ((unsigned int)(v0_0 & 0x2A) >> 2)) & 0x1C))) { case 0: goto L_C09431A; case 4: goto L_C09431E; case 8: goto L_C094322; case 12: goto L_C094326; case 16: goto L_C09432A; case 20: goto L_C09432E; case 24: goto L_C094332; case 28: goto L_C094336; }
    L_C094336:;
    L_C0945F8:;
    return v0_1;
    L_C094332:;
    v0_0 = (FUN_0c0941fc(v0_0, R14, w0_0, w0_1, w0_8, w0_3, w0_6, w0_4, w0_2));
    *(int *)((int)stk + 4) = v0_0;
    *(volatile float *)((R8 + 0x8));
    w0_4 = FUN_0c0940a0(0x0, R6);
    _builtin_prefetch((void *)R12);
    v0_3 = *(short *)(((R14 - 48) + 0x0));
    v0_2 = *(short *)((((R14 - 48) + 0x2) + 0x0));
    w0_3 = *(float *)((R8 + 0x0));
    w0_5 = *(float *)((R9 + 0x0));
    w0_8 = (((struct o8_float *)(R9))->v);
    w0_6 = *(float *)(((R9 + 0x8) + 4));
    t14 = (*(int *)(((int)_builtin_get_gbr() + 28)));
    *(unsigned int *)(((R12 + 0x2C) + 0x0)) = R10;
    v0_4 = *(short *)(((((R14 - 48) + 0x2) + 0x16) + 0x0));
    v0_1 = *(short *)((((((R14 - 48) + 0x2) + 0x16) + 0x2) + 0x0));
    u17 = ((*(float *)&t14) - (1.0f / u6));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_0 = (v0_4);
    R12 = ((R12 + 0x2C));
    v0_1 = (v0_1);
    w0_2 = ((1.0f / u6));
    w0_7 = (((float)v0_3 * w0_6));
    F13 = (((float)v0_2 * w0_6));
    w0_10 = (w0_8);
    F15 = (w0_6);
    w0_5 = (w0_5);
    w0_8 = ((w0_3 * f11));
    w0_3 = ((f7 * f11));
    w0_6 = (w0_4);
    w0_4 = ((f9 * (1.0f / u6)));
    FPUL_ = ((*(int *)&u17));
    L_C094570:;
    _builtin_st_ext((float (*)[4])u32);
    u32[0] = w0_10;
    u32[1] = F15;
    _builtin_ld_ext((float (*)[4])u32);
    w0_9 = (w0_6 * w0_2);
    _builtin_st_ext((float (*)[4])u34);
    w0_10 = (w0_3 - w0_4);
    w0_11 = F1;
    w0_11 = w0_11 + F0 * w0_10;
    w0_8 = (w0_8 - w0_9);
    w0_3 = (w0_3 - w0_4);
    w0_3 = w0_3 + F0 * w0_8;
    w0_8 = (F13 - w0_1);
    w0_3 = u34[4];
    w0_3 = w0_3 + F0 * w0_8;
    _builtin_st_ext((float (*)[4])u35);
    u35[0] = u34[8];
    u35[1] = u34[9];
    u35[6] = (w0_6 * w0_2);
    u35[7] = w0_4;
    u35[12] = w0_0;
    u35[13] = w0_1;
    _builtin_ld_ext((float (*)[4])u35);
    w0_7 = (w0_7 - w0_0);
    w0_8 = (F13 - w0_1);
    w0_8 = w0_8 + F0 * w0_7;
    t46 = FPUL_;
    t47 = R10;
    (((struct o8_float *)(R12))->v) = w0_3;
    *(float *)((((R12 + 0x8) + 0x0) + 4)) = u34[5];
    *(float *)((((R12 + 0x8) - 0x8) + 0x0)) = w0_0;
    *(float *)(((((R12 + 0x8) - 0x8) + 0x0) + 4)) = w0_1;
    *(unsigned int *)(((((R12 + 0x8) - 0x8) - 0x4) + 0x0)) = R10;
    *(float *)((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) + 0x0)) = u34[8];
    *(float *)(((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) + 0x0) + 4)) = u34[9];
    w0_9 = (F3 * (1.0f / F1));
    *(float *)(((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) + 0x0)) = (w0_6 * w0_2);
    *(float *)((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) + 0x0) + 4)) = w0_4;
    w0_7 = (w0_5 * (1.0f / F1));
    w0_8 = (w0_6 * w0_2);
    *(unsigned int *)((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x0)) = (((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8);
    _builtin_prefetch((void *)((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4));
    v0_2 = *(int *)((int)stk + 4);
    w0_5 = ((float)v0_1 * F15);
    v0_1 = *(int *)(((int)_builtin_get_gbr() + 96));
    w0_3 = ((float)v0_0 * F15);
    w0_9 = (w0_9 - w0_4);
    w0_4 = w0_4;
    w0_4 = w0_4 + (((*(float *)&t46) / ((1.0f / F1) - w0_2))) * w0_9;
    *(unsigned int *)(((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x10)) = v0_2;
    w0_7 = (w0_7 - w0_8);
    w0_6 = (w0_6 * w0_2);
    w0_6 = w0_6 + (((*(float *)&t46) / ((1.0f / F1) - w0_2))) * w0_7;
    *(unsigned int *)(((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x0)) = R10;
    w0_5 = (w0_5 - w0_1);
    w0_1 = w0_1;
    w0_1 = w0_1 + (((*(float *)&t46) / ((1.0f / F1) - w0_2))) * w0_5;
    *(unsigned int *)(((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0xC)) = v0_1;
    w0_3 = (w0_3 - w0_0);
    w0_0 = w0_0;
    w0_0 = w0_0 + (((*(float *)&t46) / ((1.0f / F1) - w0_2))) * w0_3;
    (((struct o8_float *)((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C)))->v) = u34[4];
    *(float *)(((((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x8) + 0x0) + 4)) = u34[5];
    *(float *)((((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x8) + 0xFFFFFFFC)) = w0_0;
    *(float *)(((((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x8) + 0xFFFFFFFC) + 4)) = w0_1;
    *(float *)(((((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x8) - 12) + 0x0)) = u34[8];
    *(float *)((((((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x8) - 12) + 0x0) + 4)) = u34[9];
    *(float *)((((((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x8) - 12) - 0x8) + 0x0)) = (w0_6 * (*(float *)&t47));
    *(float *)(((((((((((((R12 + 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x8) - 12) - 0x8) + 0x0) + 4)) = (w0_4 * (*(float *)&t47));
    *(volatile float *)((R9 + 0x0));
    *(volatile float *)((R6 + 0x0));
    return 0xFFFFFFFC;
    L_C09432E:;
    v0_0 = (FUN_0c0941fc(v0_0, R14, w0_0, w0_1, w0_8, w0_3, w0_6, w0_4, w0_2));
    *(int *)((int)stk + 4) = v0_0;
    *(volatile float *)((R9 + 0x8));
    w0_6 = FUN_0c0940a0(0x0, R8);
    _builtin_prefetch((void *)R12);
    v0_2 = *(short *)(((R14 - 24) + 0x0));
    v0_1 = *(short *)((((R14 - 24) + 0x2) + 0x0));
    w0_7 = *(float *)((R9 + 0x0));
    w0_5 = *(float *)((R6 + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_0 = (v0_2);
    v0_1 = (v0_1);
    w0_2 = ((1.0f / u73));
    w0_5 = (w0_5);
    w0_8 = (w0_7);
    w0_6 = (w0_6);
    L_C0944E6:;
    w0_10 = (((struct o8_float *)(R6))->v);
    w0_9 = *(float *)(((R6 + 0x8) + 4));
    v0_4 = *(int *)(((int)_builtin_get_gbr() + 28));
    *(unsigned int *)(((R12 + 0x2C) + 0x0)) = R10;
    v0_2 = *(short *)((R14 + 0x0));
    v0_3 = *(short *)(((R14 + 0x2) + 0x0));
    u90 = ((*(float *)&(v0_4)) - w0_2);
    w0_7 = ((float)v0_0 * w0_9);
    w0_11 = ((float)v0_1 * w0_9);
    v0_0 = (v0_2);
    R12 = ((R12 + 0x2C));
    v0_1 = (v0_3);
    w0_7 = w0_7;
    F13 = w0_11;
    w0_10 = (w0_10);
    F15 = (w0_9);
    w0_8 = ((w0_8 * F11));
    w0_3 = ((w0_3 * F11));
    w0_4 = ((w0_4 * w0_2));
    FPUL_ = ((*(int *)&u90));
    goto L_C094570;
    L_C09432A:;
    v0_0 = (FUN_0c0941fc(v0_0, R14, w0_0, w0_1, w0_8, w0_3, w0_6, w0_4, w0_2));
    *(int *)((int)stk + 4) = v0_0;
    *(volatile float *)((R9 + 0x8));
    FUN_0c0940a0(0x0, R8);
    _builtin_prefetch((void *)R12);
    w0_3 = FUN_0c0940a0(0x0, R6);
    _builtin_prefetch((void *)(R12 + 0x20));
    w0_5 = *(float *)((R9 + 0x0));
    v0_2 = *(short *)(((R14 - 24) + 0x0));
    v0_1 = *(short *)((((R14 - 24) + 0x2) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_0 = (v0_2);
    R12 = ((R12 + 0x20));
    v0_1 = (v0_1);
    F1 = (u112);
    F11 = ((1.0f / u108));
    w0_7 = (f4);
    w0_5 = (w0_5);
    w0_8 = (w0_3);
    w0_3 = (u112);
    L_C0943F2:;
    t123 = (*(int *)(((int)_builtin_get_gbr() + 28)));
    *(float *)(((int)stk + 0)) = ((*(float *)&t123) - w0_3);
    w0_15 = (w0_6 * w0_2);
    w0_16 = (w0_5 * w0_3);
    w0_17 = (w0_4 * w0_2);
    w0_18 = (F3 * w0_3);
    w0_9 = (w0_8 * F11);
    w0_10 = (w0_5 * w0_3);
    *(float *)(((int)stk + 0)) = ((*(float *)&t123) - w0_3);
    w0_11 = (F1 * F11);
    w0_12 = (F3 * w0_3);
    v0_2 = *(int *)((int)stk + 4);
    w0_13 = ((float)v0_1 * F15);
    w0_14 = ((float)v0_0 * F15);
    w0_8 = ((float)v0_1 * F15);
    w0_6 = ((float)v0_0 * F15);
    _builtin_st_ext((float (*)[4])u137);
    w0_19 = (w0_17 - w0_18);
    w0_4 = F15;
    w0_4 = w0_4 + ((((*(float *)&t123) - w0_3) / (w0_2 - w0_3))) * w0_19;
    w0_15 = (w0_15 - w0_16);
    w0_16 = (w0_17 - w0_18);
    w0_16 = w0_16 + ((((*(float *)&t123) - w0_3) / (w0_2 - w0_3))) * w0_15;
    w0_16 = (F13 - w0_13);
    w0_15 = ((float)v0_1 * F15);
    w0_15 = w0_15 + ((((*(float *)&t123) - w0_3) / (w0_2 - w0_3))) * w0_16;
    _builtin_st_ext((float (*)[4])u138);
    u138[14] = u137[2];
    u138[15] = u137[3];
    u138[8] = (w0_5 * w0_3);
    u138[9] = (F3 * w0_3);
    u138[12] = ((float)v0_0 * F15);
    u138[13] = (F11 - w0_3);
    _builtin_ld_ext((float (*)[4])u138);
    w0_7 = (w0_7 - w0_14);
    w0_13 = (F13 - w0_13);
    w0_13 = w0_13 + ((((*(float *)&t123) - w0_3) / (w0_2 - w0_3))) * w0_7;
    t153 = *(int *)((int)stk + 0);
    t154 = R10;
    v0_3 = *(int *)(((int)_builtin_get_gbr() + 96));
    *(unsigned int *)(((R12 + 0x3C) + 0x0)) = v0_2;
    *(unsigned int *)((((R12 + 0x3C) - 0x4) + 0x0)) = v0_3;
    *(float *)(((((R12 + 0x3C) - 0x4) - 0x8) + 0x0)) = w0_15;
    *(float *)((((((R12 + 0x3C) - 0x4) - 0x8) + 0x0) + 4)) = (w0_4 * (*(float *)&t154));
    *(float *)((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) + 0x0)) = ((float)v0_0 * F15);
    *(float *)(((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) + 0x0) + 4)) = (F11 - w0_3);
    *(unsigned int *)(((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) + 0x0)) = R10;
    *(float *)((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) + 0x0)) = u137[2];
    *(float *)(((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) + 0x0) + 4)) = u137[3];
    *(float *)(((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) + 0x0)) = (w0_5 * w0_3);
    *(float *)((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) + 0x0) + 4)) = (F3 * w0_3);
    *(unsigned int *)((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x0)) = (((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8);
    _builtin_prefetch((void *)((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4));
    w0_7 = (w0_11 - w0_12);
    w0_2 = (F3 * w0_3);
    w0_2 = w0_2 + (((*(float *)&t153) / (F11 - w0_3))) * w0_7;
    *(unsigned int *)(((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x0)) = R10;
    w0_7 = (w0_9 - w0_10);
    w0_5 = (w0_5 * w0_3);
    w0_5 = w0_5 + (((*(float *)&t153) / (F11 - w0_3))) * w0_7;
    w0_7 = (w0_1 - w0_8);
    w0_1 = ((float)v0_1 * F15);
    w0_1 = w0_1 + (((*(float *)&t153) / (F11 - w0_3))) * w0_7;
    *(unsigned int *)((((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4) + 0x8)) = v0_3;
    w0_0 = (w0_0 - w0_6);
    w0_6 = ((float)v0_0 * F15);
    w0_6 = w0_6 + (((*(float *)&t153) / (F11 - w0_3))) * w0_0;
    *(unsigned int *)((((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4) + 0xC)) = v0_2;
    (((struct o4_float *)(((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4)))->v) = w0_1;
    *(float *)(((((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4) + 0x4) + 4)) = (w0_4 * (*(float *)&t154));
    (((struct o4_float *)((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C)))->v) = w0_6;
    *(float *)(((((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4) + 0x0) + 4)) = (F11 - w0_3);
    *(float *)(((((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4) - 8) + 0x0)) = u137[2];
    *(float *)((((((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4) - 8) + 0x0) + 4)) = u137[3];
    *(float *)((((((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4) - 8) - 0x8) + 0x0)) = (w0_5 * (*(float *)&t154));
    *(float *)(((((((((((((((R12 + 0x3C) - 0x4) - 0x8) - 0x8) - 0x4) - 0x8) - 0x8) - 0x4) + 0x2C) + 0x4) - 8) - 0x8) + 0x0) + 4)) = (w0_2 * (*(float *)&t154));
    *(volatile float *)((R9 + 0x0));
    *(volatile float *)((R6 + 0x0));
    return 0x4;
    L_C094326:;
    v0_0 = (FUN_0c0941fc(v0_0, R14, w0_0, w0_1, w0_8, w0_3, w0_6, w0_4, w0_2));
    *(int *)((int)stk + 4) = v0_0;
    *(volatile float *)((R8 + 0x8));
    w0_6 = FUN_0c0940a0(0x0, R9);
    _builtin_prefetch((void *)R12);
    v0_2 = *(short *)(((R14 - 48) + 0x0));
    v0_1 = *(short *)((((R14 - 48) + 0x2) + 0x0));
    w0_7 = *(float *)((R8 + 0x0));
    w0_5 = *(float *)((R6 + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_0 = (v0_2);
    v0_1 = (v0_1);
    w0_2 = ((1.0f / u174));
    w0_5 = (w0_5);
    w0_8 = (w0_7);
    w0_6 = (w0_6);
    goto L_C0944E6;
    L_C094322:;
    v0_0 = (FUN_0c0941fc(v0_0, R14, w0_0, w0_1, w0_8, w0_3, w0_6, w0_4, w0_2));
    *(int *)((int)stk + 4) = v0_0;
    *(volatile float *)((R8 + 0x8));
    FUN_0c0940a0(0x0, R9);
    _builtin_prefetch((void *)R12);
    w0_3 = FUN_0c0940a0(0x0, R6);
    _builtin_prefetch((void *)(R12 + 0x20));
    w0_5 = *(float *)((R8 + 0x0));
    v0_2 = *(short *)(((R14 - 48) + 0x0));
    v0_1 = *(short *)((((R14 - 48) + 0x2) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_0 = (v0_2);
    R12 = ((R12 + 0x20));
    v0_1 = (v0_1);
    F1 = (u195);
    F11 = ((1.0f / u191));
    w0_7 = (f4);
    w0_5 = (w0_5);
    w0_8 = (w0_3);
    w0_3 = (u195);
    goto L_C0943F2;
    L_C09431E:;
    v0_0 = (FUN_0c0941fc(v0_0, R14, w0_0, w0_1, w0_8, w0_3, w0_6, w0_4, w0_2));
    *(int *)((int)stk + 4) = v0_0;
    *(volatile float *)((R6 + 0x8));
    FUN_0c0940a0(0x0, R8);
    _builtin_prefetch((void *)R12);
    w0_3 = FUN_0c0940a0(0x0, R9);
    _builtin_prefetch((void *)(R12 + 0x20));
    w0_5 = *(float *)((R6 + 0x0));
    v0_2 = *(short *)((R14 + 0x0));
    v0_1 = *(short *)(((R14 + 0x2) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_0 = (v0_2);
    R12 = ((R12 + 0x20));
    v0_1 = (v0_1);
    F1 = (u215);
    F11 = ((1.0f / u211));
    w0_7 = (f4);
    w0_5 = (w0_5);
    w0_8 = (w0_3);
    w0_3 = (u215);
    goto L_C0943F2;
    L_C09431A:;
    goto L_C0945F8;
}
