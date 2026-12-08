/* Straight-line functions with calls and guards (batch gen_bm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_int { char p[0x20]; int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o64_int { char p[0x64]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
float nlCos(int);
int FUN_0c0659d0(void);
int FUN_0c065c60(void);
int FUN_0c0675a0(void);
int FUN_0c067980(void);
int FUN_0c067ba0(int, int, int, int, int);
int FUN_0c068392(void);
int FUN_0c068418(void);
int FUN_0c068598(void);
int FUN_0c0686be(void);
int FUN_0c06871c(void);
int FUN_0c069db8(int, int);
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
int FUN_0c06af94(void);
int FUN_0c075b02(int, int, float);
int FUN_0c076aa2(int, int, float);
int FUN_0c0da9a0(int, int, int, int);
extern void _builtin_prefetch(void *);
int nlArcTan(float);
float nlInnerProduct(int, int);
int nlMultiMatrix(int);
int nlMultiPushedMatrix(void);
int nlMvClipEdge(int, int, int);
int nlMvGetFaceVerts(int, int, int, int);
int nlMvPutFaceClip(int, int, int, int, int, int, int, int, int, int, int, int);
int nlPopMatrix(int);
float nlTan(int);
int nlUnitVector(int);
int nlaROMWaitInit(int);
int nlPuts(int a4, int a5, int a6);
int FUN_0c065140(int a4, float f4, float f5, float f6);
int FUN_0c065010(int a4, float f4, float f5, float f6);
int FUN_0c065d20(int a4, float f4);
int FUN_0c065ee0(int a4);
void nlMvPutPolygon(int a4, int a5, int a6, int a7);
int FUN_0c06aff0(int a4, int a5);
int FUN_0c068f74(int a4, int a5, int a6, int a7);
int FUN_0c065df0(int, float);

int nlPuts(int a4, int a5, int a6)
{
    register int t16;
    int t4;
    register int t22;
    register int t17;
    register int t18;
    register int t13;
    register int t20;
    register int t14;
    register int t1;
    register int t15;
    register int t19;
    register int t21;
    register int t50;
    register int t52;
    register int t53;
    register int t5;
    register int t55;
    register int t56;

    t1 = 0x2;
    if (((((struct o14_int *)0xC2A9974)->v)) != 0) {
        t1 = 0x0;
    }
    t4 = *(int *)(((t1 << 2) + (*(int *)0xC1FEFBC)));
    t5 = (((struct o0_int *)0xC2A9918)->v);
    t22 = (((struct o4_int *)0xC2A9918)->v);
    t19 = (((struct o8_int *)0xC2A9918)->v);
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    *(unsigned int *)((((0x3FFFFFF & t4) | 0xE0000000) + 0x0)) = ((((struct o0_int *)0xC2A9974)->v));
    *(unsigned int *)((((0x3FFFFFF & t4) | 0xE0000000) + 0x4)) = ((((struct o4_int *)0xC2A9974)->v));
    *(unsigned int *)((((0x3FFFFFF & t4) | 0xE0000000) + 0x8)) = ((((struct o8_int *)0xC2A9974)->v));
    t14 = (((struct oC_int *)0xC2A9974)->v);
    *(unsigned int *)((((0x3FFFFFF & t4) | 0xE0000000) + 0xC)) = t14;
    *(unsigned int *)((((0x3FFFFFF & t4) | 0xE0000000) + 0x10)) = ((((struct o10_int *)0xC2A9974)->v));
    _builtin_prefetch((void *)((0x3FFFFFF & t4) | 0xE0000000));
    t13 = 0xFF000038;
    t15 = 0xE0000000;
    t16 = 0xC2A9974;
    t17 = t4;
    t18 = a6;
    t20 = a4;
    t21 = (((0x3FFFFFF & t4) | 0xE0000000) + 0x20);
    for (;;) {
        if ((*(signed char *)((t20 + 0x0))) == 0) {
            break;
        }
        t13 = (*(signed char *)((t20 + 0x0)));
        if (t13 != 32) {
            t13 = (*(signed char *)((t20 + 0x0)));
            t16 = 0x0;
            t18 = 0xC2A992C;
            t17 = (*(int *)((t18 + 0x0)));
            if (t13 == 10) {
                t22 = t16;
                if ((t5 & 0x1) != 0) {
                    t22 = t17;
                }
                t16 = 0xC2A9928;
                t19 = (t19 + (*(int *)((t16 + 0x0))));
                t50 = t14;
                t52 = t17;
                t53 = t18;
            } else {
                if (t13 == 13) {
                    t22 = t16;
                    if ((t5 & 0x1) != 0) {
                        t22 = t17;
                    }
                    t50 = t14;
                    t52 = t17;
                    t53 = t18;
                } else {
                    t18 = (*(signed char *)((t20 + 0x0)));
                    t17 = t19;
                    t16 = t22;
                    t13 = (FUN_0c0da9a0(t16, t17, t18, t21));
                    t21 = t13;
                    t16 = 0xC2A9924;
                    t15 = (*(int *)((t16 + 0x0)));
                    t22 = (t22 + t15);
                }
            }
        } else {
            t16 = 0xC2A9924;
            t15 = (*(int *)((t16 + 0x0)));
            t22 = (t22 + t15);
            t50 = t14;
            t52 = t17;
            t53 = t18;
        }
        t14 = t50;
        t20 = (t20 + 0x1);
        t17 = t52;
        t18 = t53;
    }
    (((struct o4_uint *)0xC2A9918)->v) = t22;
    (((struct o8_uint *)0xC2A9918)->v) = t19;
    t55 = *(int *)0xC1FEFBC;
    t56 = *(int *)((((t1 << 2) + t55) + 0x0));
    *(unsigned int *)((((t1 << 2) + t55) + 0x0)) = ((t56 & 0xFC000000) | (t21 & 0x3FFFFFF));
    return ((t56 & 0xFC000000) | (t21 & 0x3FFFFFF));
}

int FUN_0c065140(int a4, float f4, float f5, float f6)
{
    int stk[21];
    register float t2;
    register float u14;
    register float u15;
    register int t0;
    register float u5;
    register float u16;
    register int t6;
    register float t7;
    register float u9;
    register float u11;
    register float u19;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 8)) = f4;
    t0 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 12)) = (t0 >> 1);
    t2 = nlTan((t0 >> 1));
    *(float *)(((int)stk + 16)) = (1.0f / (nlCos((*(int *)(((int)stk + 12))))));
    u5 = *(float *)(((int)stk + 8));
    *(float *)(((int)stk + 0)) = (u5 * (1.0f / t2));
    t6 = nlArcTan((1.0f / (u5 * (1.0f / t2))));
    t7 = nlCos(t6);
    u9 = ((1.0f / t2) * (*(float *)(((int)stk + 16))));
    (((struct o0_float *)0xC1AF9E0)->v) = (u9 * 0.5f);
    u11 = ((*(float *)(((int)stk + 0))) * (1.0f / t7));
    (((struct o4_float *)0xC1AF9E0)->v) = (u11 * 0.5f);
    (((struct o0_float *)0xC2ADCF0)->v) = (((((struct oC_float *)0xC1AF9E0)->v)) * ((((struct o0_float *)0xC1AF9E0)->v)));
    u14 = (((struct o10_float *)0xC1AF9E0)->v);
    u15 = (((struct o4_float *)0xC1AF9E0)->v);
    (((struct o4_float *)0xC2ADCF0)->v) = (u14 * u15);
    u16 = (((struct o0_float *)0xC2ADCF0)->v);
    if (u16 > (u14 * u15)) {
        (((struct o8_float *)0xC1AF9E0)->v) = u16;
    } else {
        (((struct o8_float *)0xC1AF9E0)->v) = (u14 * u15);
    }
    *(float *)(((int)stk + 20)) = (1.0f / t2);
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 40)) = (*(float *)(((int)stk + 0)));
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 56)) = 0.0f;
    *(float *)(((int)stk + 60)) = ((f5 + f6) / (f5 - f6));
    *(float *)(((int)stk + 64)) = 1.0f;
    *(float *)(((int)stk + 68)) = 0.0f;
    *(float *)(((int)stk + 72)) = 0.0f;
    u19 = (f5 * f6);
    *(float *)(((int)stk + 76)) = ((-(u19 * 2.0f)) / (f5 - f6));
    *(float *)(((int)stk + 80)) = 0.0f;
    (((struct o0_float *)0xC1FDEDC)->v) = f5;
    (((struct o4_float *)0xC1FDEDC)->v) = f6;
    (((struct o8_float *)0xC1FDEDC)->v) = (1.0f / f5);
    (((struct o18_float *)0xC2AD9B4)->v) = f5;
    (((struct o0_float *)0xC2AD9B4)->v) = (-f5);
    (((struct o1C_float *)0xC2AD9B4)->v) = f6;
    (((struct o14_float *)0xC2AD9B4)->v) = (1.0f / f5);
    return (nlMultiMatrix((((int)stk + 0) + 0x14)));
}

int FUN_0c065010(int a4, float f4, float f5, float f6)
{
    int stk[20];
    register float t2;
    register float u15;
    register float u16;
    register int t0;
    register float u8;
    register float u9;
    register float u17;
    register int t4;
    register float t7;
    register float u11;
    register float u12;
    register float u20;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 0)) = f4;
    t0 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 8)) = (t0 >> 1);
    t2 = nlTan((t0 >> 1));
    t4 = nlArcTan(((*(float *)(((int)stk + 0))) / (1.0f / t2)));
    *(float *)(((int)stk + 12)) = (1.0f / (nlCos(t4)));
    t7 = nlCos((*(int *)(((int)stk + 8))));
    u8 = *(float *)(((int)stk + 0));
    u9 = (((struct o0_float *)0xC065278)->v);
    u11 = ((1.0f / t2) * (1.0f / t7));
    u12 = (((1.0f / t2) / u8) * (*(float *)(((int)stk + 12))));
    (((struct o0_float *)0xC1AF9E0)->v) = (u12 * u9);
    (((struct o4_float *)0xC1AF9E0)->v) = (u11 * u9);
    (((struct o0_float *)0xC2ADCF0)->v) = (((((struct oC_float *)0xC1AF9E0)->v)) * ((((struct o0_float *)0xC1AF9E0)->v)));
    u15 = (((struct o4_float *)0xC1AF9E0)->v);
    u16 = (((struct o10_float *)0xC1AF9E0)->v);
    (((struct o4_float *)0xC2ADCF0)->v) = (u16 * u15);
    u17 = (((struct o0_float *)0xC2ADCF0)->v);
    if (u17 > (u16 * u15)) {
        (((struct o8_float *)0xC1AF9E0)->v) = u17;
    } else {
        (((struct o8_float *)0xC1AF9E0)->v) = (u16 * u15);
    }
    *(float *)(((int)stk + 16)) = ((1.0f / t2) / u8);
    *(float *)(((int)stk + 20)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = (1.0f / t2);
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = 0.0f;
    *(float *)(((int)stk + 56)) = ((f5 + f6) / (f5 - f6));
    *(float *)(((int)stk + 60)) = 1.0f;
    *(float *)(((int)stk + 64)) = 0.0f;
    *(float *)(((int)stk + 68)) = 0.0f;
    u20 = (f5 * f6);
    *(float *)(((int)stk + 72)) = ((-(u20 * ((((struct o1C_float *)0xC065278)->v)))) / (f5 - f6));
    *(float *)(((int)stk + 76)) = 0.0f;
    (((struct o0_float *)0xC1FDEDC)->v) = f5;
    (((struct o4_float *)0xC1FDEDC)->v) = f6;
    (((struct o8_float *)0xC1FDEDC)->v) = (1.0f / f5);
    (((struct o18_float *)0xC2AD9B4)->v) = f5;
    (((struct o0_float *)0xC2AD9B4)->v) = (-f5);
    (((struct o1C_float *)0xC2AD9B4)->v) = f6;
    (((struct o14_float *)0xC2AD9B4)->v) = (1.0f / f5);
    return (nlMultiMatrix((((int)stk + 0) + 0x10)));
}


int FUN_0c065d20(int a4, float f4)
{
    if (((*(int *)((a4 + 0x4))) & 16) != 0) {
        FUN_0c0659d0();
    }
    FUN_0c0675a0();
    FUN_0c065c60();
    return FUN_0c065df0(a4, f4);
}
int FUN_0c065ee0(int a4)
{
    int stk[1];

    register int v0_2;
    int R9;
    register int v0_3;
    register int v0_6;
    register int v0_1;
    register int v0_5;
    register int v0_0;
    register int v0_4;
    register int R0;
    register float w0_1;
    register float w0_0;
    v0_2 = a4;
    if (((int)(*(int *)((v0_2 + 0x0))) >= 0)) goto L_C065F00;
    L_C065FEE:;
    return R0;
    L_C065F00:;
    if (((*(int *)((v0_2 + 0x18))) != 0)) goto L_C065F0A;
    goto L_C065FEE;
    L_C065F0A:;
    v0_0 = *(int *)(((v0_2 + 0x4) + 0x0));
    R0 = (v0_0);
    v0_3 = ((v0_2 + 0x4));
    if (((v0_0 & 32) != 0)) goto L_C065F18;
    goto L_C065FEE;
    L_C065F18:;
    *(unsigned int *)((v0_3 + 0x0)) = ((*(int *)((v0_3 + 0x0))) & 0xFFFFFFDF);
    v0_2 = ((v0_2 + 0x18));
    v0_0 = (0x0);
    R9 = (0x1);
    w0_0 = (1.0f);
    w0_1 = (0.0f);
    L_C065F2A:;
    v0_4 = *(int *)((v0_2 + 0x24));
    *(unsigned int *)(((int)stk + 0)) = (v0_2 + 0x50);
    v0_3 = ((((struct o64_int *)(v0_2))->v));
    v0_1 = (v0_2);
    v0_2 = ((v0_2 + 0x50));
    v0_3 = v0_3;
    v0_5 = (v0_4);
    if ((v0_4 != -3)) goto L_C065FE0;
    if (((int)v0_3 >= 0)) goto L_C065FE0;
    *(unsigned int *)((v0_1 + 0x24)) = (signed char)(short)((unsigned int)((((struct o50_int *)(v0_1))->v)) >> 16);
    (((struct o50_uint *)(v0_1))->v) = (((((struct o50_int *)(v0_1))->v)) & 0xFF00FFFF);
    L_C065F56:;
    v0_4 = ((*(int *)((v0_1 + 0x24))));
    if (((int)(*(int *)((v0_2 + 0x0))) <= 0)) goto L_C065FE0;
    v0_5 = ((*(int *)((v0_2 + 0x4))));
    v0_6 = ((v0_2 + 0x8));
    v0_3 = (v0_2);
    if ((((*(signed char *)((v0_2 + 0x0))) & 8) == 0)) goto L_C065F74;
    v0_5 = (((v0_5 << 1) + v0_5));
    L_C065F74:;
    v0_2 = (v0_0);
    if (((int)v0_5 <= 0)) goto L_C065FD8;
    L_C065F7A:;
    _builtin_prefetch((void *)(v0_6 + 0x20));
    if ((((*(int *)((v0_6 + 0x0))) & R9) == 0)) goto L_C065FD0;
    if (((int)v0_4 < 0)) goto L_C065FC0;
    v0_3 = *(int *)((v0_6 + 0xC));
    (((struct oC_float *)(v0_6))->v) = (float)(signed char)((unsigned int)v0_3 >> 16);
    (((struct o10_float *)(v0_6))->v) = (float)(signed char)((unsigned int)v0_3 >> 8);
    (((struct o14_float *)(v0_6))->v) = (float)(signed char)v0_3;
    nlUnitVector((v0_6 + 0xC));
    L_C065FCC:;
    v0_6 = ((v0_6 + 0x20));
    L_C065FD2:;
    v0_3 = (int)(v0_2 + 0x1) < (int)v0_5;
    v0_2 = ((v0_2 + 0x1));
    if (v0_3) goto L_C065F7A;
    L_C065FD8:;
    v0_2 = (v0_6);
    goto L_C065F56;
    L_C065FC0:;
    (((struct oC_float *)(v0_6))->v) = w0_0;
    (((struct o10_float *)(v0_6))->v) = w0_1;
    (((struct o14_float *)(v0_6))->v) = w0_1;
    goto L_C065FCC;
    L_C065FD0:;
    v0_6 = ((v0_6 + 0x8));
    goto L_C065FD2;
    L_C065FE0:;
    v0_3 = *(int *)(((int)stk + 0));
    v0_1 = (((struct o4C_int *)(v0_1))->v);
    R0 = (0x4C);
    v0_2 = ((v0_1 + v0_3));
    if (((*(int *)(((v0_1 + v0_3) + 0x0))) != 0)) goto L_C065F2A;
    goto L_C065FEE;
}

void nlMvPutPolygon(int a4, int a5, int a6, int a7)
{
    int stk[10];
    register int t7;
    register int t5;
    register int t6;
    register int t4;
    register int t8;
    register int t11;
    register int t9;
    register float u13;
    register int t12;
    register int t17;
    register int t10;
    register int t2;
    register int t25;
    register int t28;
    register float t15;
    register int t21;
    register int t50;
    register int t51;
    register int t52;
    register float u53;
    register int t34;
    register int t35;
    register float u37;

    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 0)) = ((((struct oC_int *)0xC2BE04C)->v));
    *(unsigned int *)(((int)stk + 28)) = 0xC2BE060;
    t6 = *(int *)((a7 + 0x0));
    t2 = (((int)stk + 0) + 0x1C);
    if ((t6 & 0x1) != 0) {
        t2 = ((int)stk + 0);
    }
    t5 = 0xC2BE058;
    t7 = a5;
    t8 = a4;
    t12 = a5;
    for (;;) {
        if ((int)t12 <= 0) {
            break;
        }
        t5 = 0xC064670;
        t7 = (*(int *)((t2 + 0x0)));
        t15 = nlInnerProduct(t8, t7);
        u13 = 0.0f;
        if (u13 > t15) {
            t9 = t8;
            t10 = 0x3;
            t9 = (t9 + 0x12);
            for (;;) {
                t6 = 0xC2BE054;
                t11 = *(short *)((t9 + 0x0));
                t9 = (t9 + 0x2);
                t17 = *(int *)((t6 + 0x0));
                t5 = (*(signed char *)(((t17 + t11) + 0x0)));
                if (t5 != 0) {
                    t4 = 0x2;
                    *(unsigned char *)(((t17 + t11) + 0x0)) = t4;
                    t34 = t5;
                    t35 = t6;
                    u37 = u13;
                } else {
                    *(unsigned char *)(((t17 + t11) + 0x0)) = 0x1;
                    t5 = (*(int *)(((int)stk + 24)));
                    t21 = ((t11 << 2) + t5);
                    t5 = (*(short *)((((t11 << 2) + t5) + 0x0)));
                    *(unsigned int *)(((int)stk + 20)) = t5;
                    t4 = (*(short *)((t21 + 0x2)));
                    *(unsigned int *)(((int)stk + 4)) = t4;
                    *(unsigned int *)(((int)stk + 16)) = ((t11 << 2) << 2);
                    t7 = (*(int *)(((int)stk + 4)));
                    t7 = (t7 << 2);
                    t7 = (t7 << 2);
                    t6 = ((((struct o0_int *)0xC2BE04C)->v));
                    *(unsigned int *)(((int)stk + 8)) = t7;
                    t25 = *(int *)(((int)stk + 20));
                    t4 = 0xC2BE040;
                    t5 = (*(int *)((t4 + 0x0)));
                    *(unsigned int *)(((int)stk + 12)) = ((t25 << 2) << 2);
                    t7 = (t7 + t5);
                    t4 = (nlMvClipEdge((((t25 << 2) << 2) + t5), t7, (((t11 << 2) << 2) + t6)));
                    t4 = 0xC2BE044;
                    t5 = 0xC2BE050;
                    t28 = *(int *)((t4 + 0x0));
                    t7 = (*(int *)(((int)stk + 8)));
                    t6 = (*(int *)((t5 + 0x0)));
                    t7 = (t7 + t28);
                    t4 = (nlMvClipEdge(((*(int *)(((int)stk + 12))) + t28), t7, ((*(int *)(((int)stk + 16))) + t6)));
                }
                u13 = u37;
                t10 = (t10 - 0x1);
                t5 = t34;
                t6 = t35;
                if (t10 == 0) {
                    break;
                }
            }
            t6 = 0xC2BE04C;
            t7 = t8;
            t5 = 0xC2BE040;
            t7 = (t7 + 0xC);
            t4 = (nlMvGetFaceVerts((*(int *)((t5 + 0x0))), t7, (*(int *)((t6 + 0x0))), (t8 + 0x12)));
            t6 = 0xC2BE050;
            t7 = t8;
            t5 = 0xC2BE044;
            t7 = (t7 + 0xC);
            t11 = t4;
            t4 = (nlMvGetFaceVerts((*(int *)((t5 + 0x0))), t7, (*(int *)((t6 + 0x0))), (t8 + 0x12)));
            t6 = t11;
            t7 = t4;
            t6 = (t6 | t7);
            if (t6 != 0) {
                t4 = (nlMvPutFaceClip(t11, t7, (t8 + 0xC), (t8 + 0x12), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28)));
            } else {
                t51 = t6;
                t52 = t7;
            }
            t50 = t4;
        } else {
            u53 = u13;
        }
        u13 = u53;
        t4 = t50;
        t5 = (*(int *)(((int)stk + 0)));
        t6 = t51;
        t7 = t52;
        t8 = (t8 + 0x18);
        t12 = (t12 - 1);
        t5 = (t5 + 0xC);
        *(unsigned int *)(((int)stk + 0)) = t5;
    }
}

int FUN_0c06aff0(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_0c06a946();
    (((struct o0_uint *)0xC2BDD54)->v) = 0x0;
    (((struct o8_uchar *)0xC2BDD54)->v) = 0x0;
    (((struct o4_uint *)0xC2BDEB8)->v) = 0x4444444;
    FUN_0c06af94();
    t0 = *(volatile int *)0xFFA00040;
    if (t0 != 0x8201) {
        *(volatile unsigned int *)0xFFA00040 = 0x8201;
    }
    *(volatile unsigned int *)0xFFA00040 = 0x8201;
    if (a5 == 1) {
        FUN_0c067980();
    }
    (((struct o0_uint *)0xC2BDEB8)->v) = 0x0;
    t0 = 0xC2BDEA8;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t1 = (t1 + 0x2);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x4) {
            break;
        }
    }
    FUN_0c06ae04();
    FUN_0c069db8(0x1, 0x1F);
    (((struct o8_uchar *)0xC2BDD54)->v) = ((*(signed char *)0xC2BBD2D) & 0xF);
    t0 = a4;
    if (((((struct o4_int *)0xC2BDD54)->v)) == 0) {
        nlaROMWaitInit(0x0);
        t0 = ((0xF & (~(unsigned char)(*(signed char *)0xC2BDD5C))) >> 1);
    }
    (((struct o0_uint *)0xC2BDD08)->v) = 0x0;
    (((struct o30_uint *)0xC2BDD08)->v) = 0x0;
    FUN_0c068418();
    t1 = FUN_0c06871c();
    t2 = t1;
    if (t1 != 3) {
        t2 = 0x0;
    }
    t1 = FUN_0c06abfc(((((struct o0_int *)0xC2BCD68)->v)), 0xC2BDD60, t0);
    t3 = FUN_0c06ab08(((((struct o4_int *)0xC2BCD68)->v)), 0xC2BDD74, t0);
    FUN_0c06af72();
    t0 = FUN_0c06a9a8(((((struct o20_int *)0xC2BDD54)->v)), 0xC2BDEC0);
    if (t0 != 0) {
        for (;;) {
            t0 = *(volatile int *)0xA05F7418;
            if (t0 == 0) {
                break;
            }
        }
        FUN_0c06af50();
        FUN_0c068392();
    }
    FUN_0c06a99a(0xC2BDD74, 0xC2BDDB8, 0xC2BDEC0, 0xC2BDE94);
    t0 = (FUN_0c06a9b8(0xC2BDD74, 0xC2BDDB8, 0xC2BDE94));
    if (((t2 + t1) + t3) != 0) {
        FUN_0c06ac56(0xC2BDD60, ((((struct o0_int *)0xC2BCD68)->v)));
        FUN_0c06aaaa(0xC2BDD74, ((((struct o4_int *)0xC2BCD68)->v)));
        FUN_0c0686be();
        return (FUN_0c068598());
    }
    return t0;
}

int FUN_0c068f74(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t1;
    register int t3;
    register int t4;
    register int t0;
    register int t5;

    t0 = 0xFFFFFFFF;
    if (((int)a6 >= 0) && ((int)a6 <= (int)0xC)) {
        t1 = ((((a5 << 2) << 2) << 2) + 0xC2BD3F8);
        if ((int)a6 > 0) {
            t2 = 0x0;
            t3 = (0x0 + a7);
            t4 = ((((a5 << 2) << 2) << 2) + 0xC2BD3F8);
            for (;;) {
                t5 = *(signed char *)((t3 + 0x0));
                t3 = (t3 + 0x1);
                t2 = (t2 + 0x1);
                *(unsigned char *)((t4 + 0x0)) = t5;
                t4 = (t4 + 0x1);
                if ((int)t2 >= (int)a6) {
                    break;
                }
            }
            t1 = t4;
        }
        if ((int)(*(int *)((((a5 << 2) + 0xC2B3CCC) + 0x0))) > 0) {
            t2 = 0x0;
            t3 = t1;
            for (;;) {
                t1 = *(signed char *)((((((a5 << 2) << 2) << 1) + 0xC2B3D48) + t2));
                t2 = (t2 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = t1;
                t3 = (t3 + 0x1);
                if ((int)t2 >= (int)(*(int *)((((a5 << 2) + 0xC2B3CCC) + 0x0)))) {
                    break;
                }
            }
        }
        (((struct o0_uchar *)0xC2BDBB8)->v) = 0x21;
        (((struct o1_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3F);
        (((struct o2_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3C);
        (((struct o3_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3D);
        (((struct o4_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3E);
        (((struct o5_uchar *)0xC2BDBB8)->v) = a4;
        (((struct o6_uchar *)0xC2BDBB8)->v) = a5;
        (((struct o7_uchar *)0xC2BDBB8)->v) = a6;
        if ((int)a6 > 0) {
            t1 = 0x0;
            t2 = 0xC2BDBC0;
            t3 = a7;
            for (;;) {
                t4 = *(signed char *)((t3 + 0x0));
                t3 = (t3 + 0x1);
                t1 = (t1 + 0x1);
                *(unsigned char *)((t2 + 0x0)) = t4;
                t2 = (t2 + 0x1);
                if ((int)t1 >= (int)a6) {
                    break;
                }
            }
        }
        t1 = (a6 + 0x7);
        if ((int)(a6 + 0x7) < 0) {
            t1 = ((a6 + 0x7) + 0x3);
        }
        t2 = *(signed char *)((((FUN_0c067ba0(0x86, 0x0, 0x20, 0xC2BDBB8, (((t1 >> 1) >> 1) + 0x1))) + 0x16) + 0x0));
        *(unsigned int *)0xC2B3CC0 = (unsigned char)t2;
        return (unsigned char)t2;
    }
    return t0;
}
