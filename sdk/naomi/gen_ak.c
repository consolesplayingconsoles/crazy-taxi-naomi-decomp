/* Straight-line functions with calls and guards (batch gen_ak): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o50_uchar { char p[0x50]; unsigned char v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c0611a0(float);
float FUN_0c0614a0(float);
int FUN_0c064b60(void);
int FUN_0c066a04(int, int);
int FUN_0c066e10(int, int, int);
int FUN_0c0675a0(void);
int FUN_0c067ac8(int, int);
int FUN_0c0684ac(int, int);
int FUN_0c06a704(void);
int FUN_0c06a732(void);
int FUN_0c0711a0(int, int);
int kmChangeLatencyModel(int, int, int, int);
int kmfSetFatalErrorCallback(int);
int FUN_0c080c20(void);
int FUN_0c081160(void);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int kmSetPaletteData(int);
int nlGetMatrix(int);
int nlLoadMatrix(int, int);
int nlLoadRechangeMatrix(int);
int nlMakeModelViewProjectMatrix(void);
int nlMultiMatrix(int);
int nlMvChgObjPutPolAttr(int, int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPuts(int);
int vsprintf(int, int, int);
int nlSetObjectTexParam(int a4, int a5, int a6);
int FUN_0c065e90(int a4);
float nlFloor(float f4);
float nlRoundOff(float f4);
float nlRoundUp(float f4);
int FUN_0c0666b0(int a4, int a5, int a6);
void FUN_0c067300(void);
int FUN_0c068678(void);
int FUN_0c068848(int a4);
int FUN_0c0688c4(int a4);
int FUN_0c0689d2(int a4);
int FUN_0c068a18(int a4);
int FUN_0c0e6310(int a4);
void nlCopyMatrix(int a4, int a5);
int FUN_0c0707e0(int a4, int a5, int a6);
float FUN_0c093780(int a4, int a5, int a6);
int nlAtan256(float f4, float f5);
float FUN_0c092c00(int a4, int a5, int a6);
int nlPrintf(Stk3 s);
int FUN_0c05fc20(void);
float FUN_0c061560(float f4);
int nlSysUseLatency2V(int a4, int a5, int a6, int a7);
int FUN_0c0610a0(float f4);
int FUN_0c06a76a(void);
float FUN_0c061400(int a4);
int nlGetMatrix8(int a4);
int nlObjPutSetVtxColorMode(int a4);
void nlLoadMatrix8(int a4);
void nlMvNotShadowObjPutPol(int a4);
int FUN_0c066990(int a4);
int FUN_0c0669b0(int a4);
int nlObjPutMvClosedVolumeUseViewMatrix(int a4);
float nlInvertSqrt(float f4);
int nlSetFatalErrorMode(int a4);
int nlkmBSGclr(void);
int FUN_0c0669f0(int a4);

int nlSetObjectTexParam(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t4;

    t0 = a4;
    t1 = a5;
    t2 = a6;
    t3 = a4;
    for (;;) {
        if ((*(int *)((t3 + 0x4))) != 0) {
            t1 = a5;
            t2 = a6;
            t0 = (*(int *)((t3 + 0x4)));
            t4 = (FUN_0c066e10(t0, t1, t2));
        } else {
            t5 = t0;
            t6 = t1;
            t7 = t2;
        }
        t8 = (*(int *)((t3 + 0x2C)));
        t0 = t5;
        t1 = t6;
        t2 = t7;
        if (t8 != 0) {
            t1 = a5;
            t2 = a6;
            t0 = (*(int *)((t3 + 0x2C)));
            t4 = (((int (*)(int, int, int))(nlSetObjectTexParam))(t0, t1, t2));
        } else {
            t5 = t0;
            t6 = t1;
            t7 = t2;
        }
        t8 = (*(int *)((t3 + 0x30)));
        t0 = t5;
        t1 = t6;
        t2 = t7;
        if (t8 != 0) {
            t0 = a5;
            t1 = a6;
            t3 = (*(int *)((t3 + 0x30)));
            continue;
        }
        break;
    }
    return t4;
}

int FUN_0c065e90(int a4)
{
    register int t7;

    FUN_0c064b60();
    FUN_0c0675a0();
    nlPushMatrix(0x0);
    nlLoadRechangeMatrix(0xC2ADC70);
    nlMultiMatrix(0xC2ADC30);
    FUN_0c0711a0(a4, 0xC2AD9A8);
    nlPopMatrix(0x1);
    t7 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a4 + 0x4)) = (t7 | 0x20);
    return (t7 | 0x20);
}

float nlFloor(float f4)
{
    float s1;
    s1 = _builtin_fabsf(f4);
    if ((*(float *)0xC061638) > s1) {
        if (0.0f > f4) {
            if ((s1 - (float)(int)s1) != 0.0f) {
                return (float)(int)(0xFFFFFFFF - (int)s1);
            }
            return f4;
        }
        return (float)(int)s1;
    }
    return f4;
}

float nlRoundOff(float f4)
{
    float s1;
    s1 = _builtin_fabsf(f4);
    if ((*(float *)0xC061924) > s1) {
        if ((s1 - (float)(int)s1) != 0.0f) {
            if (f4 > 0.0f) {
                return (float)(int)s1;
            }
            return (float)(-(int)s1);
        }
        return f4;
    }
    return f4;
}

float nlRoundUp(float f4)
{
    register int t0;
    register int t1;
    float s1;

    s1 = _builtin_fabsf(f4);
    if ((*(float *)0xC061924) > s1) {
        if ((s1 - (float)(int)s1) != 0.0f) {
            t0 = (int)s1;
            if (f4 > 0.0f) {
                t0 = ((int)s1 + 0x1);
                t0 = ((int)s1 + 0x1);
            } else {
                t1 = (0xFFFFFFFF - (int)s1);
                t0 = (0xFFFFFFFF - (int)s1);
            }
            return (float)t0;
        }
        return f4;
    }
    return f4;
}

int FUN_0c0666b0(int a4, int a5, int a6)
{
    register int t5;

    if (a5 == 0) {
        (((struct o54_uint *)((a4 + 0x18)))->v) = a6;
        (((struct o50_uchar *)((a4 + 0x18)))->v) = ((*(signed char *)((((a4 + 0x18) + 0x50) + 0x0))) | 0x10);
        t5 = ((*(signed char *)((((a4 + 0x18) + 0x50) + 0x0))) & 0xF7);
    } else {
        (((struct o54_uint *)((a4 + 0x18)))->v) = ((int)((int)a6 / (int)0x3));
        (((struct o50_uchar *)((a4 + 0x18)))->v) = ((*(signed char *)((((a4 + 0x18) + 0x50) + 0x0))) & 0xEF);
        t5 = ((*(signed char *)((((a4 + 0x18) + 0x50) + 0x0))) | 0x8);
    }
    (((struct o50_uchar *)((a4 + 0x18)))->v) = t5;
    return t5;
}

void FUN_0c067300(void)
{
    register int t3;
    register int t2;
    register int t4;
    register int t0;
    register int t1;

    t2 = 0x0;
    for (;;) {
        t3 = 0xC1AFB28;
        t4 = ((short)((short)t2 * (short)0xB0) + 0xC2ADD20);
        for (;;) { t0 = *(int *)t3; t3 = (t3 + 4); if ((unsigned int)((0xC1AFB28 + 176)) < (unsigned int)t3) break; *(unsigned int *)t4 = t0; t4 = (t4 + 4); }
        t2 = (t2 + 0x1);
        t3 = 0xC1AFB28;
        t4 = ((short)((short)t2 * (short)0xB0) + 0xC2ADD20);
        for (;;) { t1 = *(int *)t3; t3 = (t3 + 4); if ((unsigned int)((0xC1AFB28 + 176)) < (unsigned int)t3) break; *(unsigned int *)t4 = t1; t4 = (t4 + 4); }
        t2 = (t2 + 0x1);
        if ((int)t2 >= (int)0x10) {
            break;
        }
    }
    *(unsigned int *)0xC1AFB20 = 0x0;
}

int FUN_0c068678(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x24;
    t1 = 0xC2BCD94;
    for (;;) {
        t2 = t0 == 0;
        t0 = (t0 - 1);
        if (t2) {
            break;
        }
        *(unsigned char *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x1);
    }
    t0 = 0x12;
    t1 = 0xC2BCD70;
    for (;;) {
        t2 = t0 == 0;
        t0 = (t0 - 1);
        if (t2) {
            break;
        }
        *(unsigned char *)((t1 + 0x0)) = 0x0;
        t1 = (t1 + 0x1);
    }
    *(unsigned short *)0xC2BCD70 = (FUN_0c067ac8(0xC2BCD72, 0x10));
    return FUN_0c0684ac(0xC2BCD70, 0xC2BCD82);
}

int FUN_0c068848(int a4)
{
    register int t0;
    register int t1;

    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a4 + 0x4)) = (t0 + 0x1);
    t1 = *(signed char *)(((t0 + 0x1) + 0x0));
    *(unsigned int *)((a4 + 0x4)) = ((t0 + 0x1) + 0x1);
    if ((int)(unsigned char)t1 > 0) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + 0x1);
            if ((int)t0 >= (int)(unsigned char)t1) {
                break;
            }
        }
    }
    return 0x1;
}

int FUN_0c0688c4(int a4)
{
    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + 0x1);
    if ((*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 0) {
        for (;;) {
            *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
            if ((*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) == 0) {
                break;
            }
        }
    }
    return 0x1;
}

int FUN_0c0689d2(int a4)
{
    register int t7;

    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    *(unsigned int *)((a4 + 0x4)) = (((*(int *)((a4 + 0x4))) + 0x1) + 0x1);
    t7 = 0x4;
    for (;;) {
        t7 = (t7 - 2);
        *(unsigned int *)((a4 + 0x8)) = (((*(int *)((a4 + 0x8))) + 0x1) + 0x1);
        if (t7 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 4);
    return 0x1;
}

int FUN_0c068a18(int a4)
{
    register int t7;

    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    *(unsigned int *)((a4 + 0x4)) = (((*(int *)((a4 + 0x4))) + 0x1) + 0x1);
    t7 = 0x4;
    for (;;) {
        t7 = (t7 - 2);
        *(unsigned int *)((a4 + 0x8)) = (((*(int *)((a4 + 0x8))) + 0x1) + 0x1);
        if (t7 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 4);
    return 0x1;
}

int FUN_0c0e6310(int a4)
{
    int stk[2];
    register int t0;
    register int t4;

    *(unsigned short *)(((((int)stk + 0) + 0x6) + 0x0)) = a4;
    t0 = *(signed char *)(((int)stk + 6));
    if ((*(short *)((0xC2BE0F8 + (unsigned char)((((t0 << 1) + t0) << 2) << 1)))) != 1) {
        return 0x0;
    }
    t4 = *(short *)(((int)stk + 6));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((unsigned char)((((t4 << 1) + t4) << 2) << 1) + 0xC2BE108))) + 0x0)));
    return (*(int *)(((int)stk + 0)));
}

void nlCopyMatrix(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register float u3;

    if (a4 == 0) {
        if (a5 != 0) {
            nlLoadMatrix(a5, a5);
    return;
        }
        return;
    }
    if (a5 == 0) {
        nlGetMatrix(a4);
    return;
    }
    t0 = 0x10;
    t1 = a4;
    t2 = a5;
    for (;;) {
        u3 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t0 = (t0 - 0x1);
        *(float *)((t1 + 0x0)) = u3;
        t1 = (t1 + 0x4);
        if (t0 == 0) {
            break;
        }
    }
}

int FUN_0c0707e0(int a4, int a5, int a6)
{
    register int t2;
    register int t3;
    register int t4;

    if ((unsigned int)a6 > (unsigned int)0x10000) {
        return 0x0;
    }
    *(volatile unsigned int *)0xA05F7004 = (unsigned short)(0x20000 + a4);
    *(volatile unsigned int *)0xA05F7000 = (unsigned short)((((unsigned int)(0x20000 + a4) >> 16) | (*(short *)0xC2BE218)) | 0xC000);
    if ((unsigned int)0x0 < (unsigned int)((unsigned int)a6 >> 1)) {
        t2 = 0x0;
        t3 = a5;
        for (;;) {
            t2 = (t2 + 0x1);
            t4 = *(short *)((t3 + 0x0));
            t3 = (t3 + 0x2);
            *(volatile unsigned int *)0xA05F7008 = t4;
            if ((unsigned int)t2 >= (unsigned int)((unsigned int)a6 >> 1)) {
                break;
            }
        }
    }
    return 0x1;
}

float FUN_0c093780(int a4, int a5, int a6)
{
    register int t3;
    register float u1;
    register int t2;
    register int t4;
    register float u5;
    register float u6;
    register float u7;
    float u9;
    float u10;
    float u8[4];

    _builtin_prefetch((void *)a4);
    u1 = (((struct o0_float *)0xC1FDEE8)->v);
    t2 = (((((struct o4_int *)0xC1FDEE8)->v)) + 0xC);
    t3 = (a4 + 0xC);
    t4 = a6;
    for (;;) {
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u7 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u8[0] = u5;
        u8[1] = u6;
        u8[2] = u7;
        u8[3] = 0.0f;
        _builtin_ftrv(u8, u8);
        _builtin_prefetch((void *)t3);
        u9 = ((u8[0] + u1) * (0.5f / u1));
        u10 = ((u8[1] + u1) * (0.5f / u1));
        *(unsigned int *)((t2 + 0x0)) = ((((unsigned int)((unsigned int)(*(int *)&u9) >> 16)) << 16) | (((unsigned int)(*(int *)&u10)) >> 16));
        t4 = (t4 - 0x1);
        t3 = (t3 + 0xC);
        t2 = (t2 + 0x10);
        if (t4 == 0) {
            break;
        }
    }
    (((struct o14_uint *)0xC1FDEE8)->v) = t2;
    return ((u8[0] + u1) * (0.5f / u1));
}

int nlAtan256(float f4, float f5)
{
    register float u0;
    register int t0;
    register float u1;
    register int t1;
    register int t2;
    register float u2;
    register float u3;

    u0 = f4;
    if (0.0f > f4) {
        u0 = (-f4);
    }
    u1 = f5;
    if (0.0f > f5) {
        u1 = (-f5);
    }
    t0 = (((0.0f > f5)) ? 1 : 0);
    u2 = u0;
    u3 = u1;
    if (u0 > u1) {
        t0 = ((((0.0f > f5)) ? 1 : 0) | 0x2);
        u2 = u1;
        u3 = u0;
    }
    t1 = *(short *)((((((((0.0f > f4)) ? 1 : 0) << 2) | t0) << 1) + 0xC094DE4));
    u0 = 0.5f;
    u0 = u0 + 128.0f * ((u2 / u3));
    t0 = *(signed char *)(((unsigned char)(int)u0 + 0xC094DFC));
    t2 = t0;
    if (((int)(((unsigned int)t1) & 1)) != 0) {
        t2 = (-t0);
    }
    return (t2 + ((unsigned int)t1 >> 1));
}

float FUN_0c092c00(int a4, int a5, int a6)
{
    register int t3;
    register float u1;
    register int t2;
    register int t4;
    register float u5;
    register float u6;
    register float u7;
    float u9;
    float u10;
    float u8[4];

    _builtin_prefetch((void *)a4);
    u1 = (((struct o0_float *)0xC1FDEE8)->v);
    t2 = ((((struct o10_int *)0xC1FDEE8)->v));
    t3 = (a4 + 0xC);
    t4 = a6;
    for (;;) {
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u7 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u8[0] = u5;
        u8[1] = u6;
        u8[2] = u7;
        u8[3] = 0.0f;
        _builtin_ftrv(u8, u8);
        _builtin_prefetch((void *)t3);
        u9 = ((u8[0] + u1) * (0.5f / u1));
        u10 = ((u8[1] + u1) * (0.5f / u1));
        *(unsigned int *)((t2 + 0x0)) = ((((unsigned int)((unsigned int)(*(int *)&u9) >> 16)) << 16) | (((unsigned int)(*(int *)&u10)) >> 16));
        t4 = (t4 - 0x1);
        t3 = (t3 + 0xC);
        t2 = (t2 + 0x8);
        if (t4 == 0) {
            break;
        }
    }
    (((struct o14_uint *)0xC1FDEE8)->v) = t2;
    return ((u8[0] + u1) * (0.5f / u1));
}

int nlPrintf(Stk3 s)
{
    int stk[13];
    register int t0;

    stk[2] = s.w[0];
    stk[3] = s.w[1];
    stk[4] = s.w[2];
    t0 = ((((int)stk + 4) + 0x4) + 0x4);
    if ((0x3 & ((((int)stk + 4) + 0x4) + 0x4)) != 0) {
        t0 = ((((int)stk + 4) + 0x4) + 0x8);
    }
    vsprintf(0xC2A9718, s.w[0], t0);
    nlPuts(0xC2A9718);
    return 0x0;
}

int FUN_0c05fc20(void)
{
    register int t1;

    *(unsigned int *)0xC2A9BBC = 0x1;
    FUN_0c081160();
    *(unsigned int *)0xC2A9BBC = 0x0;
    t1 = FUN_0c080c20();
    if ((*(signed char *)0xC1FDEC0) != 0) {
        *(unsigned char *)0xC1FDEC0 = 0x0;
        return kmSetPaletteData(0xC1FDF40);
    }
    return t1;
}

float FUN_0c061560(float f4)
{
    register float u1;
    float s1;

    s1 = _builtin_fabsf(f4);
    if (!((*(float *)0xC061638) > s1)) {
        return 0.0f;
    }
    if (0.0f > f4) {
        u1 = (s1 - (float)(int)s1);
        u1 = -u1;
        return u1;
    }
    return (s1 - (float)(int)s1);
}

int nlSysUseLatency2V(int a4, int a5, int a6, int a7)
{
    register int t1;

    if (((((struct o14_int *)0xC2A959C)->v)) == 1) {
        (((struct o0_uint *)0xC2A959C)->v) = 0x20;
        t1 = *(int *)0xC2A9544;
        *(unsigned int *)0xC2A9544 = (t1 | 0x10);
        (((struct oC_uint *)0xC2A959C)->v) = 0x2;
        return (t1 | 0x10);
    }
    return kmChangeLatencyModel(0x1, 0x20, a6, a7);
}

int FUN_0c0610a0(float f4)
{
    register int t0;

    if (_builtin_fabsf(f4) > 1.0f) {
        return 0x0;
    }
    t0 = FUN_0c0611a0(f4);
    return (((-t0) + 0x4000) & 0xFFFF);
}

int FUN_0c06a76a(void)
{
    register int t2;

    t2 = FUN_0c067ac8(((((struct o8_int *)0xC2BDD3C)->v)), ((((struct o10_int *)0xC2BDD3C)->v)));
    (((struct o0_ushort *)0xC2BDD3C)->v) = t2;
    (((struct o2_uchar *)0xC2BDD3C)->v) = ((((struct oC_int *)0xC2BDD3C)->v));
    (((struct o3_uchar *)0xC2BDD3C)->v) = ((((struct o10_int *)0xC2BDD3C)->v));
    (((struct o4_ushort *)0xC2BDD3C)->v) = t2;
    (((struct o6_uchar *)0xC2BDD3C)->v) = ((((struct oC_int *)0xC2BDD3C)->v));
    (((struct o7_uchar *)0xC2BDD3C)->v) = ((((struct o10_int *)0xC2BDD3C)->v));
    FUN_0c06a704();
    return FUN_0c06a732();
}

float FUN_0c061400(int a4)
{
    register float t2;

    t2 = FUN_0c0614a0((((float)(unsigned short)a4 * ((((struct o0_float *)0xC061484)->v))) / ((((struct o4_float *)0xC061484)->v))));
    return (((1.0f / t2) + t2) / ((((struct o8_float *)0xC061484)->v)));
}

int nlGetMatrix8(int a4)
{
    register int t1;
    float u3[16];

    t1 = a4;
    if (a4 == 0) {
        t1 = (*(int *)0xC2ADA44);
    }
    _builtin_st_ext((float (*)[4])u3);
    *(float *)((((t1 + 0x40) - 0x8) + 0x0)) = u3[14];
    *(float *)(((((t1 + 0x40) - 0x8) + 0x0) + 4)) = u3[15];
    *(float *)(((((t1 + 0x40) - 0x8) - 0x8) + 0x0)) = u3[12];
    *(float *)((((((t1 + 0x40) - 0x8) - 0x8) + 0x0) + 4)) = u3[13];
    *(float *)((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) + 0x0)) = u3[10];
    *(float *)(((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u3[11];
    *(float *)(((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u3[8];
    *(float *)((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u3[9];
    *(float *)((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u3[6];
    *(float *)(((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u3[7];
    *(float *)(((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u3[4];
    *(float *)((((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u3[5];
    *(float *)((((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u3[2];
    *(float *)(((((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u3[3];
    *(float *)(((((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u3[0];
    *(float *)((((((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u3[1];
    return (((((((((t1 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8);
}

int nlObjPutSetVtxColorMode(int a4)
{
    register int t5;

    if (a4 == 0) {
        *(unsigned int *)0xC1AFA40 = 0x0;
    } else {
        if (a4 == 1) {
            *(unsigned int *)0xC1AFA40 = 0xC07430A;
        } else {
            if (a4 == 2) {
                *(unsigned int *)0xC1AFA40 = 0xC074ECA;
            }
        }
        return a4;
    }
    return t5;
}

void nlLoadMatrix8(int a4)
{
    register int t1;
    float u5[16];

    t1 = a4;
    if (a4 == 0) {
        t1 = (*(int *)0xC2ADA44);
    }
    u5[0] = (*(float *)((t1 + 0x0)));
    u5[1] = (*(float *)(((t1 + 0x0) + 4)));
    u5[2] = ((((struct o8_float *)(t1))->v));
    u5[3] = (*(float *)((((t1 + 0x8) + 0x0) + 4)));
    u5[4] = ((((struct o8_float *)((t1 + 0x8)))->v));
    u5[5] = (*(float *)(((((t1 + 0x8) + 0x8) + 0x0) + 4)));
    u5[6] = ((((struct o8_float *)(((t1 + 0x8) + 0x8)))->v));
    u5[7] = (*(float *)((((((t1 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u5[8] = ((((struct o8_float *)((((t1 + 0x8) + 0x8) + 0x8)))->v));
    u5[9] = (*(float *)(((((((t1 + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u5[10] = ((((struct o8_float *)(((((t1 + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u5[11] = (*(float *)((((((((t1 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u5[12] = ((((struct o8_float *)((((((t1 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u5[13] = (*(float *)(((((((((t1 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u5[14] = ((((struct o8_float *)(((((((t1 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u5[15] = (*(float *)((((((((((t1 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    _builtin_ld_ext((float (*)[4])u5);
}

void nlMvNotShadowObjPutPol(int a4)
{
    int t1;

    if (((int)(*(int *)((a4 + 0x0))) >= 0) && (t1 = *(int *)((a4 + 0x18)), t1 != 0)) {
        nlMvChgObjPutPolAttr((a4 + 0x18), 0xC0, 0x0);
    return;
    }
}

int FUN_0c066990(int a4)
{
    FUN_0c064b60();
    return FUN_0c066a04(a4, 0x0);
}

int FUN_0c0669b0(int a4)
{
    FUN_0c064b60();
    return FUN_0c066a04(a4, 0xFFFFFFFF);
}

int nlObjPutMvClosedVolumeUseViewMatrix(int a4)
{
    nlMakeModelViewProjectMatrix();
    return FUN_0c066a04(a4, 0x0);
}

float nlInvertSqrt(float f4)
{
    if (f4 == 0.0f) {
        return (*(float *)0xC06163C);
    }
    return (1.0f / _builtin_sqrtf(f4));
}

int nlSetFatalErrorMode(int a4)
{
    register int t0;

    t0 = 0xC060F00;
    if (a4 == 0) {
        t0 = 0xC060E70;
    }
    return kmfSetFatalErrorCallback(t0);
}

int nlkmBSGclr(void)
{
    register int t0;

    t0 = 0xC1FEF40;
    for (;;) {
        if (0xC22BB60 != t0) {
            *(unsigned char *)((t0 + 0x0)) = 0x0;
            t0 = (t0 + 0x1);
            continue;
        }
        break;
    }
    return t0;
}

int FUN_0c0669f0(int a4)
{
    nlMakeModelViewProjectMatrix();
    return FUN_0c066a04(a4, 0xFFFFFFFF);
}
