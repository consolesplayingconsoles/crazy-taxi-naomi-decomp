/* Straight-line functions with calls and guards (batch gen_cz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o128_float { char p[0x128]; float v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o14_short { char p[0x14]; short v; };
struct o14_ushort { char p[0x14]; unsigned short v; };
struct o14C_float { char p[0x14C]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o18_short { char p[0x18]; short v; };
struct o18_ushort { char p[0x18]; unsigned short v; };
struct o194_float { char p[0x194]; float v; };
struct o198_short { char p[0x198]; short v; };
struct o198_ushort { char p[0x198]; unsigned short v; };
struct o19A_short { char p[0x19A]; short v; };
struct o19A_ushort { char p[0x19A]; unsigned short v; };
struct o19C_short { char p[0x19C]; short v; };
struct o19C_ushort { char p[0x19C]; unsigned short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3B0_int { char p[0x3B0]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oF4_short { char p[0xF4]; short v; };
struct oF4_ushort { char p[0xF4]; unsigned short v; };
struct oF6_short { char p[0xF6]; short v; };
struct oF6_uchar { char p[0xF6]; unsigned char v; };
struct oF8_short { char p[0xF8]; short v; };
struct oF8_ushort { char p[0xF8]; unsigned short v; };
struct oFA_short { char p[0xFA]; short v; };
int FUN_0c0317ec(int, int);
int FUN_0c036168(int, int, int, int);
extern int getNearLineIndex();
int Sound_Request(int, int);
int nlRand(void);
int nlSprPut(int);
int Put_TotalDrum_Meter(void);
int extRand(void);
int FUN_0c03f008(int a4, int a5, int a6);
int FUN_0c046280(int a4);
int FUN_0c0383b4(int a4, float f4);
int FUN_0c0247e2(int a4);

int FUN_0c03f008(int a4, int a5, int a6)
{
    int t0;
    register int t2;
    register int t7;
    register int t4;
    register int t3;
    register int t5;
    register int t10;
    register int t11;

    if (a4 == 0) {
    } else {
        t2 = (((struct o4_int *)0xC2A32F8)->v);
        t3 = (((struct o0_int *)0xC170DA8)->v);
        t4 = (0xC0A1ED0 + (((t2 << 2) + t2) << 2));
        if (t3 == 1) {
        } else {
            t5 = (0xC0D6A90 + (((t2 << 2) + t2) << 2));
            if (t3 == 2) {
                t5 = (0xC0BC4B0 + (((t2 << 2) + t2) << 2));
            }
            t4 = t5;
        }
        if (a4 != 5) {
            (((struct o0_uint *)0xC2A32F8)->v) = a4;
        } else {
            t2 = (((struct o0_int *)0xC2A32F8)->v);
            if (t2 == 1) {
                (((struct o4_uint *)0xC2A32F8)->v) = 0x0;
            } else {
                if ((t2 != 3) && (t0 = (((struct o0_int *)0xC2A32F8)->v), t0 != 4)) {
                    if (t0 != 2) {
                    } else {
                        t0 = 0x0;
                        if (((((struct o0_int *)0xC288B60)->v)) != 1) {
                        } else {
                            t2 = 0x0;
                            if ((*(int *)0xC2A1EB0) != 0) {
                            } else {
                                if (((((struct o4_int *)0xC2A32F8)->v)) == 0) {
                                    (((struct o8_uint *)0xC170DA8)->v) = 0xFFFFFFFF;
                                    (((struct oC_uint *)0xC170DA8)->v) = 0xB4;
                                    (((struct o10_uint *)0xC170DA8)->v) = 0xFFFFFFFF;
                                }
                                t3 = (((struct o8_int *)0xC170DA8)->v);
                                t5 = 0x0;
                                if ((int)t3 < 0) {
                                    t5 = 0x1;
                                }
                                t2 = 0x2;
                                if ((int)t3 < (int)0xB) {
                                    if (((((struct oC_int *)0xC170DA8)->v)) == 0) {
                                        t3 = 0x2;
                                        if (((((struct o10_int *)0xC170DA8)->v)) != -1) {
                                            t7 = FUN_0c0317ec(0xC22C7D8, ((((struct o10_int *)0xC170DA8)->v)));
                                            t3 = 0x2;
                                            if (t7 != 0) {
                                                t7 = (((struct o8_int *)0xC170DA8)->v);
                                                (((struct o8_uint *)0xC170DA8)->v) = (t7 + 0x1);
                                                t3 = 0x2;
                                                if ((int)(t7 + 0x1) < (int)0xB) {
                                                    t7 = (((struct o8_int *)0xC170DA8)->v);
                                                    *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x0)) = ((((struct o4_int *)0xC2A32F8)->v));
                                                    *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x4)) = 0x0;
                                                    *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x8)) = (((((struct o8_int *)0xC170DA8)->v)) + 0x28);
                                                    *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0xC)) = 0x4;
                                                    *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x10)) = (((((struct o8_int *)0xC170DA8)->v)) + 0x17);
                                                    *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x14)) = ((((struct o10_int *)0xC170DA8)->v));
                                                    *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x18)) = ((int)((int)(nlRand()) % (int)0x3));
                                                    *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x1C)) = 0x3039;
                                                    *(unsigned int *)((((unsigned short)((unsigned short)(*(int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x8))) * (unsigned short)0x3C0) + 0xC170DC8) + 0x0)) = (*(int *)0xC22CB1C);
                                                    t10 = 0xC22C760;
                                                    t11 = (((unsigned short)((unsigned short)(*(int *)((((((t7 << 2) << 2) << 1) + 0xC17F8C8) + 0x8))) * (unsigned short)0x3C0) + 0xC170DC8) + 0x4);
                                                    for (;;) { t2 = *(int *)t10; t10 = (t10 + 4); if ((unsigned int)((0xC22C760 + 956)) < (unsigned int)t10) break; *(unsigned int *)t11 = t2; t11 = (t11 + 4); }
                                                    (((struct oC_uint *)0xC170DA8)->v) = 0x12C;
                                                    (((struct o10_uint *)0xC170DA8)->v) = 0xFFFFFFFF;
                                                    t3 = 0x0;
                                                }
                                            }
                                        }
                                        t2 = t3;
                                    } else {
                                        (((struct oC_uint *)0xC170DA8)->v) = (((((struct oC_int *)0xC170DA8)->v)) - 1);
                                        t2 = t5;
                                    }
                                }
                            }
                            t0 = t2;
                        }
                        if (((int)((((struct o4_int *)0xC2A32F8)->v)) < (int)((((struct o4_int *)0xC170DA8)->v))) && (t0 == 0)) {
                            *(float *)((t4 + 0x0)) = ((((struct o0_float *)0xC288BAC)->v));
                            (((struct o4_float *)(t4))->v) = ((((struct o4_float *)0xC288BAC)->v));
                            (((struct o8_float *)(t4))->v) = ((((struct o8_float *)0xC288BAC)->v));
                            *(unsigned int *)((t4 + 0xC)) = ((((unsigned short)((((struct o14_short *)0xC288B60)->v)) & 0x30) << 16) | ((unsigned short)((((struct o18_short *)0xC288B60)->v)) & 0x30));
                            *(unsigned int *)((t4 + 0x10)) = (extRand());
                            (((struct o4_uint *)0xC2A32F8)->v) = (((((struct o4_int *)0xC2A32F8)->v)) + 0x1);
                        } else {
                            if (t0 == 1) {
                                (((struct o4_uint *)0xC2A32F8)->v) = (((((struct o4_int *)0xC2A32F8)->v)) + 0x1);
                            }
                        }
                    }
                } else {
                    if ((int)((((struct o4_int *)0xC2A32F8)->v)) >= (int)((((struct o4_int *)0xC170DA8)->v))) {
                    } else {
                        (((struct o0_float *)0xC288BAC)->v) = (*(float *)((t4 + 0x0)));
                        (((struct o4_float *)0xC288BAC)->v) = ((((struct o4_float *)(t4))->v));
                        (((struct o8_float *)0xC288BAC)->v) = ((((struct o8_float *)(t4))->v));
                        (((struct o14_ushort *)0xC288B60)->v) = (((((struct o14_short *)0xC288B60)->v)) & 0xFFCF);
                        (((struct o14_ushort *)0xC288B60)->v) = (((((struct o14_short *)0xC288B60)->v)) | (short)((unsigned int)(*(int *)((t4 + 0xC))) >> 16));
                        (((struct o18_ushort *)0xC288B60)->v) = (((((struct o18_short *)0xC288B60)->v)) & 0xFFCF);
                        (((struct o18_ushort *)0xC288B60)->v) = (((((struct o18_short *)0xC288B60)->v)) | (*(int *)((t4 + 0xC))));
                        extRand();
                        *(volatile int *)((t4 + 0x10));
                        (((struct o4_uint *)0xC2A32F8)->v) = (((((struct o4_int *)0xC2A32F8)->v)) + 0x1);
                    }
                }
            }
        }
    }
    return ((((struct o0_int *)0xC2A32F8)->v));
}

int FUN_0c046280(int a4)
{
    register int t4;
    int t1;
    int t2;
    int t3;
    register int t0;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register float u0;

    t4 = 0xC04637C;
    t5 = 0x0;
    for (;;) {
        t6 = t0;
        if (((((struct o4_int *)0xC2A5EE0)->v)) == 0) {
            t4 = 0xC2A5E80;
            if ((int)(*(int *)(((t5 << 2) + t4))) > 0) {
                *(unsigned int *)(((t5 << 2) + t4)) = ((*(int *)(((t5 << 2) + t4))) - 1);
                t0 = ((((struct o8_int *)0xC2A5EE0)->v));
                if ((int)t5 > (int)t0) {
                    t4 = 0xB;
                    t7 = ((*(int *)(((0xC2A5EA0 + (t5 << 2)) + 0x0))) + 0x1);
                } else {
                    t4 = 0xA;
                    t7 = ((*(int *)(((0xC2A5EA0 + (t5 << 2)) + 0x0))) + 0x1);
                }
                t4 = ((int)((int)t7 % (int)t4));
                *(unsigned int *)(((0xC2A5EA0 + (t5 << 2)) + 0x0)) = t4;
                t7 = t0;
            } else {
                t4 = (t5 << 2);
                if ((*(int *)((0xC2A5EC0 + t4))) == 0) {
                    t4 = (t5 << 2);
                    *(unsigned int *)((0xC2A5EC0 + t4)) = 0x1;
                    t4 = (Sound_Request(0x1105A9, 0x0));
                } else {
                    t8 = t0;
                }
                t7 = t8;
            }
            t6 = t7;
        }
        t4 = t5;
        t0 = t6;
        t6 = 0xFFFFFFFA;
        if ((t4 != 1) && (t1 = (t4 == 1), t4 = t5, t4 != 2)) {
            t7 = 0x2;
            if (t4 == 3) {
            } else {
                t4 = t5;
                t8 = 0xA;
                if ((t4 != 4) && (t2 = (t4 == 4), t4 = t5, t4 != 5)) {
                    t8 = 0x12;
                    if (t4 == 6) {
                    } else {
                        t4 = t5;
                        t8 = 0xFFFFFFF2;
                        if (t4 == 7) {
                            t8 = 0x1A;
                        }
                    }
                }
                t7 = t8;
            }
            t6 = t7;
        }
        if ((int)t5 <= (int)0x1) {
            t4 = (t5 << 2);
            t7 = *(int *)((0xC2A5EA0 + t4));
            t4 = 0xC19A1F0;
            (((struct o0_uint *)0xC2A5504)->v) = (*(int *)(((t7 << 2) + t4)));
        } else {
            t4 = (t5 << 2);
            t7 = *(int *)((0xC2A5EA0 + t4));
            t4 = 0xC19A1C4;
            (((struct o0_uint *)0xC2A5504)->v) = (*(int *)(((t7 << 2) + t4)));
        }
        t0 = 0x200E;
        t4 = 0x1C;
        (((struct o34_uint *)0xC2A5504)->v) = t0;
        *(float *)((0xC2A5504 + t4)) = 0.0f;
        t4 = (t5 << 2);
        if ((*(int *)((0xC2A5EC0 + t4))) == 0) {
            t4 = 0x24;
            u0 = ((float)((((struct o4_int *)0xC2A5EE0)->v)) * 0.25f);
            *(float *)((0xC2A5504 + t4)) = (1.0f - u0);
            t4 = 0x14;
            u0 = ((float)((((struct o4_int *)0xC2A5EE0)->v)) * 0.25f);
            *(float *)((0xC2A5504 + t4)) = (1.0f - u0);
        } else {
            t4 = 0x24;
            *(float *)((0xC2A5504 + t4)) = 1.0f;
            t4 = 0x14;
            *(float *)((0xC2A5504 + t4)) = 1.0f;
        }
        t0 = (0x8 - t5);
        t7 = (((0x8 - t5) << 1) + t0);
        t0 = 0xC2A5E78;
        t4 = 0x4;
        *(float *)((0xC2A5504 + t4)) = (float)((((t7 << 2) << 1) + t6) + 0x1AA);
        t6 = *(int *)((t0 + 0x0));
        t4 = t0;
        t0 = (*(int *)((t4 + 0x0)));
        t4 = 0x8;
        *(unsigned int *)0xC2A5E7C = (t0 * t6);
        t0 = (*(int *)0xC2A5E7C);
        t0 = (t0 + 0x1B);
        *(float *)((0xC2A5504 + t4)) = (float)t0;
        t4 = (Put_TotalDrum_Meter());
        t0 = 0xC06E39C;
        (((struct o28_uint *)0xC2A5504)->v) = 0x0;
        t4 = (nlSprPut(0xC2A5504));
        t4 = (t5 << 2);
        if (((*(int *)((0xC2A5EC0 + t4))) == 0) && (t3 = *(int *)0xC2A5DC0, t4 = t3, t4 == 2)) {
            t4 = 0x8;
            *(float *)((0xC2A5504 + t4)) = ((*(float *)((0xC2A5504 + t4))) - 16.0f);
            if ((int)t5 <= (int)0x1) {
                t4 = (t5 << 2);
                t6 = *(int *)((0xC2A5EA0 + t4));
                t4 = 0xA;
                t4 = ((int)((int)(t6 + 0x1) % (int)t4));
                t4 = (t4 << 2);
                (((struct o0_uint *)0xC2A5504)->v) = (*(int *)((0xC19A1F0 + t4)));
            } else {
                t0 = ((((struct o8_int *)0xC2A5EE0)->v));
                if ((int)t5 > (int)t0) {
                    t4 = (t5 << 2);
                    t6 = *(int *)((0xC2A5EA0 + t4));
                    t0 = 0xC070A8C;
                    t4 = 0xB;
                    t4 = ((int)((int)(t6 + 0x1) % (int)t4));
                    t4 = (t4 << 2);
                    t0 = (*(int *)((0xC19A1C4 + t4)));
                    (((struct o0_uint *)0xC2A5504)->v) = t0;
                } else {
                    t4 = (t5 << 2);
                    t6 = *(int *)((0xC2A5EA0 + t4));
                    t4 = 0xA;
                    t4 = ((int)((int)(t6 + 0x1) % (int)t4));
                    t4 = (t4 << 2);
                    t0 = (*(int *)((0xC19A1C4 + t4)));
                    (((struct o0_uint *)0xC2A5504)->v) = t0;
                }
                t6 = t0;
            }
            t0 = t6;
            t4 = 0x14;
            (((struct o34_uint *)0xC2A5504)->v) = 0x2006;
            t0 = ((((struct o4_int *)0xC2A5EE0)->v));
            *(float *)((0xC2A5504 + t4)) = ((float)t0 * 0.25f);
            t4 = 0x1C;
            u0 = ((float)((((struct o4_int *)0xC2A5EE0)->v)) * 0.25f);
            *(float *)((0xC2A5504 + t4)) = (1.0f - u0);
            t4 = 0x24;
            *(float *)((0xC2A5504 + t4)) = 1.0f;
            t4 = (nlSprPut(0xC2A5504));
        }
        t0 = 0x8;
        t5 = (t5 + 0x1);
        if ((int)t5 < (int)t0) continue;
        break;
    }
    t0 = *(int *)((0xC2A5EC0 + (((((struct o0_int *)0xC2A5EE0)->v)) << 2)));
    if (t0 == 1) {
        (((struct o0_uint *)0xC2A5EE0)->v) = (((((struct o0_int *)0xC2A5EE0)->v)) + 0x1);
    }
    return t0;
}

int FUN_0c0383b4(int a4, float f4)
{
    int stk[2];
    int t77;

    int R13;
    register int v0_0;
    register int v0_3;
    register int v0_6;
    register int v0_4;
    register int v0_1;
    register int v0_2;
    register int v0_5;
    register float w0_0;
    register float w0_2;
    register int FPUL_;
    register float w0_1;
    v0_3 = a4;
    w0_0 = f4;
    v0_6 = (0x84);
    v0_0 = (v0_3);
    if (((((((struct o84_int *)(v0_3))->v)) & 0x8000) == 0)) goto L_C0383D2;
    L_C03863E:;
    return v0_6;
    L_C0383D2:;
    v0_2 = (0x0);
    v0_1 = (0xC14640C);
    R13 = (0x2);
    if ((((*(int *)((v0_0 + v0_6))) & 0xC00) == 0)) goto L_C0383E4;
    v0_6 = (0x11C);
    if ((((((struct o11C_int *)(v0_0))->v)) == 0)) goto L_C038552;
    *(unsigned int *)((v0_0 + v0_6)) = ((*(int *)((v0_0 + v0_6))) - 1);
    L_C038552:;
    v0_3 = *(int *)((v0_0 + v0_6));
    w0_1 = (150.0f);
    FPUL_ = (v0_3);
    if (((float)v0_3 != 150.0f)) goto L_C038574;
    (((struct o11C_uint *)(v0_0))->v) = v0_2;
    L_C038608:;
    if (((R13 & ((((struct o84_int *)(v0_0))->v))) != 0)) goto L_C038628;
    if ((((((struct o11C_int *)(v0_0))->v)) == 0)) goto L_C038630;
    v0_6 = (0xCC);
    if ((!(((((struct oC_float *)0xC038698)->v)) > ((((struct oCC_float *)(v0_0))->v))))) goto L_C03863E;
    L_C038630:;
    (((struct o84_uint *)(v0_0))->v) = (((((struct o84_int *)(v0_0))->v)) & 0xFFFFF3FF);
    (((struct o11C_uint *)(v0_0))->v) = v0_2;
    v0_6 = (0x11C);
    goto L_C03863E;
    L_C038628:;
    v0_6 = (0x11C);
    if ((((((struct o11C_int *)(v0_0))->v)) != 0)) goto L_C03863E;
    goto L_C038630;
    L_C038574:;
    v0_3 = (((struct o11C_int *)(v0_0))->v);
    w0_2 = (((struct o0_float *)0xC038698)->v);
    w0_0 = (w0_2);
    w0_0 = ((float)v0_3);
    FPUL_ = (v0_3);
    if ((!(w0_2 > (float)v0_3))) goto L_C038608;
    if ((!(w0_0 > w0_1))) goto L_C038608;
    v0_5 = (((struct o80_int *)(v0_0))->v);
    v0_4 = (((struct oD4_int *)(v0_0))->v);
    v0_3 = (v0_1);
    v0_5 = ((*(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_1) + 0x4))));
    v0_6 = (v0_4);
    if (((int)v0_4 <= (int)0x17)) goto L_C038608;
    if (((int)v0_6 >= (int)(v0_5 - 23))) goto L_C038608;
    v0_4 = (((struct o80_int *)(v0_0))->v);
    v0_3 = *(int *)(((*(int *)((((((v0_4 << 1) + v0_4) << 2) + v0_3) + 0x8))) + 0x14));
    *(unsigned int *)(((int)stk + 4)) = ((((struct oD4_int *)(v0_0))->v));
    v0_4 = *(int *)((((((v0_3 << 1) + v0_3) << 2) + v0_1) + 0x0));
    v0_1 = *(int *)((((((v0_3 << 1) + v0_3) << 2) + v0_1) + 0x4));
    *(int *)((int)stk + 0) = (0x8C + v0_0);
    v0_1 = ((int (*)(int, int, int, int, int, float))(getNearLineIndex))(0x2, v0_4, v0_1, (((int)stk + 0) + 0x4), (0x8C + v0_0), w0_0);
    v0_1 = (FUN_0c036168(v0_3, ((*(int *)(((int)stk + 4))) - 2), 0x0, 0x8)) != 0;
    v0_4 = (v0_3);
    if (v0_1) goto L_C038608;
    (((struct o80_uint *)(v0_0))->v) = v0_4;
    (((struct oD4_uint *)(v0_0))->v) = (*(int *)(((int)stk + 4)));
    (((struct o11C_uint *)(v0_0))->v) = 0x96;
    goto L_C038608;
    L_C0383E4:;
    v0_3 = (((struct o80_int *)(v0_0))->v);
    v0_5 = *(int *)(((*(int *)((((((v0_3 << 1) + v0_3) << 2) + v0_1) + 0x8))) + 0x14));
    v0_4 = (v0_5);
    v0_3 = (0x100);
    if ((v0_5 != 0)) goto L_C038404;
    v0_6 = (0x84);
    if (((R13 & ((((struct o84_int *)(v0_0))->v))) != 0)) goto L_C038524;
    goto L_C03863E;
    L_C038524:;
    if (((v0_3 & (*(int *)((v0_0 + v0_6)))) != 0)) goto L_C03852E;
    goto L_C03863E;
    L_C03852E:;
    (((struct o84_uint *)(v0_0))->v) = (((((struct o84_int *)(v0_0))->v)) | 0x8000);
    (((struct o11C_uint *)(v0_0))->v) = 0x168;
    v0_6 = (0x11C);
    goto L_C03863E;
    L_C038404:;
    v0_6 = (0x84);
    if (((((((struct o84_int *)(v0_0))->v)) & R13) != 0)) goto L_C038418;
    t77 = extRand();
    v0_6 = (t77);
    v0_3 = ((0x3FF & t77));
    L_C038424:;
    if ((v0_3 == 0)) goto L_C03842C;
    goto L_C03863E;
    L_C03842C:;
    v0_5 = (((struct o80_int *)(v0_0))->v);
    v0_2 = (((struct oD4_int *)(v0_0))->v);
    v0_6 = (0xD4);
    v0_3 = (v0_2);
    v0_5 = ((*(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_1) + 0x4))));
    if (((int)v0_2 > (int)0x17)) goto L_C03844A;
    goto L_C03863E;
    L_C03844A:;
    if (((int)v0_3 < (int)(v0_5 - 23))) goto L_C038454;
    goto L_C03863E;
    L_C038454:;
    *(unsigned int *)(((int)stk + 4)) = ((((struct oD4_int *)(v0_0))->v));
    v0_2 = *(int *)((((((v0_4 << 1) + v0_4) << 2) + v0_1) + 0x0));
    v0_3 = *(int *)((((((v0_4 << 1) + v0_4) << 2) + v0_1) + 0x4));
    *(int *)((int)stk + 0) = (0x8C + v0_0);
    v0_2 = ((int (*)(int, int, int, int, int, float))(getNearLineIndex))(0x2, v0_2, v0_3, (((int)stk + 0) + 0x4), (0x8C + v0_0), w0_0);
    v0_2 = (FUN_0c036168(v0_4, ((*(int *)(((int)stk + 4))) - 2), 0x0, 0x8)) != 0;
    if (v0_2) goto L_C0384FC;
    v0_2 = (((struct o80_int *)(v0_0))->v);
    if ((((*(int *)(((*(int *)(((v0_1 + (((v0_2 << 1) + v0_2) << 2)) + 0x8))) + 0x0))) & 0x4000) == 0)) goto L_C0384B4;
    (((struct o84_uint *)(v0_0))->v) = (((((struct o84_int *)(v0_0))->v)) | 0x800);
    L_C0384BE:;
    if (((R13 & ((((struct o84_int *)(v0_0))->v))) != 0)) goto L_C03850C;
    (((struct o11C_uint *)(v0_0))->v) = 0x1C2;
    v0_6 = (0x11C);
    goto L_C03863E;
    L_C03850C:;
    (((struct o11C_uint *)(v0_0))->v) = 0x168;
    v0_6 = (0x11C);
    goto L_C03863E;
    L_C0384B4:;
    (((struct o84_uint *)(v0_0))->v) = (((((struct o84_int *)(v0_0))->v)) | 0x400);
    goto L_C0384BE;
    L_C0384FC:;
    v0_6 = (0x84);
    if (((R13 & ((((struct o84_int *)(v0_0))->v))) != 0)) goto L_C038508;
    goto L_C03863E;
    L_C038508:;
    goto L_C03852E;
    L_C038418:;
    if (((v0_3 & (*(int *)((v0_0 + v0_6)))) == 0)) goto L_C038422;
    v0_3 = (v0_2);
    goto L_C038424;
    L_C038422:;
    v0_3 = (0x1);
    goto L_C038424;
}

int FUN_0c0247e2(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register int t0;
    register int t1;
    float u3;

    u0 = (((struct o138_float *)(a4))->v);
    u1 = ((((((struct o44_float *)((0x84 + (0x1A0 + a4))))->v)) + ((((struct o44_float *)((0x1A0 + a4)))->v))) * (((((struct o130_float *)(a4))->v)) + u0));
    u2 = ((((((struct o44_float *)((0x18C + (0x1A0 + a4))))->v)) + ((((struct o44_float *)((0x108 + (0x1A0 + a4))))->v))) * (((((struct o134_float *)(a4))->v)) - u0));
    u0 = (((u1 - u2) * ((((struct o14C_float *)(a4))->v))) / 6.28317976f);
    u1 = (u0 * 65535.0f);
    (((struct o198_ushort *)(a4))->v) = (int)((float)((((struct o198_short *)(a4))->v)) + u1);
    if (((((struct o3B0_int *)(a4))->v)) == 4) {
        u0 = (((struct o194_float *)(a4))->v);
        u1 = (((-u0) + 1.0f) * 0.099999994f);
        if ((((-u0) + 1.0f) * 0.099999994f) > 0.049999997f) {
            u1 = 0.049999997f;
        }
        u0 = u1;
        if (0.0f > u1) {
            u0 = 0.0f;
        }
        u1 = 0.829999983f;
        u2 = u0;
    } else {
        u0 = (((struct o194_float *)(a4))->v);
        u3 = (((-u0) + 1.0f) * 0.099999994f);
        if ((((-u0) + 1.0f) * 0.099999994f) > 0.0799999982f) {
            u3 = 0.0799999982f;
        }
        u0 = u3;
        if (0.0f > u3) {
            u0 = 0.0f;
        }
        u1 = 0.729999959f;
        u2 = u0;
    }
    (((struct o198_ushort *)(a4))->v) = (int)((float)((((struct o198_short *)(a4))->v)) * (u2 + u1));
    (((struct o4C_float *)(a4))->v) = ((float)((((struct o198_short *)(a4))->v)) * 9.58737946e-05f);
    if (((*(int *)0xC288B60) == 1) && ((t0 = (((struct o54_int *)(a4))->v), t0 == 0) || (t1 = (((struct o54_int *)(a4))->v), t1 == 3))) {
        (((struct o198_ushort *)(a4))->v) = 0x0;
        (((struct oF8_ushort *)(a4))->v) = 0x0;
    }
    *(unsigned short *)(((0x84 + a4) + 0x2)) = ((*(short *)(((0x84 + a4) + 0x2))) + (((((struct o198_short *)(a4))->v)) + ((((struct oF8_short *)(a4))->v))));
    (((struct o84_ushort *)(a4))->v) = (((((struct o84_short *)(a4))->v)) + (((((struct o19C_short *)(a4))->v)) + ((((struct oF6_short *)(a4))->v))));
    *(unsigned short *)(((0x84 + a4) + 0x4)) = ((*(short *)(((0x84 + a4) + 0x4))) + (((((struct o19A_short *)(a4))->v)) + ((((struct oFA_short *)(a4))->v))));
    (((struct oF6_uchar *)(a4))->v) = (*(signed char *)0xC095EB8);
    *(unsigned char *)(((0xF6 + a4) + 0x1)) = (*(signed char *)0xC095EB9);
    *(unsigned char *)(((0xF6 + a4) + 0x2)) = (*(signed char *)0xC095EBA);
    *(unsigned char *)(((0xF6 + a4) + 0x3)) = (*(signed char *)0xC095EBB);
    *(unsigned char *)(((0xF6 + a4) + 0x4)) = (*(signed char *)0xC095EBC);
    *(unsigned char *)(((0xF6 + a4) + 0x5)) = (*(signed char *)0xC095EBD);
    if ((int)((((struct o84_short *)(a4))->v)) > (int)0x3000) {
        (((struct o84_ushort *)(a4))->v) = 0x3000;
        u0 = (float)((((struct o19C_short *)(a4))->v));
        u0 *= -0.199999988f;
        (((struct o19C_ushort *)(a4))->v) = (int)u0;
    } else {
        if ((int)((((struct o84_short *)(a4))->v)) < (int)0xFFFFD000) {
            (((struct o84_ushort *)(a4))->v) = 0xD000;
            u0 = (float)((((struct o19C_short *)(a4))->v));
            u0 *= -0.199999988f;
            (((struct o19C_ushort *)(a4))->v) = (int)u0;
        }
    }
    t0 = *(short *)(((0x84 + a4) + 0x4));
    if ((int)t0 > (int)0x3000) {
        *(unsigned short *)(((0x84 + a4) + 0x4)) = 0x3000;
        u0 = (float)((((struct o19A_short *)(a4))->v));
        u0 *= -0.199999988f;
        (((struct o19A_ushort *)(a4))->v) = (int)u0;
    } else {
        if ((int)t0 < (int)0xFFFFD000) {
            *(unsigned short *)(((0x84 + a4) + 0x4)) = 0xD000;
            u0 = (float)((((struct o19A_short *)(a4))->v));
            u0 *= -0.199999988f;
            (((struct o19A_ushort *)(a4))->v) = (int)u0;
        }
    }
    if (((((struct o3B0_int *)(a4))->v)) == 4) {
        u0 = ((((((struct o50_float *)((0x84 + (0x1A0 + a4))))->v)) + ((((struct o50_float *)((0x1A0 + a4)))->v))) * 0.779999971f);
        u1 = ((((((struct o50_float *)((0x18C + (0x1A0 + a4))))->v)) + ((((struct o50_float *)((0x108 + (0x1A0 + a4))))->v))) * 0.779999971f);
    } else {
        u0 = (((((struct o50_float *)((0x84 + (0x1A0 + a4))))->v)) + ((((struct o50_float *)((0x1A0 + a4)))->v)));
        u1 = (((((struct o50_float *)((0x18C + (0x1A0 + a4))))->v)) + ((((struct o50_float *)((0x108 + (0x1A0 + a4))))->v)));
    }
    t0 = 0x50;
    if ((u0 + u1) != 0.0f) {
        u2 = (((struct o15C_float *)(a4))->v);
        u3 = (u2 * u2);
        u2 = (u3 * ((((struct o128_float *)(a4))->v)));
        u3 = ((u2 * 2.14999986f) / (u0 + u1));
        if (!(0.0f > ((u2 * 2.14999986f) / (u0 + u1))) && (75.0f > ((u2 * 2.14999986f) / (u0 + u1)))) {
            u3 = 75.0f;
        }
        u0 = u3;
        if ((0.0f > u3) && (u3 > -75.0f)) {
            u0 = -75.0f;
        }
        u1 = (((((struct o15C_float *)(a4))->v)) / (u0 * 6.28317976f));
        (((struct oF4_ushort *)(a4))->v) = (((((struct oF4_short *)(a4))->v)) + (int)(u1 * 65535.0f));
        return 0xF4;
    }
    return t0;
}
