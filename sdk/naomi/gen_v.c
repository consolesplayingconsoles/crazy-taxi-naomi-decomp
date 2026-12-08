/* Straight-line functions with calls and guards (batch gen_v): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
extern int FUN_0c05f910();
float nlLdexpf(int, float);
int nlSetWindowSize(int, float, float, float, float);
int FUN_0c067ba0(int, int, int, int, int);
int FUN_0c081dec(int, float, float, float, float, float);
int kmProcessVertexRenderState(int);
extern void _builtin_prefetch(void *);
int kmFreeTexture(int);
int nlCalcPoint(int, int);
int nlCalcPoint4(int, int);
int nlCalcVector(int, int);
int nlMultiMatrix(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int prefetch(int);
int FUN_0c068ac2(int a4, int a5, int a6, int a7);
int nlCommonTextureGetNextTextureIndex(void);
int nlProjectScreen(int a4, int a5);
int nlLineSendQuadB(int a4, int a5, int a6, int a7, float f4, float f5);
int nlLineSendQuadD(int a4, int a5, int a6, int a7, float f4, float f5);
void FUN_0c062af0(float f4, float f5, float f6, float f7, float f8);
int FUN_0c068d54(int a4, int a5, int a6);
int FUN_0c9de360(void);
float nlSin(int a4);
int FUN_0c06890a(int a4, int a5);
int nlSetVertexMode(int a4);
int nlFreeTextureAll(void);
float FUN_0c061690(float f4);
int nlScreenPoint(int a4, int a5, int a6, float f4, float f5, float f6);
int nlLineSendQuadC(int a4, int a5, int a6, int a7, float f4, float f5);
int nlLineSendQuadE(int a4, int a5, int a6, float f4);
int nlSetIntrPriority(int a4, int a5);
int nlLineSendVertex(int a4, int a5, int a6);
float FUN_0c091e80(int a4);
int nlCreateTextureParamA(int a4, int a5, float f4, float f5, float f6, float f7, float f8);
int FUN_0c060520(int a4, int a5, int a6, int a7);
float FUN_0c092020(int a4);
float FUN_0c0614a0(float f4);

int FUN_0c068ac2(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t4;
    register int t9;
    register int t19;
    register int t3;
    register int t6;

    t19 = 0x0;
    if ((*(signed char *)((a7 + 0x0))) != 0) {
        *(unsigned int *)(((int)stk + 0)) = a5;
        *(unsigned int *)(((int)stk + 8)) = a6;
        *(unsigned int *)(((int)stk + 4)) = a7;
        t9 = 0x1;
        if ((int)(*(int *)(((int)stk + 0))) > 0) {
            for (;;) {
                t3 = *(int *)(((int)stk + 8));
                t4 = *(signed char *)(((*(int *)(((int)stk + 4))) + 0x0));
                *(unsigned int *)(((((a4 << 8) << 2) + 0xC2B4128) + ((unsigned char)t4 << 2))) = 0xFFFFFFFF;
                t6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((unsigned char)t4 << 2) + 0xC1AFC34)))))(((int)stk + 0), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                if (t6 != 1) {
                    break;
                }
                *(unsigned int *)(((((a4 << 8) << 2) + 0xC2B4128) + ((unsigned char)t4 << 2))) = (t3 - a6);
                if ((int)(*(int *)(((int)stk + 0))) <= 0) {
                    return 0x1;
                }
            }
            *(unsigned int *)0xC2BCF98 = ((*(int *)0xC2BCF98) + 0x1);
            t9 = 0x0;
        }
        return t9;
    }
    return t19;
}

int nlCommonTextureGetNextTextureIndex(void)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;
    register int t10;
    int t9;
    register int t8;
    register int t12;

    t0 = 0x0;
    t1 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)0xC1AF814)) {
            return 0xFFFFFFFF;
        }
        t8 = *(int *)((t2 + (*(int *)0xC2A94FC)));
        if (t8 != -1) {
            break;
        }
        t3 = (t3 + 0x4);
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x20);
    }
    t9 = 0x1;
    t10 = 0x0;
    for (;;) {
        if ((t8 & t9) == 0) {
            break;
        }
        t9 = (t9 << 1);
        t10 = (t10 + 0x1);
    }
    t12 = *(int *)0xC2A94FC;
    *(unsigned int *)((t3 + t12)) = ((*(int *)((t3 + t12))) | t9);
    return (t0 + t10);
}

int nlProjectScreen(int a4, int a5)
{
    int stk[6];
    register float u12;
    register float u18;
    register float u3;
    register float u6;
    register float u11;
    register float u17;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    nlPushMatrix(0xC2ADC30);
    nlCalcPoint4((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
    u3 = *(float *)(((int)stk + 20));
    *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) * (1.0f / u3));
    *(float *)(((int)stk + 12)) = ((*(float *)(((int)stk + 12))) * (1.0f / u3));
    u6 = *(float *)0xC065534;
    u11 = (((*(float *)(((int)stk + 8))) + 1.0f) * ((((struct o0_float *)0xC1AF9EC)->v)));
    u12 = ((((struct oC_float *)0xC1AF9EC)->v));
    u12 = u12 + u6 * u11;
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = u12;
    u17 = (((-((((struct oC_float *)(((int)stk + 0)))->v))) + 1.0f) * ((((struct o4_float *)0xC1AF9EC)->v)));
    u18 = ((((struct o8_float *)0xC1AF9EC)->v));
    u18 = u18 + u6 * u17;
    (((struct o4_float *)((*(int *)(((int)stk + 0)))))->v) = u18;
    return (nlPopMatrix(0x1));
}

int nlLineSendQuadB(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[15];
    register float u1;
    register float u3;
    register float u6;
    register float u8;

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
    (((struct o18_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a6 + 0x0))) + f5);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = (((((struct o4_float *)(a6))->v)) - f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = ((((struct o8_float *)(a6))->v));
    (((struct o24_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a6 + 0x0))) - f5);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = (((((struct o4_float *)(a6))->v)) + f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = ((((struct o8_float *)(a6))->v));
    return (nlLineSendVertex(a4, (((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0)))));
}

int nlLineSendQuadD(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[14];
    register float u7;
    register float u9;
    register float u12;
    register float u14;

    *(unsigned int *)(((int)stk + 0)) = a7;
    (((struct o4_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) + f5);
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o4_float *)(a5))->v)) - f4);
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct oC_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a5 + 0x0))) - f5);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = (((((struct o4_float *)(a5))->v)) + f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = ((((struct o8_float *)(a5))->v));
    u7 = ((*(float *)((a6 + 0x0))) + f5);
    (((struct o18_float *)((((int)stk + 0) + 0x4)))->v) = (u7 - f4);
    u9 = (((((struct o4_float *)(a6))->v)) - f4);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = (u9 - f5);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = ((((struct o8_float *)(a6))->v));
    u12 = ((*(float *)((a6 + 0x0))) - f5);
    (((struct o24_float *)((((int)stk + 0) + 0x4)))->v) = (u12 - f4);
    u14 = (((((struct o4_float *)(a6))->v)) + f4);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = (u14 - f5);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = ((((struct o8_float *)(a6))->v));
    return (nlLineSendVertex(a4, (((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0)))));
}

void FUN_0c062af0(float f4, float f5, float f6, float f7, float f8)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = (((struct o8_int *)0xC2ADA18)->v);
    t1 = (((struct o0_int *)0xC2ADA18)->v);
    if ((int)t0 >= 0) {
        t2 = *(int *)0xC2AD218;
        t3 = *(int *)(((t1 + ((t0 << 2) << 2)) + 0x4));
        if ((*(int *)((((t3 * 0x3C) + t2) + 0x28))) == 0) {
            FUN_0c081dec(((t3 * 0x3C) + t2), f4, f5, f6, f7, f8);
        } else {
            t2 = t3;
        }
        *(volatile unsigned int *)0xA05F8068 = (((*(short *)(((t1 + ((t0 << 2) << 2)) + 0xC))) - 1) << 16);
        *(volatile unsigned int *)0xA05F806C = (((*(short *)(((t1 + ((t0 << 2) << 2)) + 0xE))) - 1) << 16);
        (((struct o8_uint *)0xC2ADA18)->v) = 0xFFFFFFFF;
        nlSetWindowSize(t2, ((((struct oC_float *)0xC2ADA18)->v)), ((((struct o10_float *)0xC2ADA18)->v)), ((((struct o14_float *)0xC2ADA18)->v)), ((((struct o18_float *)0xC2ADA18)->v)));
    return;
    }
}

int FUN_0c068d54(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0xC2BDBB8;
    t1 = 0x20;
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t1 = (t1 - 2);
        t0 = (t0 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if (t1 == 0) {
            break;
        }
    }
    (((struct o0_uchar *)0xC2BDBB8)->v) = 0x17;
    (((struct o1_uchar *)0xC2BDBB8)->v) = a4;
    (((struct o2_uchar *)0xC2BDBB8)->v) = a5;
    if ((int)a5 > 0) {
        t0 = 0x0;
        t1 = a6;
        t2 = 0xC2BDBBB;
        for (;;) {
            t3 = *(signed char *)((t1 + 0x0));
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x1);
            *(unsigned char *)((t2 + 0x0)) = t3;
            t2 = (t2 + 0x1);
            if ((int)t0 >= (int)a5) {
                break;
            }
        }
    }
    t0 = (a5 + 0x2);
    if ((int)(a5 + 0x2) < 0) {
        t0 = ((a5 + 0x2) + 0x3);
    }
    t1 = FUN_0c067ba0(0x86, 0x0, 0x20, 0xC2BDBB8, (((t0 >> 1) >> 1) + 0x1));
    t0 = 0xFFFFFFFF;
    if ((*(int *)((t1 + 0x0))) == -1) {
    } else {
        t2 = *(signed char *)((t1 + 0x5));
        *(unsigned int *)0xC2B3CC0 = (unsigned char)t2;
        return (unsigned char)t2;
    }
    return t0;
}

int FUN_0c9de360(void)
{
    register int t6;
    register int t5;
    register int t3;
    register int t4;
    register int t11;
    register int t15;

    if ((int)(*(int *)0xC1AFB24) <= 0) {
        nlCalcVector(0xC2ADD60, 0xC2ADD88);
        *(unsigned int *)(((int)_builtin_get_gbr() + 16)) = 0xC094A40;
        *(unsigned int *)(((int)_builtin_get_gbr() + 20)) = 0xC067660;
        *(unsigned int *)(((int)_builtin_get_gbr() + 12)) = 0xC090940;
        return 0xC090940;
    } else {
        t5 = 0x10;
        t6 = 0xC2ADD20;
        for (;;) {
            if ((int)(*(int *)((t6 + 0x0))) > 0) {
                t4 = 0xC062DC0;
                nlCalcVector((t6 + 0x40), (t6 + 0x68));
                t4 = 0xC062D60;
                nlCalcPoint((t6 + 0x34), (t6 + 0x5C));
            } else {
                t11 = t3;
            }
            t3 = t11;
            t4 = 0xFFFFFFB0;
            t3 = (unsigned char)t4;
            t5 = (t5 - 0x1);
            t6 = (t6 + t3);
            if (t5 == 0) {
                break;
            }
        }
        *(unsigned int *)(((int)_builtin_get_gbr() + 16)) = 0xC094BA0;
        *(unsigned int *)(((int)_builtin_get_gbr() + 20)) = 0xC0675A0;
        *(unsigned int *)(((int)_builtin_get_gbr() + 12)) = 0xC0909C0;
        return 0xC0909C0;
    }
    return t15;
}

float nlSin(int a4)
{
    register float u2;
    register float u1;
    register float u3;
    register float u4;
    register float u6;
    register int t0;
    register float u0;
    register float u5;
    register int t1;

    u0 = (((struct o0_float *)0xC061B6C)->v);
    u1 = (((struct o4_float *)0xC061B6C)->v);
    u2 = (((struct o8_float *)0xC061B6C)->v);
    u3 = (((struct oC_float *)0xC061B6C)->v);
    u4 = (((struct o10_float *)0xC061B6C)->v);
    u5 = (((((float)(unsigned short)a4 * u1) / u2) / u0) / u3);
    u6 = ((((float)(unsigned short)a4 * u1) / u2) / u0);
    u1 = ((float)(int)(u5 + u4) * u3);
    t0 = 0xB;
    u2 = 0.0f;
    for (;;) {
        t1 = t0;
        t0 = (t0 - 2);
        u3 = ((float)t1 - u2);
        u2 = ((u6 - u1) * (u6 - u1));
        u2 = (u2 / u3);
        if ((int)t0 < (int)0x3) {
            break;
        }
    }
    u3 = 1.0f;
    u3 = u3 + (((u6 - u1) / (1.0f - u2))) * (((u6 - u1) / (1.0f - u2)));
    if (((int)(u5 + u4) & 0x1) == 0) {
        return ((((u6 - u1) / (1.0f - u2)) * u0) / u3);
    }
    u4 = ((((u6 - u1) / (1.0f - u2)) * u0) / u3);
    u4 = -u4;
    return u4;
}

int FUN_0c06890a(int a4, int a5)
{
    register int t0;
    register int t4;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a4 + 0x4)) = (t0 + 0x1);
    t1 = *(signed char *)(((t0 + 0x1) + 0x0));
    *(unsigned int *)((a4 + 0x4)) = ((t0 + 0x1) + 0x1);
    t2 = *(signed char *)((((t0 + 0x1) + 0x1) + 0x0));
    *(unsigned int *)((a4 + 0x4)) = (((t0 + 0x1) + 0x1) + 0x1);
    t0 = *(int *)((a4 + 0x8));
    *(unsigned int *)((a4 + 0x8)) = (t0 + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    if ((int)(unsigned char)t1 > 0) {
        t3 = 0x0;
        t4 = (t0 + 0x1);
        for (;;) {
            if ((int)(unsigned char)t2 > 0) {
                t0 = 0x0;
                for (;;) {
                    t4 = (*(int *)((a4 + 0x8)));
                    t0 = (t0 + 0x1);
                    t4 = (t4 + 0x1);
                    *(unsigned int *)((a4 + 0x8)) = t4;
                    if ((int)t0 >= (int)(unsigned char)t2) {
                        break;
                    }
                }
            }
            t3 = (t3 + 0x1);
            if ((int)t3 >= (int)(unsigned char)t1) {
                break;
            }
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - ((unsigned char)t1 * (unsigned char)t2));
    return 0x1;
}

int nlSetVertexMode(int a4)
{
    *(unsigned int *)(((*(int *)0xC2AD820) + 0x0)) = 0x600608;
    *(unsigned int *)(((*(int *)0xC2AD820) + 0x8)) = (*(int *)((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0x0)));
    *(unsigned int *)(((*(int *)0xC2AD820) + 0xC)) = (*(int *)(((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0x4) + 0x0)));
    *(unsigned int *)(((*(int *)0xC2AD820) + 0x20)) = (*(int *)(((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0x8) + 0x0)));
    (((struct o44_uint *)((*(int *)0xC2AD820)))->v) = (*(int *)(((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0xC) + 0x0)));
    (((struct o40_uint *)((*(int *)0xC2AD820)))->v) = (*(int *)(((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0x10) + 0x0)));
    (((struct o0_uint *)0xC2A9608)->v) = (*(int *)((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0x0)));
    (((struct o4_uint *)0xC2A9608)->v) = (*(int *)(((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0x4) + 0x0)));
    (((struct o8_uint *)0xC2A9608)->v) = (*(int *)(((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0x8) + 0x0)));
    (((struct oC_uint *)0xC2A9608)->v) = (*(int *)(((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0xC) + 0x0)));
    (((struct o10_uint *)0xC2A9608)->v) = (*(int *)(((((short)(((a4 << 2) + a4) << 2) + 0xC159024) + 0x10) + 0x0)));
    return kmProcessVertexRenderState((*(int *)0xC2AD820));
}

int nlFreeTextureAll(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = 0x0;
    t2 = ((((struct o0_int *)0xC2AD218)->v));
    for (;;) {
        if ((int)t1 >= (int)((((struct o4_int *)0xC2AD218)->v))) {
            break;
        }
        if (((*(int *)((t2 + 0x2C))) != 0) && (t0 = *(int *)((t2 + 0x28)), t0 == 0)) {
            t3 = (kmFreeTexture(t2));
        }
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x3C);
    }
    t0 = ((((struct o0_int *)0xC2AD218)->v));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((((struct o4_int *)0xC2AD218)->v))) {
            break;
        }
        *(unsigned int *)((t0 + 0x28)) = 0xFFFFFFFF;
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x2C)) = 0x0;
        *(unsigned int *)((t0 + 0x38)) = 0xFFFFFFFF;
        t0 = (t0 + 0x3C);
    }
    (((struct o8_uint *)0xC2AD9D8)->v) = 0x0;
    (((struct o0_uint *)0xC2AD9D8)->v) = 0x0;
    return t3;
}

float FUN_0c061690(float f4)
{
    register float u2;
    register float u4;
    register float u1;
    register float u5;
    register float u3;
    register float u0;
    register float u6;
    register int t0;

    if (!(0.0f > f4) && (f4 != 0.0f)) {
        u0 = (((struct o0_float *)0xC06173C)->v);
        u1 = (((struct o4_float *)0xC06173C)->v);
        u2 = f4;
        u3 = 0.0f;
        if (!(u1 > f4)) {
            u4 = f4;
            u5 = 0.0f;
            for (;;) {
                u4 = (u4 / u1);
                u5 = (u5 + u0);
                if (u1 > u4) {
                    break;
                }
            }
            u2 = u4;
            u3 = u5;
        }
        u4 = u2;
        u5 = u3;
        if (1.0f > u2) {
            u6 = u2;
            u2 = u3;
            for (;;) {
                u6 = (u6 * u1);
                u2 = (u2 - u0);
                if (!(1.0f > u6)) {
                    break;
                }
            }
            u4 = u6;
            u5 = u2;
        }
        u0 = (((struct o8_float *)0xC06173C)->v);
        t0 = 0x1;
        u2 = (((u4 + u0) / (u4 + 1.0f)) * u1);
        u1 = u5;
        for (;;) {
            u3 = (((u4 + u0) / (u4 + 1.0f)) * ((u4 + u0) / (u4 + 1.0f)));
            u5 = u2;
            u2 = (u2 * u3);
            u3 = u1;
            u1 = (u1 + (u5 / (float)t0));
            t0 = (t0 + 0x2);
            if (u1 == u3) {
                break;
            }
        }
        return u1;
    }
    return 0.0f;
}

int nlScreenPoint(int a4, int a5, int a6, float f4, float f5, float f6)
{
    int stk[13];
    register float u6;

    *(float *)(((int)stk + 20)) = f4;
    *(float *)(((int)stk + 8)) = f5;
    *(float *)(((int)stk + 16)) = f6;
    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    nlPushMatrix(0xC2ADC70);
    nlMultiMatrix(0xC2ADC30);
    *(float *)(((int)stk + 40)) = (*(float *)(((int)stk + 20)));
    *(float *)(((int)stk + 44)) = (*(float *)(((int)stk + 8)));
    *(float *)(((int)stk + 48)) = (*(float *)(((int)stk + 16)));
    nlCalcPoint4((((int)stk + 0) + 0x28), (((int)stk + 0) + 0x18));
    u6 = *(float *)(((int)stk + 36));
    *(float *)(((*(int *)(((int)stk + 12))) + 0x0)) = ((*(float *)(((int)stk + 24))) * (1.0f / u6));
    *(float *)(((*(int *)(((int)stk + 4))) + 0x0)) = ((*(float *)(((int)stk + 28))) * (1.0f / u6));
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = (1.0f / u6);
    return (nlPopMatrix(0x1));
}

int nlLineSendQuadC(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[14];

    *(unsigned int *)(((int)stk + 0)) = a7;
    (((struct o4_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) + f5);
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o4_float *)(a5))->v)) - f4);
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct oC_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a5 + 0x0))) - f5);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = (((((struct o4_float *)(a5))->v)) + f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o18_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a6 + 0x0))) + f5);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = (((((struct o4_float *)(a6))->v)) - f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = ((((struct o8_float *)(a6))->v));
    (((struct o24_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a6 + 0x0))) - f5);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = (((((struct o4_float *)(a6))->v)) + f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = ((((struct o8_float *)(a6))->v));
    return (nlLineSendVertex(a4, (((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0)))));
}

int nlLineSendQuadE(int a4, int a5, int a6, float f4)
{
    int stk[14];

    *(unsigned int *)(((int)stk + 0)) = a6;
    (((struct o4_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) - f4);
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o4_float *)(a5))->v)) - f4);
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct oC_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a5 + 0x0))) + f4);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = (((((struct o4_float *)(a5))->v)) - f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0xC)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o18_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a5 + 0x0))) - f4);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = (((((struct o4_float *)(a5))->v)) + f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x18)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o24_float *)((((int)stk + 0) + 0x4)))->v) = ((*(float *)((a5 + 0x0))) + f4);
    (((struct o4_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = (((((struct o4_float *)(a5))->v)) + f4);
    (((struct o8_float *)(((((int)stk + 0) + 0x4) + 0x24)))->v) = ((((struct o8_float *)(a5))->v));
    return (nlLineSendVertex(a4, (((int)stk + 0) + 0x4), (*(int *)(((int)stk + 0)))));
}

int nlSetIntrPriority(int a4, int a5)
{
    register int t1;
    register int t5;

    if (((int)a4 <= (int)0xC) && (((int)a5 >= 0) && ((int)a5 <= (int)0xF))) {
        t5 = _builtin_get_cr();
        _builtin_set_cr((_builtin_get_cr() & 0xFFFFFFFF) | 0x10000000);
        t1 = *(signed char *)((((a4 << 2) + 0xC1B0158) + 0x0));
        *(unsigned short *)(((0xFFD00004 + t1) + 0x0)) = (((~(*(short *)((((a4 << 2) + 0xC1B0158) + 0x2)))) & (*(short *)(((0xFFD00004 + t1) + 0x0)))) | ((int)a5 << (int)(*(signed char *)((((a4 << 2) + 0xC1B0158) + 0x1)))));
        *(volatile short *)(((0xFFD00004 + t1) + 0x0));
        _builtin_set_cr((t5 & 0xFFFFFFFF));
        return 0x1;
    }
    return 0x0;
}

int nlLineSendVertex(int a4, int a5, int a6)
{
    register int t3;
    register int t2;
    register int t5;
    register int t1;
    register int t0;
    register int t4;

    t0 = *(int *)((a6 + 0x0));
    t1 = 0x0;
    t2 = a5;
    t3 = a4;
    for (;;) {
        if (t1 == 3) {
            *(unsigned int *)((t3 + 0x0)) = 0xF0000000;
        } else {
            *(unsigned int *)((t3 + 0x0)) = 0xE0000000;
        }
        t5 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t3 = (t3 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t5;
        t3 = (t3 + 0x4);
        t5 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t5;
        t3 = (t3 + 0x4);
        t5 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t5;
        t3 = (t3 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t0;
        t3 = (t3 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        t3 = (t3 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t0;
        t3 = (t3 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = 0x0;
        t4 = prefetch(t3);
        t1 = (t1 + 0x1);
        t3 = (t3 + 0x4);
        if ((int)t1 >= (int)0x4) {
            break;
        }
    }
    return t4;
}

float FUN_0c091e80(int a4)
{
    register float u0;
    register float u2;
    register float u4;
    register int t0;
    register float u3;
    register int t1;
    register int t2;
    register int t3;
    register float u1;
    register float u5;

    u0 = *(float *)0xC0920A8;
    t0 = *(short *)(((a4 + 0x4) + 0x0));
    t1 = *(short *)((((a4 + 0x4) + 0x2) + 0x0));
    u1 = (((struct o0_float *)0xC2ADD38)->v);
    u2 = (((struct o4_float *)0xC2ADD38)->v);
    u3 = (((struct o8_float *)0xC2ADD38)->v);
    *(unsigned int *)(((int)_builtin_get_gbr() + 96)) = ((((unsigned int)t1) << 16) | (((unsigned int)((((unsigned int)t0) << 16) | (((unsigned int)t0) >> 16))) >> 16));
    u4 = (u3 * u0);
    t2 = *(short *)(((((a4 + 0x4) + 0x2) + 0x2) + 0x0));
    u5 = (u2 * u0);
    (((struct oC_float *)0xC1FDE60)->v) = ((float)(unsigned char)t0 * u4);
    t3 = *(short *)((((((a4 + 0x4) + 0x2) + 0x2) + 0x2) + 0x0));
    u4 = (u1 * u0);
    (((struct o8_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t0 >> 8) * u5);
    (((struct o4_float *)0xC1FDE60)->v) = ((float)(unsigned char)t1 * u4);
    (((struct o0_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t1 >> 8) * u0);
    u4 = (u3 * u0);
    u3 = (u2 * u0);
    u2 = (u1 * u0);
    (((struct o1C_float *)0xC1FDE60)->v) = ((float)(unsigned char)t2 * u4);
    (((struct o18_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t2 >> 8) * u3);
    (((struct o14_float *)0xC1FDE60)->v) = ((float)(unsigned char)t3 * u2);
    return ((float)(unsigned char)t3 * u2);
}

int nlCreateTextureParamA(int a4, int a5, float f4, float f5, float f6, float f7, float f8)
{
    register int t9;
    int t5;
    register int t10;
    register int t1;

    t1 = ((int (*)(int, int, float, float, float, float, float))(FUN_0c05f910))((*(int *)((a4 + 0xC))), a5, f4, f5, f6, f7, f8);
    *(unsigned int *)((a4 + 0x30)) = ((((t1 << 2) << 1) & 0xFFFFFFF8) | (((int (*)(int))(FUN_0c05f910))((*(int *)((a4 + 0x10))))));
    t5 = *(int *)((a4 + 0x18));
    t9 = ((0x1 & t5) & 0x1);
    t10 = *(int *)((a4 + 0x1C));
    *(unsigned int *)((a4 + 0x34)) = (((((((int)(((unsigned int)t9 >> 1) | ((unsigned int)t9 << 31))) | ((0x8 & t5) << 27)) | ((*(int *)((a4 + 0x8))) & 0x38000000)) | ((((~t5) & 0x4) << 16) << 8)) | ((0x10 & t5) << 21)) | ((unsigned int)((unsigned int)t10 >> 2) >> 1));
    return ((unsigned int)((unsigned int)t10 >> 2) >> 1);
}

int FUN_0c060520(int a4, int a5, int a6, int a7)
{
    int t1;
    register int t6;
    register int t4;
    register int t2;
    register int t5;
    register int t7;
    register int t11;
    register int t3;
    register int t9;
    register int t10;

    t11 = *(int *)0xC1FEFBC;
    t1 = *(int *)(((a4 << 2) + t11));
    if (t1 != 0) {
        *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
        *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
        t2 = 0x0;
        t3 = 0xFF000038;
        t4 = t1;
        t5 = a5;
        t6 = ((0x3FFFFFF & t1) | 0xE0000000);
        t7 = ((0x3FFFFFF & t1) | 0xE0000000);
        for (;;) {
            if ((int)t2 >= (int)a6) {
                break;
            }
            t4 = 0x8;
            for (;;) {
                if (t4 == 0) {
                    break;
                }
                t3 = (*(int *)((t5 + 0x0)));
                t5 = (t5 + 0x4);
                t4 = (t4 - 1);
                *(unsigned int *)((t7 + 0x0)) = t3;
                t7 = (t7 + 0x4);
            }
            _builtin_prefetch((void *)t6);
            t2 = (t2 + 0x1);
            t6 = (t6 + 0x20);
        }
        t9 = *(int *)0xC1FEFBC;
        t10 = *(int *)((((a4 << 2) + t9) + 0x0));
        *(unsigned int *)((((a4 << 2) + t9) + 0x0)) = ((t10 & 0xFC000000) | (t6 & 0x3FFFFFF));
        return ((t10 & 0xFC000000) | (t6 & 0x3FFFFFF));
    }
    return t11;
}

float FUN_0c092020(int a4)
{
    register float u2;
    register int t1;
    register int t0;
    register int t3;
    register int t4;

    t0 = *(short *)(((a4 + 0x4) + 0x0));
    t1 = *(short *)((((a4 + 0x4) + 0x2) + 0x0));
    u2 = *(float *)0xC0920A8;
    *(unsigned int *)(((int)_builtin_get_gbr() + 96)) = ((((unsigned int)t1) << 16) | (((unsigned int)((((unsigned int)t0) << 16) | (((unsigned int)t0) >> 16))) >> 16));
    t3 = *(short *)(((((a4 + 0x4) + 0x2) + 0x2) + 0x0));
    (((struct o20_uint *)0xC1FDE60)->v) = (((unsigned char)((unsigned int)t1 >> 8) << 16) << 8);
    (((struct o24_float *)0xC1FDE60)->v) = (float)(unsigned char)((unsigned int)t1 >> 8);
    t4 = *(short *)((((((a4 + 0x4) + 0x2) + 0x2) + 0x2) + 0x0));
    (((struct oC_float *)0xC1FDE60)->v) = ((float)(unsigned char)t0 * u2);
    (((struct o8_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t0 >> 8) * u2);
    (((struct o4_float *)0xC1FDE60)->v) = ((float)(unsigned char)t1 * u2);
    (((struct o0_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t1 >> 8) * u2);
    (((struct o1C_float *)0xC1FDE60)->v) = ((float)(unsigned char)t3 * u2);
    (((struct o18_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t3 >> 8) * u2);
    (((struct o14_float *)0xC1FDE60)->v) = ((float)(unsigned char)t4 * u2);
    return ((float)(unsigned char)t3 * u2);
}

float FUN_0c0614a0(float f4)
{
    register float u2;
    register float u3;
    register float u4;
    register int t0;
    register float u0;
    register float u1;
    register int t1;
    register float u5;
    register float u6;

    u0 = (((struct o0_float *)0xC061624)->v);
    if (!(0.0f > f4)) {
        u1 = ((((struct o4_float *)0xC061624)->v));
    } else {
        u1 = ((((struct o8_float *)0xC061624)->v));
    }
    u2 = ((float)(int)(u1 + (f4 / u0)) * u0);
    t0 = 0xA;
    u3 = (((f4 - u2) * (f4 - u2)) / ((((struct oC_float *)0xC061624)->v)));
    for (;;) {
        t1 = t0;
        t0 = (t0 - 4);
        u4 = ((float)t1 + u3);
        u3 = ((f4 - u2) * (f4 - u2));
        u3 = (u3 / u4);
        if ((int)t0 < (int)0x6) {
            break;
        }
    }
    u4 = (f4 - u2);
    u5 = (f4 - u2);
    u2 = (((struct o10_float *)0xC061624)->v);
    u6 = (u4 + u3);
    u4 = (u3 - u5);
    return nlLdexpf((int)(u1 + (f4 / u0)), ((u6 + u2) / (u4 + u2)));
}
