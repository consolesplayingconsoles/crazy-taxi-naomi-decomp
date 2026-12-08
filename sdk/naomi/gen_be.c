/* Straight-line functions with calls and guards (batch gen_be): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1A_short { char p[0x1A]; short v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o24_float { char p[0x24]; float v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c067ac8(int, int);
int FUN_0c067ba0(int, int, int, int, int);
int FUN_0c0682fe(void);
int FUN_0c068392(void);
int FUN_0c0683cc(void);
int FUN_0c0684e4(void);
int FUN_0c068678(void);
int FUN_0c0686be(void);
int FUN_0c0686e4(void);
int nlMvInitParam(void);
int FUN_0c077b00(int, int, int, int);
int FUN_0c094760(int);
int kmFreeTexture(int);
int kmSetCheapShadowMode(int);
int kmUseAnotherModifier(int);
int nlCommonTextureClearTextureIndex(int);
float nlInnerProduct(int, int);
float nlInvertSqrt(float);
int nlLineSendVertex(int, int, int);
int nlLoadRechangeMatrix(int);
int nlMultiMatrix(int);
int nlOuterProduct(int, int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlScaleV(int);
int nlSetTextureParameter(int, int);
int nlTranslate(float, float, float);
int FUN_0c0648a0(int a4, int a5, int a6, int a7);
int nl_sprite_record_build(int a4, int a5);
int FUN_0c094924(int a4);
int FUN_0c068b58(int a4, int a5, int a6, int a7);
int FUN_0c06871c(void);
int FUN_0c068418(void);
int nl_sprite_record_alloc(void);
int FUN_0c062960(int a4);
float FUN_0c06c5f0(int a4, int a5, int a6, float f4);
float FUN_0c06c560(int a4, int a5, int a6, float f4);
int nlMvSetWorkBuffer(int a4, int a5);
int nlArcTan(float f4);
void FUN_0c066a04(int a4, int a5);
int nlLineSendQuadA(int a4, int a5, int a6, int a7, float f4, float f5);

int FUN_0c0648a0(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register float t14;
    register float t13;

    *(float *)(((int)stk + 12)) = ((*(float *)((a5 + 0x0))) - (*(float *)((a4 + 0x0))));
    *(float *)(((int)stk + 16)) = (((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a4))->v)));
    *(float *)(((int)stk + 20)) = (((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a4))->v)));
    *(float *)(((int)stk + 0)) = ((*(float *)((a6 + 0x0))) - (*(float *)((a5 + 0x0))));
    *(float *)(((int)stk + 4)) = (((((struct o4_float *)(a6))->v)) - ((((struct o4_float *)(a5))->v)));
    *(float *)(((int)stk + 8)) = (((((struct o8_float *)(a6))->v)) - ((((struct o8_float *)(a5))->v)));
    nlOuterProduct(((int)stk + 0), (((int)stk + 0) + 0xC), a7);
    t13 = nlInnerProduct(a7, a7);
    if (t13 == 0.0f) {
        return 0x0;
    }
    t14 = nlInvertSqrt(t13);
    *(float *)((a7 + 0x0)) = ((*(float *)((a7 + 0x0))) * t14);
    (((struct o4_float *)(a7))->v) = (((((struct o4_float *)(a7))->v)) * t14);
    (((struct o8_float *)(a7))->v) = (((((struct o8_float *)(a7))->v)) * t14);
    return 0x1;
}

int nl_sprite_record_build(int a4, int a5)
{
    register int t1;

    *(unsigned int *)((a4 + 0x0)) = 0xA0000009;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x4C0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    nlSetTextureParameter(a4, a5);
    t1 = *(int *)((a4 + 0xC));
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    if (((((unsigned int)t1 >> 27) & 0x7) == 0) || (((((unsigned int)t1 >> 27) & 0x7) == 2) || (((((unsigned int)t1 >> 27) & 0x7) == 5) || ((((unsigned int)t1 >> 27) & 0x7) == 6)))) {
        *(unsigned int *)((a4 + 0x14)) = 0x1;
    }
    (((struct o18_float *)(a4))->v) = (*(float *)((0xC1594E8 + ((((unsigned int)((unsigned int)(*(int *)((a4 + 0x8))) >> 2) >> 1) & 0x7) << 2))));
    (((struct o1C_float *)(a4))->v) = (*(float *)((0xC1594E8 + (((*(int *)((a4 + 0x8))) & 0x7) << 2))));
    return 0x1C;
}

int FUN_0c094924(int a4)
{
    register int t2;
    register int t0;
    register int t4;
    register int t8;
    register int t12;
    register int t9;
    register int t1;
    register int t7;
    register int t6;
    register int t13;
    register int t10;
    register int t14;
    register int t5;
    register int t15;
    register int t3;
    register float u0;
    register float u1;

    t2 = a4;
    for (;;) {
        t4 = *(int *)((t2 + 0x0));
        t5 = t4;
        t6 = t0;
        t7 = t2;
        t8 = t1;
        if ((t4 & 62) != 0) {
            t0 = 0xC063E00;
            t9 = t2;
            t2 = 0x0;
            nlPushMatrix(t2);
            t0 = 0xC064560;
            t2 = t9;
            t2 = (t2 + 0x8);
            if ((t4 & 2) != 0) {
                u0 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                u1 = *(float *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                nlTranslate(u0, u1, (*(float *)((t2 + 0x0))));
            } else {
                t10 = 0xC064560;
                t8 = t2;
            }
            t0 = t10;
            t2 = t8;
            t10 = t0;
            t8 = t2;
            if (((t4 & 56) != 0)) {
                if ((t4 & 32) != 0) {
                    t2 = (*(int *)((t9 + 0x1C)));
                    nlRotateAZ(t2);
                } else {
                    t12 = t0;
                    t13 = 0xC064240;
                    t14 = t2;
                }
                t0 = t12;
                t12 = t13;
                t2 = t14;
                t1 = 0xC064180;
                if ((t4 & 16) != 0) {
                    t2 = (*(int *)((t9 + 0x18)));
                    nlRotateAY(t2);
                } else {
                    t13 = t0;
                    t14 = 0xC064180;
                    t15 = t12;
                    t8 = t2;
                }
                t0 = t13;
                t1 = t14;
                t12 = t15;
                t2 = t8;
                t0 = 0xC063FD0;
                if ((t4 & 8) != 0) {
                    t2 = (*(int *)((t9 + 0x14)));
                    nlRotateAX(t2);
                } else {
                    t13 = 0xC063FD0;
                    t14 = t1;
                    t15 = t12;
                    t8 = t2;
                }
                t10 = t13;
                t13 = t14;
                t14 = t15;
            }
            t0 = t10;
            t1 = t13;
            t12 = t14;
            t2 = t8;
            t12 = 0xC0644A0;
            if ((t4 & 4) != 0) {
                t2 = t9;
                t2 = (t2 + 0x20);
                nlScaleV(t2);
            } else {
                t10 = t0;
                t8 = t1;
                t13 = 0xC0644A0;
            }
            t6 = t10;
            t7 = t9;
            t9 = t13;
        } else {
            t9 = t12;
        }
        t0 = t6;
        t1 = t8;
        t12 = t9;
        t2 = (*(int *)((t7 + 0x4)));
        t6 = t7;
        t8 = t4;
        t4 = t7;
        if (t2 != 0) {
            FUN_0c094760(t2);
            t8 = t5;
            t4 = t6;
        } else {
            t7 = t0;
            t9 = t1;
            t10 = t12;
        }
        t0 = t7;
        t1 = t9;
        t12 = t10;
        t2 = (*(int *)((t4 + 0x2C)));
        t7 = t8;
        t8 = t4;
        if (t2 != 0) {
            t4 = ((int (*)(int))(FUN_0c094924))(t2);
            t7 = t5;
            t8 = t6;
        } else {
            t4 = t0;
            t5 = t1;
            t6 = t12;
            t9 = t2;
        }
        t0 = t4;
        t1 = t5;
        t12 = t6;
        t2 = t9;
        t0 = 0xC063DB0;
        t3 = t7;
        if ((t7 & 62) != 0) {
            t2 = 0x1;
            t3 = (nlPopMatrix(t2));
        } else {
            t4 = 0xC063DB0;
            t5 = t1;
            t6 = t12;
        }
        t0 = t4;
        t1 = t5;
        t12 = t6;
        t2 = (*(int *)((t8 + 0x30)));
        if (t2 == 0) {
            break;
        }
    }
    return t3;
}

int FUN_0c068b58(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (((int)a6 >= 0) && ((int)a6 <= (int)0xC)) {
        (((struct o0_uchar *)0xC2BDBB8)->v) = 0x13;
        (((struct o1_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3F);
        (((struct o2_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3C);
        (((struct o3_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3D);
        (((struct o4_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3E);
        (((struct o5_uchar *)0xC2BDBB8)->v) = a4;
        (((struct o6_uchar *)0xC2BDBB8)->v) = a5;
        (((struct o7_uchar *)0xC2BDBB8)->v) = a6;
        if ((int)a6 > 0) {
            t0 = 0x0;
            t1 = 0xC2BDBC0;
            t2 = a7;
            for (;;) {
                t3 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x1);
                *(unsigned char *)((t1 + 0x0)) = t3;
                t1 = (t1 + 0x1);
                if ((int)t0 >= (int)a6) {
                    break;
                }
            }
        }
        t0 = (a6 + 0x7);
        if ((int)(a6 + 0x7) < 0) {
            t0 = ((a6 + 0x7) + 0x3);
        }
        t1 = FUN_0c067ba0(0x86, 0x0, 0x20, 0xC2BDBB8, (((t0 >> 1) >> 1) + 0x1));
        if ((*(int *)((t1 + 0x0))) == -1) {
            return 0xFFFFFFFF;
        }
        t0 = *(signed char *)((t1 + 0x5));
        *(unsigned int *)0xC2B3CC0 = (unsigned char)t0;
        return (unsigned char)t0;
    }
    return 0xFFFFFFFF;
}

int FUN_0c06871c(void)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t6;
    register int t8;
    register int t24;

    t0 = 0xC2BCD94;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t1 = (t1 + 0x2);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x80) {
            break;
        }
    }
    FUN_0c0684e4();
    (((struct o0_uint *)0xC2BCD68)->v) = 0xC2BCD72;
    (((struct o4_uint *)0xC2BCD68)->v) = 0xC2BCD77;
    *(unsigned short *)(((int)stk + 4)) = ((((struct o8_short *)0xC2BCD68)->v));
    *(unsigned short *)(((int)stk + 0)) = ((((struct o1A_short *)0xC2BCD68)->v));
    *(unsigned short *)(((int)stk + 8)) = (FUN_0c067ac8(0xC2BCD72, 0x10));
    t6 = FUN_0c067ac8(0xC2BCD84, 0x10);
    t8 = *(short *)(((int)stk + 0));
    if ((*(short *)(((int)stk + 8))) == (*(short *)(((int)stk + 4)))) {
        t24 = 0x0;
        if ((unsigned short)t6 == (unsigned short)t8) {
        } else {
            FUN_0c0686be();
            return 0x1;
        }
    } else {
        if ((unsigned short)t6 == (unsigned short)t8) {
            FUN_0c0686e4();
            return 0x2;
        } else {
            FUN_0c068678();
            return 0x3;
        }
    }
    return t24;
}

int FUN_0c068418(void)
{
    int stk[7];
    register int t0;
    register int t3;
    register int t5;
    register int t7;
    register int t2;
    register int t23;

    (((struct o0_uint *)0xC2BCD54)->v) = 0x0;
    (((struct o10_uint *)0xC2BCD54)->v) = 0xA0200000;
    (((struct o4_uint *)0xC2BCD54)->v) = 0xA0200008;
    (((struct o8_uint *)0xC2BCD54)->v) = 0xA0200008;
    (((struct oC_uint *)0xC2BCD54)->v) = 0xA0200100;
    t0 = (((struct o8_int *)0xC2BCD54)->v);
    *(unsigned short *)(((int)stk + 8)) = (*(int *)((t0 + 0x0)));
    t2 = *(volatile int *)0xA0200100;
    *(unsigned short *)(((int)stk + 0)) = t2;
    t3 = (((struct o4_int *)0xC2BCD54)->v);
    *(unsigned short *)(((int)stk + 4)) = (FUN_0c067ac8((t0 + 0x8), ((-((t0 + 0x8) - t3)) + 0xF8)));
    t5 = FUN_0c067ac8(0xA0200108, ((-((t0 + 0x8) - t3)) + 0xF8));
    t7 = *(short *)(((int)stk + 0));
    if ((*(short *)(((int)stk + 4))) == (*(short *)(((int)stk + 8)))) {
        t23 = 0x0;
        if ((unsigned short)t5 == (unsigned short)t7) {
        } else {
            FUN_0c068392();
            return 0x1;
        }
    } else {
        if ((unsigned short)t5 == (unsigned short)t7) {
            FUN_0c0683cc();
            return 0x2;
        } else {
            FUN_0c0682fe();
            return 0x3;
        }
    }
    return t23;
}

int nl_sprite_record_alloc(void)
{
    int stk[4];
    register int t5;
    register int t12;
    register int t13;

    *(unsigned int *)(((int)stk + 12)) = 0x0;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 12))) >= (int)((int)((int)(((((struct o0_int *)0xC2BE0A8)->v)) + 0x1F) / (int)0x20))) {
            return 0xFFFFFFFF;
        }
        t5 = *(int *)((((*(int *)(((int)stk + 12))) << 2) + ((((struct o4_int *)0xC2BE0A8)->v))));
        *(unsigned int *)(((int)stk + 4)) = t5;
        if (t5 != -1) {
            break;
        }
        *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
    }
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0x1;
    for (;;) {
        if (((*(int *)(((int)stk + 4))) & (*(int *)(((int)stk + 0)))) == 0) {
            break;
        }
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) << 1);
        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
    }
    t12 = *(int *)(((int)stk + 12));
    t13 = (((struct o4_int *)0xC2BE0A8)->v);
    *(unsigned int *)(((t12 << 2) + t13)) = ((*(int *)(((t12 << 2) + t13))) | (*(int *)(((int)stk + 0))));
    return (((((*(int *)(((int)stk + 12))) << 2) << 2) << 1) + (*(int *)(((int)stk + 8))));
}

int FUN_0c062960(int a4)
{
    int t0;
    register int t1;
    register int t4;
    register int t2;
    register int t3;

    t1 = (((struct o38_int *)0xC2AD9E0)->v);
    if (((unsigned int)a4 <= (unsigned int)((((struct o3C_int *)0xC2AD9E0)->v))) && (t0 = *(int *)(((t1 + ((a4 << 2) << 2)) + 0x0)), (int)t0 >= 0)) {
        *(unsigned int *)(((t1 + ((a4 << 2) << 2)) + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)(((t1 + ((a4 << 2) << 2)) + 0x4)) = 0xFFFFFFFF;
        t1 = (((struct o0_int *)0xC2AD9E0)->v);
        t2 = *(int *)0xC2A94F8;
        t3 = 0xC2A94F8;
        if ((*(int *)((((((t0 + t1) << 2) << 1) + t2) + 0x0))) != 0) {
            t4 = *(int *)((((((t0 + t1) << 2) << 1) + t2) + 0x4));
            *(unsigned int *)((((((t0 + t1) << 2) << 1) + t2) + 0x4)) = 0xFFFFFFFF;
            t0 = nlCommonTextureClearTextureIndex(t4);
            t1 = t0;
            if ((*(int *)((((*(int *)0xC2AD218) + (t4 * 0x3C)) + 0x2C))) != 0) {
                t2 = t0;
                if ((*(int *)((((*(int *)0xC2AD218) + (t4 * 0x3C)) + 0x28))) == 0) {
                    t2 = (kmFreeTexture(((*(int *)0xC2AD218) + (t4 * 0x3C))));
                }
                *(unsigned int *)((((*(int *)0xC2AD218) + (t4 * 0x3C)) + 0x28)) = 0xFFFFFFFF;
                *(unsigned int *)((((*(int *)0xC2AD218) + (t4 * 0x3C)) + 0x2C)) = 0x0;
                *(unsigned int *)((((*(int *)0xC2AD218) + (t4 * 0x3C)) + 0x38)) = 0xFFFFFFFF;
                t1 = t2;
            }
            t3 = t1;
        }
        return t3;
    }
    return t0;
}

float FUN_0c06c5f0(int a4, int a5, int a6, float f4)
{
    int stk[3];
    register float u2;
    register float u1;
    register float u0;
    register float u3;
    register float u4;
    register float u12;
    register float u13;
    register float u5;
    register float u14;
    register float u15;
    register float u8;
    register float u17;
    register float u19;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (((struct o4_float *)(a5))->v);
    u4 = (((struct o8_float *)(a5))->v);
    u5 = *(float *)((a5 + 0x0));
    if ((u4 - u2) == 0.0f) {
        (((struct o8_float *)(((int)stk + 0)))->v) = u2;
        (((struct o4_float *)(((int)stk + 0)))->v) = (f4 * u2);
        if ((u3 - u1) == 0.0f) {
            *(float *)((((int)stk + 0) + 0x0)) = (*(float *)((a6 + 0x0)));
        } else {
            u8 = (((u5 - u0) * (((((struct o4_float *)(((int)stk + 0)))->v)) - u1)) / (u3 - u1));
            *(float *)((((int)stk + 0) + 0x0)) = (u8 + u0);
        }
    } else {
        u12 = (f4 * (u4 - u2));
        u13 = (u3 - u1);
        u14 = ((u4 - u2) * u1);
        u15 = ((u3 - u1) * u2);
        (((struct o8_float *)(((int)stk + 0)))->v) = ((u14 - u15) / (u12 - u13));
        (((struct o4_float *)(((int)stk + 0)))->v) = (f4 * ((u14 - u15) / (u12 - u13)));
        u17 = (((u5 - u0) * (((((struct o8_float *)(((int)stk + 0)))->v)) - u2)) / (u4 - u2));
        *(float *)((((int)stk + 0) + 0x0)) = (u17 + u0);
        u19 = (u12 - u13);
    }
    *(float *)((a6 + 0x0)) = (*(float *)((((int)stk + 0) + 0x0)));
    (((struct o4_float *)(a6))->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
    (((struct o8_float *)(a6))->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
    return u19;
}

float FUN_0c06c560(int a4, int a5, int a6, float f4)
{
    int stk[3];
    register float u2;
    register float u0;
    register float u1;
    register float u4;
    register float u5;
    register float u12;
    register float u13;
    register float u3;
    register float u14;
    register float u15;
    register float u8;
    register float u17;
    register float u18;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = (((struct o4_float *)(a5))->v);
    u4 = (((struct o8_float *)(a5))->v);
    u5 = *(float *)((a5 + 0x0));
    if ((u4 - u2) == 0.0f) {
        (((struct o8_float *)(((int)stk + 0)))->v) = u2;
        *(float *)((((int)stk + 0) + 0x0)) = (f4 * u2);
        if ((u5 - u0) == 0.0f) {
            (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a6))->v));
        } else {
            u8 = (((u3 - u1) * ((*(float *)((((int)stk + 0) + 0x0))) - u0)) / (u5 - u0));
            (((struct o4_float *)(((int)stk + 0)))->v) = (u8 + u1);
        }
    } else {
        u12 = (f4 * (u4 - u2));
        u13 = (u5 - u0);
        u14 = ((u4 - u2) * u0);
        u15 = ((u5 - u0) * u2);
        (((struct o8_float *)(((int)stk + 0)))->v) = ((u14 - u15) / (u12 - u13));
        *(float *)((((int)stk + 0) + 0x0)) = (f4 * ((u14 - u15) / (u12 - u13)));
        u17 = (((u3 - u1) * (((((struct o8_float *)(((int)stk + 0)))->v)) - u2)) / (u4 - u2));
        (((struct o4_float *)(((int)stk + 0)))->v) = (u17 + u1);
        u18 = (u12 - u13);
    }
    *(float *)((a6 + 0x0)) = (*(float *)((((int)stk + 0) + 0x0)));
    (((struct o4_float *)(a6))->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
    (((struct o8_float *)(a6))->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
    return u18;
}

int nlMvSetWorkBuffer(int a4, int a5)
{
    register int t4;
    register int t6;
    register int t3;

    (((struct o0_uint *)0xC1B01D0)->v) = (*(int *)((a5 + 0x4)));
    (((struct o4_uint *)0xC1B01D0)->v) = (*(int *)((a5 + 0x8)));
    (((struct o8_uint *)0xC1B01D0)->v) = (*(int *)((a5 + 0xC)));
    t3 = *(int *)((a5 + 0xC));
    t4 = *(int *)((a5 + 0x4));
    t6 = *(int *)((a5 + 0x8));
    (((struct o0_uint *)0xC2BE040)->v) = a4;
    (((struct o4_uint *)0xC2BE040)->v) = (a4 + (0x0 + ((t4 << 2) << 2)));
    (((struct o8_uint *)0xC2BE040)->v) = (a4 + ((0x0 + ((t4 << 2) << 2)) + ((t4 << 2) << 2)));
    (((struct oC_uint *)0xC2BE040)->v) = (a4 + (((0x0 + ((t4 << 2) << 2)) + ((t4 << 2) << 2)) + ((t4 << 2) << 2)));
    (((struct o10_uint *)0xC2BE040)->v) = (a4 + ((((0x0 + ((t4 << 2) << 2)) + ((t4 << 2) << 2)) + ((t4 << 2) << 2)) + ((t6 << 2) << 2)));
    (((struct o18_uint *)0xC2BE040)->v) = (a4 + (((((0x0 + ((t4 << 2) << 2)) + ((t4 << 2) << 2)) + ((t4 << 2) << 2)) + ((t6 << 2) << 2)) + ((t6 << 2) << 2)));
    (((struct o14_uint *)0xC2BE040)->v) = (a4 + ((((((0x0 + ((t4 << 2) << 2)) + ((t4 << 2) << 2)) + ((t4 << 2) << 2)) + ((t6 << 2) << 2)) + ((t6 << 2) << 2)) + (((t3 << 1) + t3) << 2)));
    kmSetCheapShadowMode((*(int *)((a5 + 0x10))));
    nlMvInitParam();
    return kmUseAnotherModifier(0x1);
}

int nlArcTan(float f4)
{
    register int t0;
    register float u1;
    register float u2;
    register float u0;
    register int t2;
    register int t1;
    register float u3;
    register float u4;

    u0 = (1.0f / f4);
    if (!(_builtin_fabsf(f4) > 1.0f)) {
        u0 = f4;
    }
    t0 = 0xD;
    u1 = 0.0f;
    for (;;) {
        t1 = (t0 << 1);
        t2 = t0;
        t0 = (t0 - 1);
        u2 = ((float)t2 * (float)t2);
        u3 = ((float)t1 + u1);
        u4 = (u2 * u0);
        u1 = (u4 * u0);
        u1 = (u1 / (u3 + 1.0f));
        if ((int)t0 < (int)0x1) {
            break;
        }
    }
    u2 = ((((u0 / (u1 + 1.0f)) + 6.28318501f) * 65536.0f) / 6.28318501f);
    if (f4 > 1.0f) {
        return (unsigned short)(0x4000 - ((int)(u2 + 0.5f) & 0xFFFF));
    }
    if (-1.0f > f4) {
        return (unsigned short)(0xC000 - ((int)(u2 + 0.5f) & 0xFFFF));
    }
    return ((int)(u2 + 0.5f) & 0xFFFF);
}

void FUN_0c066a04(int a4, int a5)
{
    int t1;

    t1 = *(int *)((a4 + 0x18));
    if (((int)(*(int *)((a4 + 0x0))) >= 0) && (t1 != 0)) {
        *(volatile unsigned int *)0xFF000038 = 0xC;
        *(volatile unsigned int *)0xFF00003C = 0xC;
        nlPushMatrix(0x0);
        nlLoadRechangeMatrix(0xC2ADC70);
        nlMultiMatrix(0xC2ADC30);
        (((struct o0_uint *)0xC2AD9A8)->v) = (((t1 | (*(int *)0xC2BE228)) & 0x30000) | 0x818C0000);
        (((struct o4_uint *)0xC2AD9A8)->v) = 0x0;
        (((struct o8_uint *)0xC2AD9A8)->v) = ((((struct o0_int *)0xC2ADD18)->v));
        FUN_0c077b00(a4, 0xC2AD9A8, a5, ((((struct o4_int *)0xC2ADD18)->v)));
        nlPopMatrix(0x1);
    return;
    }
}

int nlLineSendQuadA(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[15];
    register float u1;
    register float u3;
    register float u6;
    register float u8;
    register float u11;
    register float u13;
    register float u16;
    register float u18;

    *(unsigned int *)(((int)stk + 0)) = a7;
    u1 = ((*(float *)((a5 + 0x0))) + f5);
    (((struct o4_float *)(((int)stk + 0)))->v) = (u1 + f4);
    u3 = (((((struct o4_float *)(a5))->v)) - f4);
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (u3 + f5);
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = ((((struct o8_float *)(a5))->v));
    u6 = ((*(float *)((a5 + 0x0))) - f5);
    (((struct oC_float *)((((int)stk + 0) + 0x4)))->v) = (u6 + f4);
    u8 = (((((struct o4_float *)(a5))->v)) + f4);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = (u8 + f5);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = ((((struct o8_float *)(a5))->v));
    u11 = ((*(float *)((a6 + 0x0))) + f5);
    (((struct o18_float *)((((int)stk + 0) + 0x4)))->v) = (u11 - f4);
    u13 = (((((struct o4_float *)(a6))->v)) - f4);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = (u13 - f5);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = ((((struct o8_float *)(a6))->v));
    u16 = ((*(float *)((a6 + 0x0))) - f5);
    (((struct o24_float *)((((int)stk + 0) + 0x4)))->v) = (u16 - f4);
    u18 = (((((struct o4_float *)(a6))->v)) + f4);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = (u18 - f5);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = ((((struct o8_float *)(a6))->v));
    return (nlLineSendVertex(a4, (((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0)))));
}
