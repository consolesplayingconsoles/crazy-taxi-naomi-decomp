/* Straight-line functions with calls and guards (batch gen_o): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c0659d0(void);
int FUN_0c065a80(void);
int FUN_0c065b60(int);
int FUN_0c065be0(int, float);
int FUN_0c065c60(void);
int FUN_0c066cd0(int, int, int, int);
int FUN_0c067ac8(int, int);
int FUN_0c0684ac(int, int);
int FUN_0c068598(void);
int FUN_0c06aaaa(int, int);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int, int, int);
int nlCalcVector(int, int);
int nlCreateTextureParamA(int);
int nlDecMatrixPtr(int);
int nlGetMatrix8(int);
int nlLoadRechangeMatrix(int);
int nlMultiMatrix(int);
int nlMultiPushedMatrix(void);
int nlPopMatrix(int);
int nlPrintSetGarbagedTexture(void);
int nlPushMatrix(int);
int nlTransposeMatrix(void);
int thunk_FUN_0c080110_0c0626e0(int);
int FUN_0c06a032(int a4, int a5, int a6);
float FUN_0c9dfd20(int a4);
int FUN_0c065770(int a4, float f4);
int FUN_0c0657a0(int a4, float f4);
int FUN_0c0e5aa0(void);
int nlaGetCreditSound(void);
int nlLightDiffuse(int a4, int a5);
int nlChgObjectTexParam(int a4, int a5, int a6, int a7);
int FUN_0c068808(int a4);
int FUN_0c06aa80(int a4);
int nlLoadDummyTexture(void);
int nlMakeModelViewProjectMatrix(void);
int nlMakeFastModelProjectMatrixVM(void);
int FUN_0c06ac56(int a4, int a5);
int FUN_0c0e0790(void);
int FUN_0c066720(int a4, int a5, int a6);
int FUN_0c0686be(void);
int FUN_0c0686e4(void);
void FUN_0c066680(int a4, int a5, int a6);
int FUN_0c06b594(void);
int nlPrintInitFontTexture(void);
int nlObjPut(int a4);
int nlObjPutUseViewMatrix(int a4);
int FUN_0c065c80(void);
void FUN_0c06af72(void);
void FUN_0c06af50(void);

int FUN_0c06a032(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    *(volatile unsigned int *)0xA05F7004 = (unsigned short)a4;
    *(volatile unsigned int *)0xA05F7000 = ((((unsigned int)(a4 & 0xFFFF0000) >> 16) | (*(int *)0xC2BDD04)) | 0x8000);
    t0 = 0x8000;
    t1 = a5;
    t2 = ((unsigned int)a6 >> 1);
    for (;;) {
        t3 = t2 == 0;
        t2 = (t2 - 1);
        if (t3) {
            break;
        }
        t3 = *(volatile int *)0xA05F7008;
        t0 = t3;
        *(unsigned short *)((t1 + 0x0)) = t0;
        t1 = (t1 + 0x2);
    }
    return 0xC2BDD04;
}

float FUN_0c9dfd20(int a4)
{
    register float u2;
    register int t0;
    register int t1;

    t0 = *(short *)(((a4 + 0x4) + 0x0));
    t1 = *(short *)((((a4 + 0x4) + 0x2) + 0x0));
    u2 = *(float *)0xC0920A8;
    (((struct o8_float *)0xC1FDE74)->v) = ((float)(unsigned char)t0 * u2);
    (((struct o4_float *)0xC1FDE74)->v) = ((float)(unsigned char)((unsigned int)t0 >> 8) * u2);
    (((struct o0_float *)0xC1FDE74)->v) = ((float)(unsigned char)t1 * u2);
    return ((float)(unsigned char)t0 * u2);
}

int FUN_0c065770(int a4, float f4)
{
    if (((*(int *)((a4 + 0x4))) & 2) == 0) {
        FUN_0c0659d0();
    }
    FUN_0c065c60();
    return FUN_0c065be0(a4, f4);
}

int FUN_0c0657a0(int a4, float f4)
{
    if (((*(int *)((a4 + 0x4))) & 2) == 0) {
        FUN_0c065a80();
    }
    FUN_0c065c80();
    return FUN_0c065be0(a4, f4);
}

int FUN_0c0e5aa0(void)
{
    nlTransposeMatrix();
    nlCalcVector(0xC2ADD88, 0xC2ADDA0);
    nlCalcVector(0xC1AFBD8, 0xC094B80);
    return nlTransposeMatrix();
}

int nlaGetCreditSound(void)
{
    register int t0;

    t0 = (((struct o4_int *)0xC2BDE6C)->v);
    if (t0 == ((((struct o0_int *)0xC2BDE6C)->v))) {
        return 0x0;
    }
    (((struct o4_uint *)0xC2BDE6C)->v) = ((t0 + 0x1) & 0xF);
    return (*(int *)((0xC2BDE2C + (t0 << 2))));
}

int nlLightDiffuse(int a4, int a5)
{
    (((struct o14_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o18_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o1C_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = ((((struct o4_float *)((a5 + 0x4)))->v));
    (((struct o20_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = ((((struct o4_float *)(((a5 + 0x4) + 0x4)))->v));
    return 0x20;
}

int nlChgObjectTexParam(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t2;

    t0 = a4;
    t1 = a4;
    for (;;) {
        if ((*(int *)((t1 + 0x4))) != 0) {
            t0 = (*(int *)((t1 + 0x4)));
            t2 = (FUN_0c066cd0(t0, a5, a6, a7));
        } else {
            t3 = t0;
        }
        t4 = (*(int *)((t1 + 0x2C)));
        t0 = t3;
        if (t4 != 0) {
            t0 = (*(int *)((t1 + 0x2C)));
            t2 = (((int (*)(int))(nlChgObjectTexParam))(t0));
        } else {
            t3 = t0;
        }
        t4 = (*(int *)((t1 + 0x30)));
        t0 = t3;
        if (t4 != 0) {
            t1 = (*(int *)((t1 + 0x30)));
            continue;
        }
        break;
    }
    return t2;
}

int FUN_0c068808(int a4)
{
    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + 0x1);
    return 0x1;
}

int FUN_0c06aa80(int a4)
{
    register int t1;
    register int t4;

    t1 = 0x0;
    if ((int)(*(int *)((a4 + 0x4))) >= (int)0x2) {
        t1 = 0x1;
    }
    t4 = t1;
    if ((int)(*(int *)((a4 + 0x8))) >= (int)0x2) {
        t4 = (t1 + 0x1);
    }
    if (t4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0x1;
    }
    return t4;
}

int nlLoadDummyTexture(void)
{
    kmCreateTextureSurface(0xC2A9500, ((((struct o0_short *)0xC158EA8)->v)), ((((struct o2_short *)0xC158EA8)->v)), ((((struct o4_int *)0xC158EA8)->v)));
    kmLoadTexture(0xC2A9500, ((((struct o8_int *)0xC158EA8)->v)), 0x0, 0x0);
    return nlCreateTextureParamA(0xC2A9500);
}

int nlMakeModelViewProjectMatrix(void)
{
    nlPushMatrix(((((struct oC_int *)0xC2ADA5C)->v)));
    nlMultiMatrix(((((struct o0_int *)0xC2ADA5C)->v)));
    nlMultiPushedMatrix();
    nlGetMatrix8(0xC2ADC30);
    return nlPopMatrix(0x1);
}

int nlMakeFastModelProjectMatrixVM(void)
{
    nlPushMatrix(0xC2ADC70);
    nlMultiMatrix(((((struct oC_int *)0xC2ADA5C)->v)));
    nlMultiMatrix(((((struct o0_int *)0xC2ADA5C)->v)));
    nlMultiPushedMatrix();
    return nlDecMatrixPtr(0x1);
}

int FUN_0c06ac56(int a4, int a5)
{
    register int t5;

    *(unsigned char *)((a5 + 0x0)) = ((((*(int *)((a4 + 0x4))) << 2) << 2) + (*(int *)((a4 + 0x8))));
    *(unsigned char *)((a5 + 0x1)) = (*(signed char *)(((a4 + 0x10) + 0x0)));
    *(unsigned char *)((a5 + 0x2)) = (*(signed char *)((a4 + 0x11)));
    *(unsigned char *)((a5 + 0x3)) = (*(signed char *)((a4 + 0x12)));
    t5 = *(signed char *)((a4 + 0x13));
    *(unsigned char *)((a5 + 0x4)) = t5;
    return t5;
}

int FUN_0c0e0790(void)
{
    int stk[128];
    register int t0;
    register int t1;

    t0 = ((int)stk + 0);
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(float *)((t0 + 0x0)) = 0.0f;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x80) {
            break;
        }
    }
    return (thunk_FUN_0c080110_0c0626e0(((int)stk + 0)));
}

int FUN_0c066720(int a4, int a5, int a6)
{
    register int t5;
    register int t6;

    *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) & 0xFFF9FFFF);
    if (a5 != 0) {
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) | 0x40000);
    }
    if (a6 != 0) {
        t5 = *(int *)(((a4 + 0x18) + 0x8));
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = (t5 | 0x20000);
        return (t5 | 0x20000);
    }
    return t6;
}

int FUN_0c0686be(void)
{
    *(unsigned short *)0xC2BCD70 = (FUN_0c067ac8(0xC2BCD72, 0x10));
    FUN_0c0684ac(0xC2BCD70, 0xC2BCD82);
    return FUN_0c068598();
}

int FUN_0c0686e4(void)
{
    *(unsigned short *)0xC2BCD82 = (FUN_0c067ac8(0xC2BCD84, 0x10));
    FUN_0c0684ac(0xC2BCD82, 0xC2BCD70);
    return FUN_0c068598();
}

void FUN_0c066680(int a4, int a5, int a6)
{
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) & 0x3FFFFFF);
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) | (((a5 & 0x7) << 29) | ((((a6 & 0x7) << 16) << 8) << 2)));
}

int FUN_0c06b594(void)
{
    FUN_0c06ac56(0xC2BDD60, ((((struct o0_int *)0xC2BCD68)->v)));
    FUN_0c06aaaa(0xC2BDD74, ((((struct o4_int *)0xC2BCD68)->v)));
    FUN_0c0686be();
    return (FUN_0c068598());
}

int nlPrintInitFontTexture(void)
{
    register int t0;

    (((struct o0_uint *)0xC2A9974)->v) = 0xA2000009;
    (((struct o4_uint *)0xC2A9974)->v) = 0x80000000;
    (((struct o8_uint *)0xC2A9974)->v) = 0x949004C7;
    t0 = nlPrintSetGarbagedTexture();
    (((struct o10_uint *)0xC2A9974)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0xC2A9974)->v) = 0x0;
    return t0;
}

int nlObjPut(int a4)
{
    if (((*(int *)((a4 + 0x4))) & 2) == 0) {
        FUN_0c0659d0();
    }
    FUN_0c065c60();
    return FUN_0c065b60(a4);
}

int nlObjPutUseViewMatrix(int a4)
{
    if (((*(int *)((a4 + 0x4))) & 2) == 0) {
        FUN_0c065a80();
    }
    FUN_0c065c80();
    return FUN_0c065b60(a4);
}

int FUN_0c065c80(void)
{
    nlPushMatrix(0x0);
    nlLoadRechangeMatrix(0xC2ADC70);
    nlMultiMatrix(((((struct oC_int *)0xC2ADA5C)->v)));
    return nlMultiMatrix(((((struct o0_int *)0xC2ADA5C)->v)));
}

void FUN_0c06af72(void)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;

    t0 = 0x0;
    t1 = 0xC2BDEC0;
    t2 = ((*(int *)0xC2BCD58) + 0x8);
    for (;;) {
        t3 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t0 = (t0 + 0x2);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
        t3 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x38) {
            break;
        }
    }
}

void FUN_0c06af50(void)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;

    t0 = 0x0;
    t1 = ((*(int *)0xC2BCD58) + 0x8);
    t2 = 0xC2BDEC0;
    for (;;) {
        t3 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t0 = (t0 + 0x2);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
        t3 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x38) {
            break;
        }
    }
}
