/* Straight-line functions with calls and guards (batch gen_c): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c060960(int, int, int, int);
float FUN_0c061690(float);
float nlSin(int);
float nlSinf(float);
int FUN_0c0627a0(int, ...);
int FUN_0c0682b0(void);
int FUN_0c0682fe(void);
int FUN_0c068598(void);
int FUN_0c0686be(void);
int FUN_0c06a48a(void);
int FUN_0c06a586(int, int);
int FUN_0c06a76a(void);
int FUN_0c06a7f8(int, int);
int FUN_0c06af72(void);
int nlMultiLineSub(int, int);
int FUN_0c071a82(int, int, float);
int FUN_0c072562(int, int, float);
int FUN_0c075b02(int, int, float);
int FUN_0c076aa2(int, int, float);
int kmSetEORCallback(int, int);
int FUN_0c07fed2(int, int);
int kmSetFogTable(int);
int kmGetFreeTextureMem(int, int);
int FUN_0c088eac(int);
int kmfSetTimeOutCount(int, int, float, float, float, float, float);
int nlCalcPoint(int, int);
int nlCreateVertexBuffer_clx16(int, int, int, int);
int nlGetMatrix(int);
int nlGetMatrix8(int);
int nlLoadRechangeMatrix(int);
int nlMultiMatrix(int);
int nlMultiMatrix8(int);
int nlMultiMatrixRevOrder(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlSysMetricsDiffTime(int, int);
int nlSysMetricsScaleTime(int);
int nlUnitMatrix(void);
int nlProjectScreen3D(int a4, int a5);
int FUN_0c064b60(void);
int FUN_0c064bb0(void);
int FUN_0c06b6e2(void);
int FUN_0c06b6c2(void);
int nlRand(void);
int nlObjPutSetLightDirectionV(int a4);
int FUN_0c067390(int a4, float f4, float f5, float f6);
int FUN_0c0673b0(int a4, float f4, float f5, float f6);
int FUN_0c068374(int a4, int a5);
int FUN_0c090a48(int a4);
int FUN_0c06bc90(int a4, int a5);
int FUN_0c06bdc0(int a4, int a5);
int FUN_0c06bec0(int a4, int a5);
int FUN_0c06bde0(int a4, int a5);
int nlPushUnitMatrix(void);
int FUN_0c065c60(void);
void FUN_0c066700(int a4, int a5);
void FUN_0c06a7b4(int a4, int a5);
int FUN_0c06b77a(void);
int texFreeMem(void);
float nlCos(int a4);
void FUN_0c06a524(int a4, int a5);
int FUN_0c0786f2(int a4);
float nlRandom(void);
float nlCosf(float f4);
int FUN_0c065800(float f4, float f5, float f6);
void FUN_0c066750(int a4, float f4, float f5, float f6);
int FUN_0c0674d0(int a4, int a5);
void FUN_0c0684ac(int a4, int a5);
void FUN_0c06a50e(int a4, int a5);
void FUN_0c06a79e(int a4, int a5);
int FUN_0c06aa3a(int a4, int a5, int a6, int a7);
void nlMvInitParam(void);
int FUN_0c060df0(void);
int nlSysMetricsCpuPowerGet(void);
int FUN_0c06a9fc(int a4, int a5, int a6, int a7);
int nlaInitUserBackup(int a4, int a5);
float FUN_0c061710(float f4);
float FUN_0c061720(float f4);
int nlObjPutLoadTextureOnce(void);
int FUN_0c065700(void);
int FUN_0c06a9a8(int a4, int a5, int a6, int a7);
int FUN_0c060aa0(int a4, int a5, int a6, int a7);
int nlSysMetricsCpuPowerStart(void);
int nlSysSetTimeOutCount(int a4, int a5, float f4, float f5, float f6, float f7, float f8);
int nlPushMultiViewMatrix(void);
int nlObjPutSetFadeColorBase(float f4, float f5, float f6);
int nlObjPutSetFadeColorOffset(float f4, float f5, float f6);
int FUN_0c0687b0(int a4);
int FUN_0c06a99a(int a4, int a5, int a6, int a7);
int FUN_0c06a9b8(int a4, int a5, int a6, int a7);
int nlaUpdateUserBackup(void);
void FUN_0c0700c4(int a4);
void FUN_0c0700d8(int a4);
float FUN_0c090a74(int a4);
int FUN_0c06beb0(int a4, int a5);
int nlMultiPushedMatrix(void);
int FUN_0c0687fe(int a4);
void FUN_0c06b322(int a4);
int getSystemMetrics(void);
int nlMultiViewMatrix(void);
int FUN_0c06b716(int a4, int a5);
int FUN_0c090a6c(int a4);
void nlSetCommonTextureOffset(int a4);
int thunk_kmSetFogTable(int a4);
void FUN_0c060760(int a4);
void FUN_0c0608f0(int a4);
int nlSysMetricsReadTimer(void);
int FUN_0c060f60(void);
void FUN_0c060f40(int a4);
int FUN_0c060f70(void);
void nlRandomSeed(int a4);
void FUN_0c061d80(int a4);
void FUN_0c0625e0(int a4);
int thunk_FUN_0c080110_0c0626e0(int a4);
void FUN_0c0656d0(float f4);
void FUN_0c066450(int a4);
int FUN_0c066980(void);
void FUN_0c067020(int a4);
void FUN_0c067350(int a4);
void FUN_0c068d18(int a4);
int FUN_0c06a580(void);
float FUN_0c06aa7a(void);
int FUN_0c06adcc(void);
int FUN_0c06b32c(void);
int FUN_0c06afcc(void);
int FUN_0c06b69a(void);
void nlLineSetDiv(float f4);
int FUN_0c06f84e(void);
void nlFatalErrorReturn(void);
void FUN_0c06339c(void);
void nlLoadMatrix33on44_tail_0c077830(void);
void FUN_0c063434(void);
void FUN_0c06d8d0(void);
int nlMultiLineTrnsl(int a4);
int nlMultiLineUseViewMatrixTrnsl(int a4);
void FUN_0c090a40(int a4);
void FUN_0c090a44(int a4);
void FUN_0c091f9c(int a4);
void FUN_0c0920a0(int a4);
int FUN_0c072560(int a4, int a5);
int FUN_0c071a80(int a4, int a5);
int FUN_0c076aa0(int a4, int a5);
int FUN_0c075b00(int a4, int a5);

int nlProjectScreen3D(int a4, int a5)
{
    nlPushMatrix(0xC2ADBF0);
    nlCalcPoint(a4, a5);
    return nlPopMatrix(0x1);
}

int FUN_0c064b60(void)
{
    nlPushMatrix((*(int *)0xC2ADA68));
    nlMultiPushedMatrix();
    nlGetMatrix8(0xC2ADC30);
    return nlPopMatrix(0x1);
}

int FUN_0c064bb0(void)
{
    nlPushMatrix((*(int *)0xC2ADA5C));
    nlMultiPushedMatrix();
    nlGetMatrix(0xC2ADBF0);
    return nlPopMatrix(0x1);
}

int FUN_0c06b6e2(void)
{
    register int t0;

    for (;;) {
        t0 = *(volatile int *)0xA05F7418;
        if (t0 == 0) {
            break;
        }
    }
    FUN_0c0682fe();
    FUN_0c06af72();
    return FUN_0c06a99a(0xC2BDD74, 0xC2BDDB8, 0xC2BDEC0, 0xC2BDE94);
}

int FUN_0c06b6c2(void)
{
    register int t0;

    for (;;) {
        t0 = *(volatile int *)0xA05F7418;
        if (t0 == 0) {
            break;
        }
    }
    FUN_0c0682b0();
    FUN_0c06af72();
    return FUN_0c06a99a(0xC2BDD74, 0xC2BDDB8, 0xC2BDEC0, 0xC2BDE94);
}

int nlRand(void)
{
    register int t0;

    t0 = *(int *)0xC1AF980;
    *(unsigned int *)0xC1AF980 = ((t0 * 0x41C64E6D) + 0x3039);
    return (((unsigned int)((t0 * 0x41C64E6D) + 0x3039) >> 16) & 0x7FFF);
}

int nlObjPutSetLightDirectionV(int a4)
{
    (((struct o0_float *)0xC1AFA08)->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)0xC1AFA08)->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)0xC1AFA08)->v) = ((((struct o8_float *)(a4))->v));
    (((struct oC_float *)0xC1AFA08)->v) = (((((struct o8_float *)(a4))->v)) + 1.0f);
    return 0xC;
}

int FUN_0c067390(int a4, float f4, float f5, float f6)
{
    (((struct o34_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = f4;
    (((struct o38_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = f5;
    (((struct o3C_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = f6;
    return 0x3C;
}

int FUN_0c0673b0(int a4, float f4, float f5, float f6)
{
    (((struct o4C_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = f4;
    (((struct o50_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = f5;
    (((struct o54_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = f6;
    return 0x54;
}

int FUN_0c068374(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x38;
    t1 = (a5 + 0x8);
    t2 = (a4 + 0x8);
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
    }
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    return t0;
}

int FUN_0c090a48(int a4)
{
    register int t3;
    register int t0;

    t0 = *(short *)((a4 + 0x2));
    t3 = 0xA;
    if ((int)t0 >= (int)0x11) {
    } else {
        t3 = t0;
        if ((int)t0 >= (int)0x9) {
            t3 = 0x9;
        }
    }
    *(unsigned int *)0xC094B7C = (t3 << 2);
    return (t3 << 2);
}

int FUN_0c06bc90(int a4, int a5)
{
    kmSetEORCallback(a5, 0x0);
    *(unsigned int *)0xC2BDFA8 = a5;
    return 0x1;
}

int FUN_0c06bdc0(int a4, int a5)
{
    *(unsigned int *)(((0xC0001C0 + ((int)((int)(*(short *)((((a4 - 4) << 1) + 0xC1B00B8))) / (int)0x8))) + 0x0)) = a5;
    return 0x1;
}

int FUN_0c06bec0(int a4, int a5)
{
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((0xC0001C0 + ((int)((int)(*(short *)((((a4 - 4) << 1) + 0xC1B00B8))) / (int)0x8)))));
    return 0x1;
}

int FUN_0c06bde0(int a4, int a5)
{
    FUN_0c07fed2(a5, 0x0);
    *(unsigned int *)0xC2BDFD4 = a5;
    return 0x1;
}

int nlPushUnitMatrix(void)
{
    register int t0;

    t0 = nlPushMatrix(0x0);
    nlUnitMatrix();
    return t0;
}

int FUN_0c065c60(void)
{
    nlPushMatrix(0x0);
    nlLoadRechangeMatrix(0xC2ADC70);
    return nlMultiMatrix((*(int *)0xC2ADA68));
}

void FUN_0c066700(int a4, int a5)
{
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) & 0xFFFF9FFF);
    if (a5 != 0) {
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) | 0x2000);
    }
}

void FUN_0c06a7b4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = ((0xC2BCD94 + a4) + 0x2C);
    t2 = a5;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(signed char *)((t1 + 0x0)));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t2 + 0x0)) = t3;
        t2 = (t2 + 0x1);
    }
}

int FUN_0c06b77a(void)
{
    FUN_0c06a76a();
    FUN_0c0686be();
    return (FUN_0c068598());
}

int texFreeMem(void)
{
    int stk[2];

    kmGetFreeTextureMem(((int)stk + 0), (((int)stk + 0) + 0x4));
    return (*(int *)(((int)stk + 0)));
}

float nlCos(int a4)
{
    register int t1;

    t1 = (unsigned short)a4;
    if ((int)(unsigned short)a4 > (int)0x8000) {
        t1 = (0x10000 - (unsigned short)a4);
    }
    return nlSin((0x4000 - t1));
}

void FUN_0c06a524(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = ((unsigned int)a4 >> 2);
    t1 = a5;
    t2 = (0xA0200218 + a4);
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
    }
}

int FUN_0c0786f2(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = *(short *)(((int)_builtin_get_gbr() + 2));
    t1 = *(short *)(((a4 + 0x6) + 0x0));
    t3 = *(short *)(((((t1 + t0) + (t1 + t0)) << 2) + (*(int *)(((int)_builtin_get_gbr() + 24)))));
    *(unsigned int *)(((int)_builtin_get_gbr() + 8)) = (t3 << 21);
    return (t3 << 21);
}

float nlRandom(void)
{
    register int t0;

    t0 = nlRand();
    return ((float)t0 * (*(float *)0xC061844));
}

float nlCosf(float f4)
{
    return nlSinf(((-_builtin_fabsf(f4)) + (*(float *)0xC061480)));
}

int FUN_0c065800(float f4, float f5, float f6)
{
    (((struct o0_float *)0xC1AFA08)->v) = f4;
    (((struct o4_float *)0xC1AFA08)->v) = f5;
    (((struct o8_float *)0xC1AFA08)->v) = f6;
    (((struct oC_float *)0xC1AFA08)->v) = (f6 + 1.0f);
    return 0xC;
}

void FUN_0c066750(int a4, float f4, float f5, float f6)
{
    (((struct o40_float *)((a4 + 0x18)))->v) = f4;
    (((struct o44_float *)((a4 + 0x18)))->v) = f5;
    (((struct o48_float *)((a4 + 0x18)))->v) = f6;
}

int FUN_0c0674d0(int a4, int a5)
{
    *(unsigned short *)((((short)((short)a4 * (short)0xB0) + 0xC2ADD20) + 0x2)) = a5;
    return a5;
}

void FUN_0c0684ac(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = 0x12;
    t2 = a5;
    for (;;) {
        t3 = t1 == 0;
        t1 = (t1 - 1);
        if (t3) {
            break;
        }
        t3 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t2 + 0x0)) = t3;
        t2 = (t2 + 0x1);
    }
}

void FUN_0c06a50e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = ((unsigned int)a4 >> 2);
    t1 = a5;
    t2 = 0xA0200218;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
    }
}

void FUN_0c06a79e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = 0xC2BCDC0;
    t2 = a5;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(signed char *)((t1 + 0x0)));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t2 + 0x0)) = t3;
        t2 = (t2 + 0x1);
    }
}

int FUN_0c06aa3a(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = (((struct o44_int *)((*(int *)0xC2BDD50)))->v);
    return ((int (*)(int, int, int, int))((t1 + 0xA0000000)))((t1 + 0xA0000000), a5, a6, a7);
}

void nlMvInitParam(void)
{
    (((struct o0_uint *)0xC2BE08C)->v) = 0x81000000;
    (((struct o4_uint *)0xC2BE08C)->v) = 0x0;
    (((struct o8_uint *)0xC2BE08C)->v) = 0x81000040;
    (((struct oC_uint *)0xC2BE08C)->v) = 0x20000000;
}

int FUN_0c060df0(void)
{
    register int t0;
    register int t2;

    t0 = nlSysMetricsReadTimer();
    t2 = nlSysMetricsDiffTime((*(int *)0xC2A9704), t0);
    return nlSysMetricsScaleTime(t2);
}

int nlSysMetricsCpuPowerGet(void)
{
    register int t0;
    register int t2;

    t0 = nlSysMetricsReadTimer();
    t2 = nlSysMetricsDiffTime((*(int *)0xC2A9704), t0);
    return nlSysMetricsScaleTime(t2);
}

int FUN_0c06a9fc(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0xC2BDD50) + 0x8));
    return ((int (*)(int, int, int, int))((t1 + 0xA0000000)))((t1 + 0xA0000000), a5, a6, a7);
}

int nlaInitUserBackup(int a4, int a5)
{
    register int t0;

    for (;;) {
        t0 = *(volatile int *)0xA05F7418;
        if (t0 == 0) {
            break;
        }
    }
    return FUN_0c06a586(a4, a5);
}

float FUN_0c061710(float f4)
{
    register float t0;

    t0 = FUN_0c061690(f4);
    return (t0 / (*(float *)0xC061748));
}

float FUN_0c061720(float f4)
{
    register float t0;

    t0 = FUN_0c061690(f4);
    return (t0 / 0.693147123f);
}

int nlObjPutLoadTextureOnce(void)
{
    return (FUN_0c0627a0(0x0));
}

int FUN_0c065700(void)
{
    *(float *)0xC2AD9C4 = (*(float *)0xC1AFA00);
    *(unsigned int *)0xC2ADD10 = 0x0;
    return 0xC2ADD10;
}

int FUN_0c06a9a8(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0xC2BDD50) + 0x1C));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int FUN_0c060aa0(int a4, int a5, int a6, int a7)
{
    if ((*(int *)0xC2A95B0) == 1) {
        return FUN_0c060960(a4, a5, a6, a7);
    }
    return nlCreateVertexBuffer_clx16(a4, a5, a6, a7);
}

int nlSysMetricsCpuPowerStart(void)
{
    register int t0;

    t0 = nlSysMetricsReadTimer();
    *(unsigned int *)0xC2A9704 = t0;
    return t0;
}

int nlSysSetTimeOutCount(int a4, int a5, float f4, float f5, float f6, float f7, float f8)
{
    return kmfSetTimeOutCount(a4, a5, f4, f5, f6, f7, f8);
}

int nlPushMultiViewMatrix(void)
{
    nlPushMatrix((*(int *)0xC2ADA5C));
    return nlMultiPushedMatrix();
}

int nlObjPutSetFadeColorBase(float f4, float f5, float f6)
{
    (((struct o0_float *)0xC1AFA18)->v) = f4;
    (((struct o4_float *)0xC1AFA18)->v) = f5;
    (((struct o8_float *)0xC1AFA18)->v) = f6;
    return 0x8;
}

int nlObjPutSetFadeColorOffset(float f4, float f5, float f6)
{
    (((struct o0_float *)0xC1AFA28)->v) = f4;
    (((struct o4_float *)0xC1AFA28)->v) = f5;
    (((struct o8_float *)0xC1AFA28)->v) = f6;
    return 0x8;
}

int FUN_0c0687b0(int a4)
{
    *(unsigned int *)((a4 + 0x4)) = (((*(int *)((a4 + 0x4))) + 0x1) + 0x1);
    return 0x1;
}

int FUN_0c06a99a(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0xC2BDD50) + 0x18));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int FUN_0c06a9b8(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0xC2BDD50) + 0x20));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int nlaUpdateUserBackup(void)
{
    register int t0;

    for (;;) {
        t0 = *(volatile int *)0xA05F7418;
        if (t0 == 0) {
            break;
        }
    }
    return FUN_0c06a48a();
}

void FUN_0c0700c4(int a4)
{
    int stk[1];

    *(unsigned short *)(((((int)stk + 0) + 0x2) + 0x0)) = a4;
}

void FUN_0c0700d8(int a4)
{
    int stk[1];

    *(unsigned short *)(((((int)stk + 0) + 0x2) + 0x0)) = a4;
}

float FUN_0c090a74(int a4)
{
    return (float)(*(short *)((a4 + 0x2)));
}

int FUN_0c06beb0(int a4, int a5)
{
    *(unsigned int *)((a5 + 0x0)) = (*(int *)(((a4 << 2) + 0xC2BDFA8)));
    return 0x1;
}

int nlMultiPushedMatrix(void)
{
    return nlMultiMatrix8(((*(int *)0xC2ADA44) - 64));
}

int FUN_0c0687fe(int a4)
{
    *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + 0x1);
    return 0x1;
}

void FUN_0c06b322(int a4)
{
    *(volatile unsigned int *)0xA05F7068 = (~(unsigned char)a4);
}

int getSystemMetrics(void)
{
    return FUN_0c088eac(0xC2A963C);
}

int nlMultiViewMatrix(void)
{
    return nlMultiMatrixRevOrder((*(int *)0xC2ADA5C));
}

int FUN_0c06b716(int a4, int a5)
{
    return FUN_0c06a7f8(a4, a5);
}

int FUN_0c090a6c(int a4)
{
    return (*(short *)((a4 + 0x2)));
}

void nlSetCommonTextureOffset(int a4)
{
    *(unsigned int *)0xC2AD9E0 = a4;
}

int thunk_kmSetFogTable(int a4)
{
    return kmSetFogTable(a4);
}

void FUN_0c060760(int a4)
{
    *(unsigned int *)0xC2A955C = a4;
}

void FUN_0c0608f0(int a4)
{
    *(unsigned int *)0xC2A95AC = a4;
}

int nlSysMetricsReadTimer(void)
{
    register int t0;

    t0 = *(volatile int *)0xFFD8000C;
    return t0;
}

int FUN_0c060f60(void)
{
    return (*(int *)0xC2A9684);
}

void FUN_0c060f40(int a4)
{
    *(volatile unsigned int *)0xA05F811C = a4;
}

int FUN_0c060f70(void)
{
    return (*(int *)0xC2A9688);
}

void nlRandomSeed(int a4)
{
    *(unsigned int *)0xC1AF980 = a4;
}

void FUN_0c061d80(int a4)
{
    *(unsigned int *)0xC1AF988 = a4;
}

void FUN_0c0625e0(int a4)
{
    *(unsigned int *)0xC2A9984 = a4;
}

int thunk_FUN_0c080110_0c0626e0(int a4)
{
    return kmSetFogTable(a4);
}

void FUN_0c0656d0(float f4)
{
    *(float *)0xC1FDEE8 = f4;
}

void FUN_0c066450(int a4)
{
    *(unsigned int *)0xC2ADD10 = a4;
}

int FUN_0c066980(void)
{
    return (*(int *)0xC2ADD1C);
}

void FUN_0c067020(int a4)
{
    *(unsigned int *)0xC2AD9E0 = a4;
}

void FUN_0c067350(int a4)
{
    *(unsigned int *)0xC1AFB24 = a4;
}

void FUN_0c068d18(int a4)
{
    *(unsigned int *)0xC2B3CC8 = a4;
}

int FUN_0c06a580(void)
{
    return 0x3EF4;
}

float FUN_0c06aa7a(void)
{
    return (*(float *)0xC1B0240);
}

int FUN_0c06adcc(void)
{
    return 0xC2BDD60;
}

int FUN_0c06b32c(void)
{
    return 0xC2BDD74;
}

int FUN_0c06afcc(void)
{
    return (*(int *)0xC2BDD58);
}

int FUN_0c06b69a(void)
{
    return 0xC01F400;
}

void nlLineSetDiv(float f4)
{
    *(float *)0xC1B0188 = f4;
}

int FUN_0c06f84e(void)
{
    return 0xC159528;
}

void nlFatalErrorReturn(void)
{
    
}

void FUN_0c06339c(void)
{
    
}

void nlLoadMatrix33on44_tail_0c077830(void)
{
    
}

void FUN_0c063434(void)
{
    
}

void FUN_0c06d8d0(void)
{
    
}

int nlMultiLineTrnsl(int a4)
{
    return nlMultiLineSub(a4, 0x1);
}

int nlMultiLineUseViewMatrixTrnsl(int a4)
{
    return nlMultiLineSub(a4, 0x3);
}

void FUN_0c090a40(int a4)
{
    
}

void FUN_0c090a44(int a4)
{
    
}

void FUN_0c091f9c(int a4)
{
    
}

void FUN_0c0920a0(int a4)
{
    
}

int FUN_0c072560(int a4, int a5)
{
    return FUN_0c072562(a4, a5, 1.0f);
}

int FUN_0c071a80(int a4, int a5)
{
    return FUN_0c071a82(a4, a5, 1.0f);
}

int FUN_0c076aa0(int a4, int a5)
{
    return FUN_0c076aa2(a4, a5, 1.0f);
}

int FUN_0c075b00(int a4, int a5)
{
    return FUN_0c075b02(a4, a5, 1.0f);
}
