/* Straight-line functions with calls and guards (batch gen_az): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6_short { char p[0x6]; short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct oC_float { char p[0xC]; float v; };
float FUN_0c0614a0(float);
float FUN_0c061690(float);
int nlSetWindowSize(int, float, float, float, float);
int kmSetBackGroundPlane(int, int, int, int);
int kmProcessVertexRenderState(int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmSetBackGroundRenderState(int);
int nlArcTan(float);
float nlInnerProduct(int, int);
float nlInvertSqrt(float);
int nlOuterProduct(int, int, int);
int nlRotateAZ(int);
int nlRotateXSC(float, float);
int nlRotateYSC(float, float);
int nlTranslateNV(int);
int prefetch(int);
int snd_send_command(int);
int nlLineSendHeader(int a4);
int nlArcTan2(float f4, float f5);
float FUN_0c0659d0(void);
int snd_send_port_command(int a4, int a5, int a6);
int nlSetBackColorZ(int a4, int a5, int a6, float f4);
int FUN_0c063440(int a4, int a5, int a6, float f4, float f5);
int FUN_0c05f910(int a4);
int nlMvSendTriangle(int a4, int a5, int a6);
int FUN_0c062a50(int a4);
int nlSysInitStripContextBG(int a4);
float nlPow(float f4, float f5);
float nlMakeFastModelProjectMatrix(void);
int FUN_0c064800(int a4, int a5, int a6, int a7);

int nlLineSendHeader(int a4)
{
    register int t18;
    register int t17;
    register int t19;
    register float u0;
    register float u3;
    register int t8;
    register int t20;
    int t11;

    u0 = (((struct o0_float *)0xC06C518)->v);
    (((struct o0_float *)0xC2BE008)->v) = (((((struct o0_float *)0xC1AF9EC)->v)) * u0);
    (((struct o4_float *)0xC2BE008)->v) = (((((struct o4_float *)0xC1AF9EC)->v)) * u0);
    u3 = (((struct oC_float *)0xC06C518)->v);
    (((struct o8_float *)0xC2BE008)->v) = (u3 - ((((struct o0_float *)0xC2BE008)->v)));
    (((struct oC_float *)0xC2BE008)->v) = (u3 - ((((struct o4_float *)0xC2BE008)->v)));
    (((struct o0_float *)0xC1B0190)->v) = ((((struct o0_float *)0xC2BE008)->v));
    (((struct o14_float *)0xC1B0190)->v) = (-((((struct o4_float *)0xC2BE008)->v)));
    t8 = *(int *)0xC1FEFBC;
    if ((a4 & 0x1) != 0) {
        t11 = (*(int *)((t8 + 0x8)));
        t18 = 0xC1B15B8;
    } else {
        t11 = (*(int *)((t8 + 0x0)));
        t18 = 0xC1B1598;
    }
    *(unsigned int *)((t18 + 0x0)) = ((*(int *)((t18 + 0x0))) & 0xFFFCFFFF);
    *(unsigned int *)((t18 + 0x0)) = ((*(int *)((t18 + 0x0))) | (((*(int *)0xC1AF81C) << 16) | 0x8C0000));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t11 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t11 >> 16) >> 8);
    t17 = ((0x3FFFFFF & t11) | 0xE0000000);
    t19 = 0x0;
    for (;;) {
        t20 = *(int *)((t18 + 0x0));
        t18 = (t18 + 0x4);
        t19 = (t19 + 0x1);
        *(unsigned int *)((t17 + 0x0)) = t20;
        t17 = (t17 + 0x4);
        if ((int)t19 >= (int)0x8) {
            break;
        }
    }
    prefetch(((0x3FFFFFF & t11) | 0xE0000000));
    return (((0x3FFFFFF & t11) | 0xE0000000) + 0x20);
}

int nlArcTan2(float f4, float f5)
{
    register int t0;
    register int t1;

    if (!(f4 > f5)) {
        if (!((-f4) > f5)) {
            if (f5 == 0.0f) {
                return 0x0;
            }
            return nlArcTan((f4 / f5));
        }
        t0 = 0xC000;
        if (f4 == 0.0f) {
        } else {
            t0 = (((-(nlArcTan((f5 / f4)))) + 0xC000) & 0xFFFF);
        }
        return t0;
    }
    if (!((-f4) > f5)) {
        t0 = 0x4000;
        if (f4 == 0.0f) {
        } else {
            t0 = (((-(nlArcTan((f5 / f4)))) + 0x4000) & 0xFFFF);
        }
        return t0;
    } else {
        t0 = 0x8000;
        if (f5 == 0.0f) {
        } else {
            t0 = (((nlArcTan((f4 / f5))) + 0x8000) & 0xFFFF);
        }
        return t0;
    }
    return t1;
}

float FUN_0c0659d0(void)
{
    int t2;
    int t4;
    int t6;
    register float u27;
    register float u11;
    int t18;
    register float u12;
    int t25;
    register float u22;
    int t30;
    float u0[16];
    float u7[16];
    float u13[4];
    float u15[4];
    float u16[16];
    float u19[16];
    float u20[4];
    float u21[4];
    float u23[16];
    float u26[16];
    float u28[16];
    float u31[16];

    _builtin_st_ext((float (*)[4])u0);
    t2 = (*(int *)&(u0[1]));
    t4 = (*(int *)&(u0[2]));
    t6 = (*(int *)&(u0[6]));
    _builtin_st_ext((float (*)[4])u7);
    u7[0] = u0[0];
    u7[1] = u0[4];
    u7[2] = u0[8];
    u7[3] = u0[3];
    u7[4] = (*(float *)&t2);
    u7[5] = u0[5];
    u7[6] = u0[9];
    u7[7] = u0[7];
    u7[8] = (*(float *)&t4);
    u7[9] = (*(float *)&t6);
    u7[10] = u0[10];
    u7[11] = u0[11];
    u7[12] = u0[12];
    u7[13] = u0[13];
    u7[14] = u0[14];
    u7[15] = u0[15];
    _builtin_ld_ext((float (*)[4])u7);
    u11 = (((struct oC_float *)0xC1AFA08)->v);
    u12 = (((struct o0_float *)0xC1AFA08)->v);
    u13[0] = ((((struct o0_float *)0xC1AFA08)->v));
    u13[1] = ((((struct o4_float *)0xC1AFA08)->v));
    u13[2] = ((((struct o8_float *)0xC1AFA08)->v));
    u13[3] = 0.0f;
    _builtin_ftrv(u13, u13);
    u15[0] = u12;
    u15[1] = ((((struct o4_float *)0xC1AFA08)->v));
    u15[2] = u11;
    u15[3] = 0.0f;
    _builtin_ftrv(u15, u15);
    (((struct o10_float *)0xC2AD9A8)->v) = u13[0];
    (((struct o14_float *)0xC2AD9A8)->v) = u13[1];
    (((struct o18_float *)0xC2AD9A8)->v) = u13[2];
    _builtin_st_ext((float (*)[4])u16);
    t18 = (*(int *)&(u16[1]));
    _builtin_st_ext((float (*)[4])u19);
    u19[0] = u16[0];
    u19[1] = u16[4];
    u19[2] = u16[2];
    u19[3] = u16[3];
    u19[4] = (*(float *)&t18);
    u19[5] = u16[5];
    u19[6] = u16[6];
    u19[7] = u16[7];
    u19[8] = u16[8];
    u19[9] = u16[9];
    u19[10] = u16[10];
    u19[11] = u16[11];
    u19[12] = u16[12];
    u19[13] = u16[13];
    u19[14] = u16[14];
    u19[15] = u16[15];
    _builtin_ld_ext((float (*)[4])u19);
    u20[0] = u15[0];
    u20[1] = u15[1];
    u20[2] = u15[2];
    u20[3] = 0.0f;
    u21[0] = u15[0];
    u21[1] = u15[1];
    u21[2] = u15[2];
    u21[3] = 0.0f;
    u22 = _builtin_fipr(u20, u21);
    _builtin_st_ext((float (*)[4])u23);
    t25 = (*(int *)&(u23[2]));
    _builtin_st_ext((float (*)[4])u26);
    u26[0] = u23[0];
    u26[1] = u23[1];
    u26[2] = u23[8];
    u26[3] = u23[3];
    u26[4] = u23[4];
    u26[5] = u23[5];
    u26[6] = u23[6];
    u26[7] = u23[7];
    u26[8] = (*(float *)&t25);
    u26[9] = u23[9];
    u26[10] = u23[10];
    u26[11] = u23[11];
    u26[12] = u23[12];
    u26[13] = u23[13];
    u26[14] = u23[14];
    u26[15] = u23[15];
    _builtin_ld_ext((float (*)[4])u26);
    u27 = iaFsrra(u22);
    _builtin_st_ext((float (*)[4])u28);
    t30 = (*(int *)&(u28[6]));
    _builtin_st_ext((float (*)[4])u31);
    u31[0] = u28[0];
    u31[1] = u28[1];
    u31[2] = u28[2];
    u31[3] = u28[3];
    u31[4] = u28[4];
    u31[5] = u28[5];
    u31[6] = u28[9];
    u31[7] = u28[7];
    u31[8] = u28[8];
    u31[9] = (*(float *)&t30);
    u31[10] = u28[10];
    u31[11] = u28[11];
    u31[12] = u28[12];
    u31[13] = u28[13];
    u31[14] = u28[14];
    u31[15] = u28[15];
    _builtin_ld_ext((float (*)[4])u31);
    (((struct o0_float *)0xC2AD9A8)->v) = (u15[0] * u27);
    (((struct o4_float *)0xC2AD9A8)->v) = (u15[1] * u27);
    (((struct o8_float *)0xC2AD9A8)->v) = (u15[2] * u27);
    return u13[0];
}

int snd_send_port_command(int a4, int a5, int a6)
{
    int stk[5];
    register int t1;
    register int t0;
    register int t22;
    int t3;

    *(unsigned short *)(((((int)stk + 0) + 0xA) + 0x0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = *(short *)(((int)stk + 10));
    t1 = *(int *)(((int)stk + 4));
    t22 = ((((0xF & (unsigned short)t0) << 16) << 8) + t1);
    if ((t1 & 0xFF00) != 0) {
        t3 = *(int *)(((int)stk + 4));
        if ((t3 != 0x1A0) && (t3 != 0x4A0)) {
            if ((t3 != 0x5A0) && ((t3 != 0x6A0) && (t3 != 0x7A0))) {
                if ((t3 != 0x9A0) && ((t3 != 0xAA0) && (t3 != 0x10A0))) {
                    t22 = ((((0xF & (unsigned short)t0) << 16) << 8) + t1);
                    if (t3 != 0x11A0) {
                    } else {
                        t22 = (((((0xF & (unsigned short)t0) << 16) << 8) + t1) + ((((*(int *)(((int)stk + 0))) + 0x40) & 0x7F) << 16));
                    }
                } else {
                    t22 = (((((0xF & (unsigned short)t0) << 16) << 8) + t1) + (((*(int *)(((int)stk + 0))) & 0x7F) << 16));
                }
            } else {
                t22 = (((((0xF & (unsigned short)t0) << 16) << 8) + t1) + ((((*(int *)(((int)stk + 0))) + 0x40) & 0x7F) << 16));
            }
        } else {
            t22 = (((((0xF & (unsigned short)t0) << 16) << 8) + t1) + (((*(int *)(((int)stk + 0))) & 0x7F) << 16));
        }
    }
    return (snd_send_command(t22));
}

int nlSetBackColorZ(int a4, int a5, int a6, float f4)
{
    int stk[27];
    register int t0;
    register int t3;

    (((struct o0_uint *)0xC1AF820)->v) = a4;
    (((struct o4_uint *)0xC1AF820)->v) = a5;
    (((struct o8_uint *)0xC1AF820)->v) = a6;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0xE0000000;
    (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = 0.0f;
    (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = 0.0f;
    (((struct oC_float *)((((int)stk + 0) + 0xC)))->v) = (1.0f / f4);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x10)) = a4;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x18)) = a4;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x20) + 0x0)) = 0xE0000000;
    t0 = (((struct o0_short *)0xC2AD9EC)->v);
    t3 = (short)t0;
    if (((((struct o6_short *)0xC2AD9EC)->v)) != 0) {
        t3 = ((short)t0 << 1);
    }
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = (float)t3;
    (((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = 0.0f;
    (((struct oC_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = (1.0f / f4);
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x20) + 0x10)) = a5;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x20) + 0x18)) = a5;
    (((struct o40_uint *)((((int)stk + 0) + 0xC)))->v) = 0xF0000000;
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = 0.0f;
    (((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = (float)((((struct o2_short *)0xC2AD9EC)->v));
    (((struct oC_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = (1.0f / f4);
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x40) + 0x10)) = a6;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x40) + 0x18)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)((((int)stk + 0) + 0x4)) = ((((int)stk + 0) + 0xC) + 0x20);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((int)stk + 0) + 0xC) + 0x40);
    return (kmSetBackGroundPlane(((int)stk + 0), 0x0, 0x20, 0xC2AD9E8));
}

int FUN_0c063440(int a4, int a5, int a6, float f4, float f5)
{
    int stk[4];
    register float u13;
    register float u10;
    register float u11;
    register float t14;
    register float u15;
    register float u16;
    register float u12;
    register float t17;

    if ((unsigned short)a6 != 0) {
        nlRotateAZ((unsigned short)a6);
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) - (*(float *)((a4 + 0x0))));
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a4))->v)));
    u10 = (((struct o8_float *)(a5))->v);
    u11 = (((struct o8_float *)(a4))->v);
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = (u10 - u11);
    u12 = (((struct o4_float *)(((int)stk + 0)))->v);
    u13 = ((u10 - u11) * (u10 - u11));
    u13 = u13 + u12 * u12;
    t14 = nlInvertSqrt(u13);
    u15 = (((struct o4_float *)((((int)stk + 0) + 0x4)))->v);
    u16 = u13;
    u16 = u16 + u15 * u15;
    *(float *)(((int)stk + 0)) = u15;
    t17 = nlInvertSqrt(u16);
    nlRotateXSC((-(((((struct o4_float *)((((int)stk + 0) + 0x4)))->v)) * t17)), (t17 / t14));
    nlRotateYSC((((((struct o4_float *)(((int)stk + 0)))->v)) * t14), (-(((((struct o8_float *)((((int)stk + 0) + 0x4)))->v)) * t14)));
    return (nlTranslateNV(a4));
}

int FUN_0c05f910(int a4)
{
    register int t32;

    t32 = 0x0;
    if (a4 == 8) {
    } else {
        t32 = 0x1;
        if (a4 == 16) {
        } else {
            t32 = 0x2;
            if (a4 == 32) {
            } else {
                t32 = 0x3;
                if (a4 == 64) {
                } else {
                    t32 = 0x4;
                    if (a4 == 0x80) {
                    } else {
                        t32 = 0x5;
                        if (a4 == 0x100) {
                        } else {
                            t32 = 0x6;
                            if (a4 == 0x200) {
                            } else {
                                t32 = a4;
                                if (a4 == 0x400) {
                                    return 0x7;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t32;
}

int nlMvSendTriangle(int a4, int a5, int a6)
{
    register int t1;
    register float u0;
    register int t0;

    if (((((struct o0_int *)0xC2BE06C)->v)) == 0) {
        (((struct o0_uint *)0xC2BE06C)->v) = 0x1;
        t0 = *(int *)(((*(int *)0xC1FEFBC) + 0x4));
        *(volatile unsigned int *)0xFF000038 = 0xC;
        *(volatile unsigned int *)0xFF00003C = 0xC;
        *(unsigned int *)((((t0 & 0x3FFFFFF) | 0xE0000000) + 0x0)) = ((((struct o20_int *)0xC2BE06C)->v));
        *(unsigned int *)((((t0 & 0x3FFFFFF) | 0xE0000000) + 0x4)) = ((((struct o24_int *)0xC2BE06C)->v));
        _builtin_prefetch((void *)((t0 & 0x3FFFFFF) | 0xE0000000));
        t1 = (((t0 & 0x3FFFFFF) | 0xE0000000) + 0x20);
    } else {
        t1 = ((((struct o10_int *)0xC2BE06C)->v));
    }
    u0 = (((struct oC_float *)(a4))->v);
    *(unsigned int *)((t1 + 0x0)) = 0xFFFFFFFF;
    (((struct o4_float *)(t1))->v) = ((*(float *)((a4 + 0x0))) * u0);
    (((struct o8_float *)(t1))->v) = (((((struct o4_float *)(a4))->v)) * u0);
    (((struct oC_float *)(t1))->v) = u0;
    u0 = (((struct oC_float *)(a5))->v);
    (((struct o10_float *)(t1))->v) = ((*(float *)((a5 + 0x0))) * u0);
    (((struct o14_float *)(t1))->v) = (((((struct o4_float *)(a5))->v)) * u0);
    (((struct o18_float *)(t1))->v) = u0;
    u0 = (((struct oC_float *)(a6))->v);
    (((struct o1C_float *)(t1))->v) = ((*(float *)((a6 + 0x0))) * u0);
    _builtin_prefetch((void *)t1);
    (((struct o20_float *)(t1))->v) = (((((struct o4_float *)(a6))->v)) * u0);
    (((struct o4_float *)((t1 + 0x20)))->v) = u0;
    _builtin_prefetch((void *)(t1 + 0x20));
    (((struct o10_uint *)0xC2BE06C)->v) = ((t1 + 0x20) + 0x20);
    return 0x4;
}

int FUN_0c062a50(int a4)
{
    register int t1;
    register int t7;
    register int t9;
    register int t12;
    int t13;

    t1 = (((struct o0_int *)0xC2ADA18)->v);
    if ((int)((((struct o8_int *)0xC2ADA18)->v)) >= 0) {
        (((struct o8_uint *)0xC2ADA18)->v) = 0xFFFFFFFF;
        t7 = (nlSetWindowSize(a4, ((((struct oC_float *)0xC2ADA18)->v)), ((((struct o10_float *)0xC2ADA18)->v)), ((((struct o14_float *)0xC2ADA18)->v)), ((((struct o18_float *)0xC2ADA18)->v))));
    } else {
        t9 = a4;
    }
    if (((unsigned int)a4 <= (unsigned int)((((struct o4_int *)0xC2ADA18)->v))) && ((t12 = *(int *)(((t1 + ((a4 << 2) << 2)) + 0x0)), (int)t12 >= 0) && (t13 = *(int *)(((t1 + ((a4 << 2) << 2)) + 0x4)), (int)t13 >= 0))) {
        (((struct o8_uint *)0xC2ADA18)->v) = a4;
        (((struct oC_float *)0xC2ADA18)->v) = ((((struct o8_float *)0xC2ADCF8)->v));
        (((struct o10_float *)0xC2ADA18)->v) = ((((struct oC_float *)0xC2ADCF8)->v));
        (((struct o14_float *)0xC2ADA18)->v) = ((((struct o0_float *)0xC2ADCF8)->v));
        (((struct o18_float *)0xC2ADA18)->v) = ((((struct o4_float *)0xC2ADCF8)->v));
        return nlSetWindowSize(t9, 0.0f, 0.0f, (float)(*(short *)(((t1 + ((a4 << 2) << 2)) + 0xC))), (float)(*(short *)(((t1 + ((a4 << 2) << 2)) + 0xE))));
    }
    return t7;
}

int nlSysInitStripContextBG(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x3F3FFFF;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    (((struct o40_uint *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x4;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x1;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0xA;
    *(unsigned int *)((a4 + 0x30)) = 0xB;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x2;
    (((struct o40_uint *)(a4))->v) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    (((struct o48_uint *)(a4))->v) = 0x1;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o50_uint *)(a4))->v) = 0x0;
    (((struct o54_uint *)(a4))->v) = 0x0;
    (((struct o58_uint *)(a4))->v) = 0x0;
    (((struct o5C_uint *)(a4))->v) = 0x4;
    (((struct o60_uint *)(a4))->v) = 0x1;
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o64_uint *)(a4))->v) = 0x0;
    (((struct o68_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 1.0f;
    (((struct o74_float *)(a4))->v) = 1.0f;
    (((struct o78_float *)(a4))->v) = 1.0f;
    (((struct o7C_float *)(a4))->v) = 1.0f;
    (((struct o80_float *)(a4))->v) = 1.0f;
    (((struct o84_float *)(a4))->v) = 1.0f;
    (((struct o88_float *)(a4))->v) = 1.0f;
    (((struct o8C_float *)(a4))->v) = 1.0f;
    kmProcessVertexRenderState(a4);
    return kmSetBackGroundRenderState(a4);
}

float nlPow(float f4, float f5)
{
    register int t1;
    register float u0;
    register float u2;
    register float u1;

    if (f4 == 0.0f) {
        u0 = 0.0f;
        if (!(f5 > 0.0f)) {
            u0 = 1.0f;
        }
        return u0;
    }
    if (f5 == (float)(int)f5) {
        t1 = (int)f5;
        u0 = f4;
        if ((int)(int)f5 < 0) {
            t1 = (-(int)f5);
            u0 = (1.0f / f4);
        }
        u1 = 1.0f;
        u2 = u0;
        for (;;) {
            if ((t1 & 0x1) != 0) {
                u1 = (u1 * u2);
            }
            t1 = ((int)((unsigned int)((int)((unsigned int)t1 + (unsigned int)0x0)) + ((((int)0x0 > (int)t1)) ? 1u : 0u)));
            t1 = (t1 >> 1);
            if (t1 != 0) {
                u2 = (u2 * u2);
                continue;
            }
            break;
        }
        return u1;
    }
    if (0.0f > f4) {
        return 0.0f;
    }
    u0 = FUN_0c061690(f4);
    return FUN_0c0614a0((f5 * u0));
}

float nlMakeFastModelProjectMatrix(void)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u17[16];
    float u18[4];
    float u19[16];
    float u20[16];
    float u21[4];
    float u22[16];
    float u23[4];
    float u24[16];
    float u25[4];
    float u26[16];
    float u43[16];
    float u44[4];
    float u45[16];
    float u46[16];
    float u47[4];
    float u48[16];
    float u49[4];
    float u50[16];
    float u51[4];
    float u52[16];

    t0 = *(int *)0xC2ADA68;
    u0 = *(float *)((t0 + 0x0));
    u1 = *(float *)(((t0 + 0x0) + 4));
    u2 = (((struct o8_float *)(t0))->v);
    u3 = *(float *)((((t0 + 0x8) + 0x0) + 4));
    u4 = (((struct o8_float *)((t0 + 0x8)))->v);
    u5 = *(float *)(((((t0 + 0x8) + 0x8) + 0x0) + 4));
    u6 = (((struct o8_float *)(((t0 + 0x8) + 0x8)))->v);
    u7 = *(float *)((((((t0 + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u8 = (((struct o8_float *)((((t0 + 0x8) + 0x8) + 0x8)))->v);
    u9 = *(float *)(((((((t0 + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u10 = (((struct o8_float *)(((((t0 + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u11 = *(float *)((((((((t0 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u12 = (((struct o8_float *)((((((t0 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u13 = *(float *)(((((((((t0 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u14 = (((struct o8_float *)(((((((t0 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u15 = *(float *)((((((((((t0 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    _builtin_prefetch((void *)0xC2ADC70);
    u17[0] = u0;
    u17[1] = u1;
    u17[2] = u2;
    u17[3] = u3;
    u17[4] = u4;
    u17[5] = u5;
    u17[6] = u6;
    u17[7] = u7;
    u17[8] = u8;
    u17[9] = u9;
    u17[10] = u10;
    u17[11] = u11;
    u17[12] = u12;
    u17[13] = u13;
    u17[14] = u14;
    u17[15] = u15;
    _builtin_st_ext((float (*)[4])u19);
    u18[0] = u19[0];
    u18[1] = u19[1];
    u18[2] = u19[2];
    u18[3] = u19[3];
    _builtin_ld_ext((float (*)[4])u17);
    _builtin_ftrv(u18, u18);
    u20[0] = u0;
    u20[1] = u1;
    u20[2] = u2;
    u20[3] = u3;
    u20[4] = u4;
    u20[5] = u5;
    u20[6] = u6;
    u20[7] = u7;
    u20[8] = u8;
    u20[9] = u9;
    u20[10] = u10;
    u20[11] = u11;
    u20[12] = u12;
    u20[13] = u13;
    u20[14] = u14;
    u20[15] = u15;
    u21[0] = u19[4];
    u21[1] = u19[5];
    u21[2] = u19[6];
    u21[3] = u19[7];
    _builtin_ld_ext((float (*)[4])u20);
    _builtin_ftrv(u21, u21);
    u22[0] = u0;
    u22[1] = u1;
    u22[2] = u2;
    u22[3] = u3;
    u22[4] = u4;
    u22[5] = u5;
    u22[6] = u6;
    u22[7] = u7;
    u22[8] = u8;
    u22[9] = u9;
    u22[10] = u10;
    u22[11] = u11;
    u22[12] = u12;
    u22[13] = u13;
    u22[14] = u14;
    u22[15] = u15;
    u23[0] = u19[8];
    u23[1] = u19[9];
    u23[2] = u19[10];
    u23[3] = u19[11];
    _builtin_ld_ext((float (*)[4])u22);
    _builtin_ftrv(u23, u23);
    u24[0] = u0;
    u24[1] = u1;
    u24[2] = u2;
    u24[3] = u3;
    u24[4] = u4;
    u24[5] = u5;
    u24[6] = u6;
    u24[7] = u7;
    u24[8] = u8;
    u24[9] = u9;
    u24[10] = u10;
    u24[11] = u11;
    u24[12] = u12;
    u24[13] = u13;
    u24[14] = u14;
    u24[15] = u15;
    u25[0] = u19[12];
    u25[1] = u19[13];
    u25[2] = u19[14];
    u25[3] = u19[15];
    _builtin_ld_ext((float (*)[4])u24);
    _builtin_ftrv(u25, u25);
    _builtin_prefetch((void *)0xC2ADC90);
    _builtin_st_ext((float (*)[4])u26);
    u26[0] = u18[0];
    u26[1] = u18[1];
    u26[2] = u18[2];
    u26[3] = u18[3];
    u26[4] = u21[0];
    u26[5] = u21[1];
    u26[6] = u21[2];
    u26[7] = u21[3];
    u26[8] = u23[0];
    u26[9] = u23[1];
    u26[10] = u23[2];
    u26[11] = u23[3];
    u26[12] = u25[0];
    u26[13] = u25[1];
    u26[14] = u25[2];
    u26[15] = u25[3];
    _builtin_ld_ext((float (*)[4])u26);
    u0 = (((struct o0_float *)0xC2ADC70)->v);
    u1 = (((struct o4_float *)0xC2ADC70)->v);
    u2 = (((struct o8_float *)0xC2ADC70)->v);
    u3 = (((struct oC_float *)0xC2ADC70)->v);
    u4 = (((struct o10_float *)0xC2ADC70)->v);
    u5 = (((struct o14_float *)0xC2ADC70)->v);
    u6 = (((struct o18_float *)0xC2ADC70)->v);
    u7 = (((struct o1C_float *)0xC2ADC70)->v);
    u8 = (((struct o20_float *)0xC2ADC70)->v);
    u9 = (((struct o24_float *)0xC2ADC70)->v);
    u10 = (((struct o28_float *)0xC2ADC70)->v);
    u11 = (((struct o2C_float *)0xC2ADC70)->v);
    u12 = (((struct o30_float *)0xC2ADC70)->v);
    u13 = (((struct o34_float *)0xC2ADC70)->v);
    u14 = (((struct o38_float *)0xC2ADC70)->v);
    u15 = (((struct o3C_float *)0xC2ADC70)->v);
    u43[0] = u0;
    u43[1] = u1;
    u43[2] = u2;
    u43[3] = u3;
    u43[4] = u4;
    u43[5] = u5;
    u43[6] = u6;
    u43[7] = u7;
    u43[8] = u8;
    u43[9] = u9;
    u43[10] = u10;
    u43[11] = u11;
    u43[12] = u12;
    u43[13] = u13;
    u43[14] = u14;
    u43[15] = u15;
    _builtin_st_ext((float (*)[4])u45);
    u44[0] = u45[0];
    u44[1] = u45[1];
    u44[2] = u45[2];
    u44[3] = u45[3];
    _builtin_ld_ext((float (*)[4])u43);
    _builtin_ftrv(u44, u44);
    u46[0] = u0;
    u46[1] = u1;
    u46[2] = u2;
    u46[3] = u3;
    u46[4] = u4;
    u46[5] = u5;
    u46[6] = u6;
    u46[7] = u7;
    u46[8] = u8;
    u46[9] = u9;
    u46[10] = u10;
    u46[11] = u11;
    u46[12] = u12;
    u46[13] = u13;
    u46[14] = u14;
    u46[15] = u15;
    u47[0] = u45[4];
    u47[1] = u45[5];
    u47[2] = u45[6];
    u47[3] = u45[7];
    _builtin_ld_ext((float (*)[4])u46);
    _builtin_ftrv(u47, u47);
    u48[0] = u0;
    u48[1] = u1;
    u48[2] = u2;
    u48[3] = u3;
    u48[4] = u4;
    u48[5] = u5;
    u48[6] = u6;
    u48[7] = u7;
    u48[8] = u8;
    u48[9] = u9;
    u48[10] = u10;
    u48[11] = u11;
    u48[12] = u12;
    u48[13] = u13;
    u48[14] = u14;
    u48[15] = u15;
    u49[0] = u45[8];
    u49[1] = u45[9];
    u49[2] = u45[10];
    u49[3] = u45[11];
    _builtin_ld_ext((float (*)[4])u48);
    _builtin_ftrv(u49, u49);
    u50[0] = u0;
    u50[1] = u1;
    u50[2] = u2;
    u50[3] = u3;
    u50[4] = u4;
    u50[5] = u5;
    u50[6] = u6;
    u50[7] = u7;
    u50[8] = u8;
    u50[9] = u9;
    u50[10] = u10;
    u50[11] = u11;
    u50[12] = u12;
    u50[13] = u13;
    u50[14] = u14;
    u50[15] = u15;
    u51[0] = u45[12];
    u51[1] = u45[13];
    u51[2] = u45[14];
    u51[3] = u45[15];
    _builtin_ld_ext((float (*)[4])u50);
    _builtin_ftrv(u51, u51);
    _builtin_st_ext((float (*)[4])u52);
    u52[0] = u44[0];
    u52[1] = u44[1];
    u52[2] = u44[2];
    u52[3] = u44[3];
    u52[4] = u47[0];
    u52[5] = u47[1];
    u52[6] = u47[2];
    u52[7] = u47[3];
    u52[8] = u49[0];
    u52[9] = u49[1];
    u52[10] = u49[2];
    u52[11] = u49[3];
    u52[12] = u51[0];
    u52[13] = u51[1];
    u52[14] = u51[2];
    u52[15] = u51[3];
    _builtin_ld_ext((float (*)[4])u52);
    return u0;
}

int FUN_0c064800(int a4, int a5, int a6, int a7)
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
    nlOuterProduct((((int)stk + 0) + 0xC), ((int)stk + 0), a7);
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
