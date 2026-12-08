/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_j): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
int FUN_0c08498e(float, float, float);
int FUN_0c0849da(void);
int FUN_0c0c0340(int);
int FUN_0c0c465c(int);
int FUN_0c0d8450(int, int, int);
int FUN_0c0d8c50(int, int, int, int);
int FUN_0c0d9450(int, int, int, int);
int FUN_0c0d9ca0(float);
float FUN_0c0d9e90(int);
float FUN_0c0da410(int);
float nlTan(int);
int FUN_0c0da920(void);
int FUN_0c0daf70(int);
int nlSetPaletteData(int, int, int);
int nlCopyMatrix(int, int);
int FUN_0c0dbda0(int);
int FUN_0c0dbe40(int, int);
int nlMultiMatrix(int);
int FUN_0c0dc220(void);
int FUN_0c0dc460(int);
int nlPushMatrix(int);
int nlRotateAxeSC(int, float, float);
int FUN_0c0dcc70(float, float, float);
float FUN_0c0dcea0(int);
int nlUnitVector(int);
int nlInvLightVector(void);
int nlobjput_sub(int);
int FUN_0c0de8c0(void);
int FUN_0c0deaa0(int, int, int, int);
int FUN_0c0df758(int, int, int);
int FUN_0c0dfb08(int, int, int);
int FUN_0c0e07b4(int, float, float, float, float, float, float);
int FUN_0c0e1794(void);
int FUN_0c0e17dc(int, int);
int FUN_0c0e1852(int, int, int);
int FUN_0c0e18f4(int, int, int);
int FUN_0c0e1962(int, int, int);
int FUN_0c0e1e6a(int);
int FUN_0c0e262a(int);
int FUN_0c0e35b6(int, int);
int FUN_0c0e59e0(void);
int FUN_0c0eaa20(void);
int FUN_0c0eaa22(int, int, float, float);
int FUN_0c0eb9c0(void);
int FUN_0c0eb9c2(int, int, float, float);
int FUN_0c0edc20(int, int, int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
struct o2C_short { char p[0x2C]; short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmChangeLatencyModel(int, int, int, int);
int kmFlipFrameBuffer(void);
int kmRender(void);
int kmSetBorderColor(int, ...);
int kmSetColorClampValue(int, ...);
int kmSetFogTableColor(int, ...);
int kmSetPaletteData(int);
int kmfSetFatalErrorCallback(int);
float FUN_0c0d9f30(int a4);
float nlMultiMatrixRevOrder(int a4);
int nlPopMatrix(int a4);
int FUN_0c0dea10(int a4, float f4, float f5);
int FUN_0c0dfcae(int a4, int a5);
void FUN_0c0e4e88(int a4);
int FUN_0c0e1bd0(int a4);
int FUN_0c0e1c88(int a4, int a5);
int FUN_0c0e2030(int a4);
int FUN_0c0e38e8(int a4);
int FUN_0c0e4a04(int a4);
int FUN_0c0e4a5a(int a4);
int FUN_0c0e55f0(void);
int FUN_0c0e56f4(int a4);
int FUN_0c0c0304(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8);
int nlPrintf(Stk4 s);
void nlQuickInvertMatrix(void);
float nlScaleUnitVector(int a4, int a5, float f4);
int FUN_0c0d8610(int a4, int a5);
int nlFogTableColor(int a4);
int nlInitMatrixStack(int a4, int a5, int a6);
int FUN_0c0df9fc(int a4, int a5);
int FUN_0c0e1dc4(int a4);
int FUN_0c0e505a(int a4, int a5);
void FUN_0c0de030(int a4);
void FUN_0c0de7a0(int a4);
int nlRotate(int a4, int a5);
int FUN_0c0e1b9a(int a4);
int FUN_0c0e1c0e(int a4, int a5);
int FUN_0c0d86e0(int a4, int a5);
int FUN_0c0d9260(int a4, int a5, int a6, int a7);
int FUN_0c0d9bd0(float f4);
int nlGetMatrix(int a4);
int FUN_0c0db6b0(int a4);
float nlMultiMatrixRevOrder8(int a4);
float nlOuterProduct(int a4, int a5, int a6);
int FUN_0c0dfcee(float f4, float f5);
int FUN_0c0e20b2(int a4);
int FUN_0c0da880(int a4);
int FUN_0c0ddeb0(int a4, int a5);
int nlObjPutSetLightDirectionF(float f4, float f5, float f6);
float nlCosec(int a4);
float nlSec(int a4);
int FUN_0c0de9e0(int a4);
int FUN_0c0e1cc6(int a4, int a5, int a6);
int FUN_0c0e4ece(int a4, int a5, int a6);
void FUN_0c0e557c(void);
void nlCreateTextureParam(int a4, int a5, int a6);
int nlGetMatrix8(int a4);
float nlRotateAX(int a4);
void FUN_0c0dcbb0(int a4);
void nlTransposeMatrix(void);
float nlGetAverageVector(int a4, int a5, int a6, float f4, float f5);
int nlObjPut(int a4);
int FUN_0c0ded50(int a4, int a5);
int FUN_0c0e19f2(void);
int FUN_0c0e4f5a(int a4, int a5, int a6);
int FUN_0c0e4f8c(int a4, int a5, int a6);
int FUN_0c0e0784(int a4);
void FUN_0c0e1e40(int a4, int a5, int a6, int a7);
int FUN_0c0e2794(int a4, int a5);
int FUN_0c0e57a0(int a4, float f4, float f5, float f6);
int FUN_0c0d95a0(int a4, int a5, int a6, int a7);
void nlLoadMatrix8(int a4);
float nlRotateXSC(float f4, float f5);
float nlRotateAY(int a4);
float nlRotateAZ(int a4);
int FUN_0c0dd280(void);
int FUN_0c0ddfd0(void);
int nlObjPutSetSpecularEyeDirectionF(float f4, float f5, float f6);
void FUN_0c0e1ade(int a4);
void FUN_0c0e1b72(int a4);
int FUN_0c0e1cf6(int a4, int a5);
int FUN_0c0de900(int a4);
int FUN_0c0e18a2(int a4, int a5, int a6);
int FUN_0c0e18ce(int a4, int a5);
int FUN_0c0e193c(int a4, int a5, int a6);
int FUN_0c0e19aa(int a4, int a5, int a6);
int FUN_0c0e1d1e(int a4, int a5);
int FUN_0c0bfabc(float f4);
void paletteUpload(void);
float nlRotateYSC(float f4, float f5);
void nlUnitMatrix(void);
float FUN_0c0dd0a0(int a4, int a5);
int FUN_0c0e55b4(int a4);
int nlPrintInitFontTexture(void);
int FUN_0c0db0a0(int a4, int a5);
int FUN_0c0db5a0(int a4);
int FUN_0c0e1830(int a4, int a5);
void FUN_0c0e19d0(int a4);
int FUN_0c0e563c(int a4);
int FUN_0c0c473c(int a4);
int nlRotateAxe(int a4, int a5);
float nlAddVector(int a4, int a5);
float nlAddVector3op(int a4, int a5, int a6);
float nlLength(int a4, int a5);
float nlSubVector(int a4, int a5);
float nlSubVector3op(int a4, int a5, int a6);
int FUN_0c0dd2b0(void);
int FUN_0c0dd260(void);
int FUN_0c0ddc20(int a4, int a5);
int FUN_0c0e15b4(int a4);
int FUN_0c0e4848(int a4, int a5);
int FUN_0c0da2e0(void);
void FUN_0c0de4a0(void);
int FUN_0c0e0cc0(int a4, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_0c0e57d0(int a4, float f4, float f5, float f6);
int FUN_0c0e57f0(int a4, float f4, float f5, float f6);
int FUN_0c0d9940(int a4, int a5);
void FUN_0c0dccf0(void);
float FUN_0c0dce80(int a4, int a5, float f4);
void FUN_0c0dfd34(int a4, int a5);
int FUN_0c0e1676(int a4);
int FUN_0c0d8f50(int a4);
float FUN_0c0da0c0(float f4);
int FUN_0c0db530(void);
int FUN_0c0dc5a0(void);
int FUN_0c0dcc80(int a4);
void FUN_0c0de3c0(int a4, int a5);
void FUN_0c0df280(int a4, int a5);
int FUN_0c0d8940(void);
int FUN_0c0d9a40(int a4);
void FUN_0c0db430(int a4, int a5);
void FUN_0c0db470(int a4, int a5);
void FUN_0c0db4d0(int a4, int a5);
void FUN_0c0dc670(void);




static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}

static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}

static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}


float FUN_0c0d9f30(int a4)
{
    float t0;

    if ((unsigned short)a4 != 0) {
        if ((unsigned short)a4 != 0x4000) {
            if ((unsigned short)a4 == 0x8000) {
                return 3.40282347e+38f;
            }
            if ((unsigned short)a4 == 0xC000) {
                return 0.0f;
            }
            t0 = nlTan((unsigned short)a4);
            return (1.0f / t0);
        }
        return 0.0f;
    }
    return 3.40282347e+38f;
}


void FUN_0c0e4e88(int a4)
{
    int t0;
    int t1;
    int t3;
    int stk[5];
    int R1004;
    int R1008;
    int R1012;
    int R1016;

    R1004 = *(int *)((int)stk + 4);
    R1008 = *(int *)((int)stk + 8);
    R1012 = *(int *)((int)stk + 12);
    R1016 = *(int *)((int)stk + 16);

    R1016 = a4;
    R1008 = 0x0C159541;
    t0 = R1016;
    R1012 = t0;
    R1004 = 0x0;
    t1 = t0;
    for (;;) {
        if ((int)(R1004) >= (int)0x40) {
            break;
        }
        t3 = R1012;
        R1012 = (t3 + 0x1);
        t1 = (R1008);
        t1 = (t1 + 0x1);
        R1008 = t1;
        t1 = (t1 - 1);
        *(unsigned char *)((((t3 + 0x1) - 1) + 0x0)) = (*(signed char *)((t1 + 0x0)));
        t1 = (R1004);
        t1 = (t1 + 0x1);
        R1004 = t1;
    }
}


int FUN_0c0e4a5a(int a4)
{
    int t0;
    int t2;
    int stk[2];

    *(unsigned short *)(((((int)stk + 4) + 0x2) + 0x0)) = a4;
    t0 = *(signed char *)(((int)stk + 6));
    if ((*(signed char *)((0xC94C848 + (unsigned char)((((t0 << 1) + t0) << 2) << 1)))) != 1) {
        return 0x0;
    }
    t2 = *(signed char *)(((int)stk + 6));
    return (*(short *)((0xC94C84A + (unsigned char)((((t2 << 1) + t2) << 2) << 1))));
}



int nlInitMatrixStack(int a4, int a5, int a6)
{
    int t0;
    int t2;

    t0 = a6;
    if (a5 != ((a5 + 0x1F) & 0xFFFFFFE0)) {
        t0 = (a6 - 1);
    }
    t2 = t0;
    if ((int)t0 > (int)0x7FFF) {
        t2 = 0x7FFF;
    }
    *(unsigned short *)((a4 + 0x2)) = t2;
    *(unsigned short *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = ((a5 + 0x1F) & 0xFFFFFFE0);
    *(unsigned int *)((a4 + 0x4)) = ((a5 + 0x1F) & 0xFFFFFFE0);
    nlUnitMatrix();
    nlGetMatrix((*(int *)((a4 + 0x8))));
    return (*(int *)((a4 + 0x4)));
}


int FUN_0c0e505a(int a4, int a5)
{
    int t2;
    int t1;
    int stk[5];
    int R1004;
    int R1008;
    int R1016;

    R1004 = *(int *)((int)stk + 4);
    R1008 = *(int *)((int)stk + 8);
    R1016 = *(int *)((int)stk + 16);

    R1016 = a4;
    *(unsigned short *)(((((int)stk + 4) + 0xA) + 0x0)) = a5;
    R1008 = ((R1016) + 0x30);
    R1004 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((int)(R1004) >= (int)0x4) {
            break;
        }
        t1 = (*(short *)(((int)stk + 14)));
        t2 = t1;
        *(unsigned char *)(((R1008) + 0x0)) = t2;
        R1008 = ((R1008) + 0x4);
        t2 = (R1004);
        t2 = (t2 + 0x1);
        R1004 = t2;
    }
    return t1;
}


int nlRotate(int a4, int a5)
{
    int stk[5];
    int R1004;

    R1004 = *(int *)((int)stk + 0);

    R1004 = a5;
    *(float *)(((int)stk + 4)) = (*(float *)((a4 + 0x0)));
    *(float *)(((int)stk + 8)) = (*(float *)((a4 + 0x4)));
    *(float *)(((int)stk + 12)) = (*(float *)((a4 + 0x8)));
    nlUnitVector((((int)stk + 0) + 0x4));
    return (nlRotateAxe((((int)stk + 0) + 0x4), (R1004)));
}


int FUN_0c0e4ece(int a4, int a5, int a6)
{
    int t2;
    int t3;
    int stk[4];

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned short *)(((((int)stk + 4) + 0x6) + 0x0)) = a5;
    *(unsigned short *)(((((int)stk + 4) + 0x4) + 0x0)) = a6;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 12)));
    t2 = *(short *)(((int)stk + 10));
    t3 = *(short *)(((int)stk + 8));
    *(unsigned short *)(((0x22 + (*(int *)(((int)stk + 4)))) + 0x0)) = (t3 | (((t2 << 8) << 2) << 1));
    return (t3 | (((t2 << 8) << 2) << 1));
}


int FUN_0c0e4f5a(int a4, int a5, int a6)
{
    int t1;
    int t2;
    int stk[4];
    int R1004;
    int R1012;

    R1004 = *(int *)((int)stk + 4);
    R1012 = *(int *)((int)stk + 12);

    R1012 = a4;
    *(unsigned short *)(((((int)stk + 4) + 0x6) + 0x0)) = a5;
    *(unsigned short *)(((((int)stk + 4) + 0x4) + 0x0)) = a6;
    R1004 = (R1012);
    t1 = *(short *)(((int)stk + 10));
    t2 = R1004;
    *(unsigned char *)(((((t1 << 2) + t2) + 0x31) + 0x0)) = (*(short *)(((((int)stk + 4) + 0x4) + 0x0)));
    return (((t1 << 2) + t2) + 0x31);
}


int FUN_0c0e4f8c(int a4, int a5, int a6)
{
    int t1;
    int t2;
    int stk[4];
    int R1004;
    int R1012;

    R1004 = *(int *)((int)stk + 4);
    R1012 = *(int *)((int)stk + 12);

    R1012 = a4;
    *(unsigned short *)(((((int)stk + 4) + 0x6) + 0x0)) = a5;
    *(unsigned short *)(((((int)stk + 4) + 0x4) + 0x0)) = a6;
    R1004 = (R1012);
    t1 = *(short *)(((int)stk + 10));
    t2 = R1004;
    *(unsigned char *)(((((t1 << 2) + t2) + 0x32) + 0x0)) = (*(short *)(((((int)stk + 4) + 0x4) + 0x0)));
    return (((t1 << 2) + t2) + 0x32);
}


int FUN_0c0e0784(int a4)
{
    int t0;

    t0 = *(int *)0x0C2BE0AC;
    *(unsigned int *)(((((int)a4 >> 5) << 2) + t0)) = ((*(int *)(((((int)a4 >> 5) << 2) + t0))) & (~(((int)(a4 & 0x1F) >= 0) ? (0x1 << ((a4 & 0x1F) & 31)) : ((-(int)(a4 & 0x1F) & 31) ? ((int)0x1 >> (-(int)(a4 & 0x1F) & 31)) : ((int)0x1 >> 31)))));
    return t0;
}


int FUN_0c0e57a0(int a4, float f4, float f5, float f6)
{
    *(float *)(((((short)((short)a4 * (short)0xB0) + 0x0C2ADD20) + 0x40) + 0x0)) = f4;
    *(float *)((((short)((short)a4 * (short)0xB0) + 0x0C2ADD20) + 0x44)) = f5;
    *(float *)((((short)((short)a4 * (short)0xB0) + 0x0C2ADD20) + 0x48)) = f6;
    return nlUnitVector((((short)((short)a4 * (short)0xB0) + 0x0C2ADD20) + 0x40));
}


int FUN_0c0db0a0(int a4, int a5)
{
    int t0;

    t0 = (((struct o8_int *)0x0C2A991C)->v);
    (((struct o0_uint *)0x0C2A991C)->v) = (t0 * a4);
    (((struct o10_uint *)0x0C2A991C)->v) = (t0 * a4);
    (((struct o4_uint *)0x0C2A991C)->v) = (((((struct oC_int *)0x0C2A991C)->v)) * a5);
    return 0x0C2A9928;
}


float nlAddVector3op(int a4, int a5, int a6)
{
    float u0;
    float u1;
    float u2;
    float u3;
    float u4;
    float u5;

    u0 = *(float *)((a5 + 0x0));
    u1 = *(float *)((a6 + 0x0));
    u2 = *(float *)(((a5 + 0x4) + 0x0));
    u3 = *(float *)(((a6 + 0x4) + 0x0));
    u4 = *(float *)((((a5 + 0x4) + 0x4) + 0x0));
    u5 = *(float *)((((a6 + 0x4) + 0x4) + 0x0));
    *(float *)((a4 + 0x0)) = (u0 + u1);
    *(float *)(((a4 + 0x4) + 0x0)) = (u2 + u3);
    *(float *)((((a4 + 0x4) + 0x4) + 0x0)) = (u4 + u5);
    return (u0 + u1);
}
