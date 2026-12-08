/* Straight-line functions with calls and guards (batch gen_bl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14_ushort { char p[0x14]; unsigned short v; };
struct o148_int { char p[0x148]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_short { char p[0x24]; short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o6_ushort { char p[0x6]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int SetCameraMode(int);
int camSetEye(int, int);
int camSetTarget(int, int);
int FUN_0c02e696(int, int, float);
int GetCollision2D(int, float);
int FUN_0c043952(void);
int FUN_0c043a84(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_0c045168(int, int, int, int, int);
int FUN_0c04ad2a(void);
int FUN_0c04aea0(int);
int FUN_0c04c830(void);
int FUN_0c04c8d4(void);
int humanDraw(int, int, int, int);
int Sound_Request(int, int);
float nlFloor(float);
int nlSprPut(int);
int Init_nd_StartWait(void);
int Money_Array(int, int, int);
int camRestore(void);
int nlCalcPoint(int, int);
int nlGetAverageVector(int, int, int, float, float);
float nlInnerProduct(int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAY(int);
int nlScaleVector(int, int, float);
int nlSubVector3op(int, int, int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlUnitVector(int);
int prefetch(int);
int FUN_0c043828(int a4);
int FUN_0c04362a(void);
int camGetOnMid(void);
int FUN_0c0353ec(int a4, float f4);
int InputUpdateWheelPedals(void);
int FUN_0c04f8f4(int a4, int a5);
float psgUpdatePartTracks(int a4, float f4);
int FUN_0c02d34a(void);
int FUN_0c0428c4(void);
int FUN_0c02dc50(int a4, int a5);
int PutRenderTexture(int a4);
int FUN_0c04ac18(void);

int FUN_0c043828(int a4)
{
    int stk[9];
    register int t26;
    register int t41;
    register int t51;
    register int t68;
    int t3;

    nlPushUnitMatrix();
    nlTranslateV(0xC2A491C);
    if ((((((struct o0_int *)0xC2A4D98)->v)) != 1) && (t3 = (((struct o0_int *)0xC2A4D98)->v), t3 != 2)) {
    } else {
        nlTranslate(((((struct o0_float *)0xC2A4904)->v)), 0.0f, 0.0f);
    }
    nlRotateAY((unsigned short)((((struct o24_short *)0xC2A4904)->v)));
    if ((int)((((struct o10_int *)0xC2A4904)->v)) <= (int)0x1) {
        *(unsigned int *)(((int)stk + 0)) = ((a4 << 2) + 0xC2A4934);
        humanDraw((*(int *)(((((a4 << 2) << 2) + 0xC199D40) + 0x4))), (*(int *)(((((a4 << 2) << 2) + 0xC199D40) + 0xC))), (*(int *)((((a4 << 2) + 0xC2A4934) + 0x0))), 0x0);
        if ((unsigned int)((*(int *)(((*(int *)(((((a4 << 2) << 2) + 0xC199D40) + 0x4))) + 0x0))) - 1) > (unsigned int)(*(int *)(((*(int *)(((int)stk + 0))) + 0x0)))) {
            *(unsigned int *)((((a4 << 2) + 0xC2A4934) + 0x0)) = ((*(int *)((((a4 << 2) + 0xC2A4934) + 0x0))) + 0x1);
        } else {
            *(unsigned int *)((((a4 << 2) + 0xC2A4934) + 0x0)) = 0x0;
        }
    } else {
        FUN_0c043952();
        FUN_0c043a84(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
        t26 = (((struct o10_int *)0xC2A4904)->v);
        if (t26 == 3) {
            if (((unsigned int)((*(int *)(((*(int *)((((((*(int *)((((((struct o14_int *)0xC2A4904)->v)) + 0x0))) << 2) << 2) + 0xC199D40) + 0x8))) + 0x0))) - 1) > (unsigned int)(*(int *)((0xC2A4934 + ((*(int *)((((((struct o14_int *)0xC2A4904)->v)) + 0x0))) << 2))))) && ((int)t26 >= (int)0x3)) {
                if ((*(int *)((((((struct o14_int *)0xC2A4904)->v)) + 0x0))) != a4) {
                } else {
                    t41 = *(int *)((((((struct o14_int *)0xC2A4904)->v)) + 0x0));
                    *(unsigned int *)((0xC2A4934 + (t41 << 2))) = ((*(int *)((0xC2A4934 + (t41 << 2)))) + 0x1);
                }
            }
        } else {
            if ((int)t26 >= (int)0x2) {
                t51 = *(int *)((((((struct o14_int *)0xC2A4904)->v)) + 0x0));
                *(unsigned int *)((0xC2A4934 + (t51 << 2))) = ((*(int *)((0xC2A4934 + (t51 << 2)))) + 0x1);
            }
        }
        if ((unsigned int)((*(int *)(((*(int *)((((((*(int *)((((((struct o14_int *)0xC2A4904)->v)) + 0x0))) << 2) << 2) + 0xC199D40) + 0x8))) + 0x0))) - 1) <= (unsigned int)(*(int *)((0xC2A4934 + ((*(int *)((((((struct o14_int *)0xC2A4904)->v)) + 0x0))) << 2))))) {
            (((struct o10_uint *)0xC2A4904)->v) = 0x4;
            t68 = (((struct o14_int *)0xC2A4904)->v);
            *(unsigned int *)((t68 + 0x0)) = ((*(int *)((t68 + 0x0))) + ((((struct o20_int *)0xC2A4D98)->v)));
        }
    }
    return nlPopMatrix(0x1);
}

int FUN_0c04362a(void)
{
    int t0;
    register int t2;
    register int t4;
    register float u0;
    register int t3;
    register int t5;
    register int t6;

    u0 = (((struct o0_float *)0xC0437D0)->v);
    if (u0 > ((((struct o4_float *)0xC288BAC)->v))) {
        (((struct o0_uchar *)0xC2A4D80)->v) = ((*(signed char *)0xC2A4D80) | 0x1);
    }
    if (u0 > ((((struct o8_float *)0xC288BAC)->v))) {
        (((struct o0_uchar *)0xC2A4D80)->v) = ((*(signed char *)0xC2A4D80) | 0x10);
    }
    t2 = (((struct o30_int *)0xC2A4D80)->v);
    u0 = (((struct o0_float *)0xC288BAC)->v);
    if (u0 > ((float)t2 + ((((struct o1C_float *)0xC0437D0)->v)))) {
        (((struct o4_uint *)0xC2A4D80)->v) = 0x1;
    } else {
        if (((float)t2 + ((((struct o20_float *)0xC0437D0)->v))) > u0) {
            (((struct o4_uint *)0xC2A4D80)->v) = 0x2;
        }
    }
    if (((((struct o4_int *)0xC2A4D80)->v)) != ((((struct o8_int *)0xC2A4D80)->v))) {
        (((struct o14_uint *)0xC2A4D80)->v) = 0x0;
    }
    u0 = (((struct o0_float *)0xC288BAC)->v);
    t2 = *(int *)0xC2A4918;
    if (u0 > ((((struct o34_float *)0xC0437D0)->v))) {
        t3 = 0xC043804;
        if ((*(int *)0xC199D1C) == 0) {
            if ((((((struct o14_int *)0xC2A4D80)->v)) == 0) && (t0 = *(int *)((t2 + 0x0)), (int)t0 < (int)0x3)) {
                *(unsigned int *)((t2 + 0x0)) = ((*(int *)((t2 + 0x0))) + 0x1);
            }
            t0 = 0xC043804;
            if ((int)((((struct o14_int *)0xC2A4D80)->v)) > (int)0x46) {
                t4 = *(int *)0xC2A4918;
                t5 = t4;
                if ((int)(*(int *)((t4 + 0x0))) < (int)0x3) {
                    t4 = *(int *)0xC2A4918;
                    t6 = *(int *)((t4 + 0x0));
                    *(unsigned int *)((t4 + 0x0)) = (t6 + 0x1);
                    t5 = (t6 + 0x1);
                }
                (((struct o14_uint *)0xC2A4D80)->v) = (((((struct o14_int *)0xC2A4D80)->v)) - 35);
                t0 = t5;
            }
            t3 = t0;
        }
        t0 = (((struct o14_int *)0xC2A4D80)->v);
        (((struct o14_uint *)0xC2A4D80)->v) = (t0 + 0x1);
        if ((int)(t0 + 0x1) <= (int)0x28) {
            *(unsigned int *)0xC199D1C = 0x1;
        } else {
            *(unsigned int *)0xC199D1C = 0x0;
        }
        t0 = t3;
    } else {
        if (((((struct o38_float *)0xC0437D0)->v)) > u0) {
            t3 = 0xC043808;
            if ((*(int *)0xC199D1C) == 0) {
                t4 = 0xC043808;
                if ((((((struct o14_int *)0xC2A4D80)->v)) == 0) && (t0 = *(int *)((t2 + 0x0)), (int)t0 > 0)) {
                    t0 = *(int *)((t2 + 0x0));
                    *(unsigned int *)((t2 + 0x0)) = (t0 - 1);
                    t4 = (t0 - 1);
                }
                t0 = t4;
                if ((int)((((struct o14_int *)0xC2A4D80)->v)) > (int)0x46) {
                    t2 = *(int *)0xC2A4918;
                    t5 = t4;
                    if ((int)(*(int *)((t2 + 0x0))) > 0) {
                        t4 = *(int *)((t2 + 0x0));
                        *(unsigned int *)((t2 + 0x0)) = (t4 - 1);
                        t5 = (t4 - 1);
                    }
                    (((struct o14_uint *)0xC2A4D80)->v) = (((((struct o14_int *)0xC2A4D80)->v)) - 35);
                    t0 = t5;
                }
                t3 = t0;
            }
            t0 = (((struct o14_int *)0xC2A4D80)->v);
            (((struct o14_uint *)0xC2A4D80)->v) = (t0 + 0x1);
            if ((int)(t0 + 0x1) > (int)0x28) {
                *(unsigned int *)0xC199D1C = 0x0;
            } else {
                *(unsigned int *)0xC199D1C = 0x1;
            }
            t0 = t3;
        } else {
            *(unsigned int *)0xC199D1C = 0x0;
            (((struct o14_uint *)0xC2A4D80)->v) = 0x0;
            t0 = 0xC043808;
        }
    }
    (((struct o8_uint *)0xC2A4D80)->v) = ((((struct o4_int *)0xC2A4D80)->v));
    return t0;
}

int camGetOnMid(void)
{
    int stk[9];
    register float u15;
    register float t8;
    register float u10;
    register float u9;
    register float u13;
    register float u18;
    register float u22;
    register int t36;
    register int t38;
    int t31;
    register int t32;

    SetCameraMode(0x1);
    nlSubVector3op((((int)stk + 0) + 0x18), (((((struct o4_int *)0xC2A7858)->v)) + 0x4), (((((struct o0_int *)0xC2A7858)->v)) + 0x4));
    nlUnitVector((((int)stk + 0) + 0x18));
    nlGetAverageVector((((((struct o0_int *)0xC2A7858)->v)) + 0x4), (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), 1.0f, ((((struct o0_float *)0xC050690)->v)));
    t8 = nlInnerProduct(0xC2A7520, (((int)stk + 0) + 0x18));
    u10 = 0.0f;
    if (t8 > 0.0f) {
    } else {
        u9 = t8;
        u9 *= -1.0f;
        u10 = u9;
    }
    u13 = (((struct oC_float *)0xC050690)->v);
    u15 = ((((struct o10_float *)0xC050690)->v));
    u15 = u15 + u13 * u10;
    nlGetAverageVector((((int)stk + 0) + 0xC), 0xC2A7514, (((int)stk + 0) + 0xC), 1.0f, u15);
    nlSubVector3op((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), 0xC22D790);
    u18 = (((struct o1C_float *)0xC050690)->v);
    nlGetAverageVector(0xC22D790, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), 1.0f, u18);
    camSetEye((((int)stk + 0) + 0xC), 0x1);
    u22 = (((struct o24_float *)0xC050690)->v);
    nlGetAverageVector((((((struct o0_int *)0xC2A7858)->v)) + 0x4), (((((struct o4_int *)0xC2A7858)->v)) + 0x4), ((int)stk + 0), u22, u22);
    nlGetAverageVector(((int)stk + 0), 0xC2A7514, ((int)stk + 0), 1.0f, u13);
    nlSubVector3op((((int)stk + 0) + 0x18), ((int)stk + 0), 0xC22D79C);
    nlGetAverageVector(0xC22D79C, (((int)stk + 0) + 0x18), ((int)stk + 0), 1.0f, u18);
    camSetTarget(((int)stk + 0), 0x1);
    if (((*(int *)((((((struct o4_int *)0xC2A7858)->v)) + 0x20))) == 2) && (t31 = (((struct o4_int *)0xC2A7858)->v), t32 = *(int *)((t31 + 0x24)), t32 == 2)) {
        (((struct o34_uint *)0xC2A7858)->v) = 0x4;
    }
    t36 = *(int *)0xC2A78A0;
    t38 = t36;
    if ((t36 & 1) == 0) {
        return (camRestore());
    }
    return t38;
}

int FUN_0c0353ec(int a4, float f4)
{
    int stk[18];
    register int t3;
    register float u8;
    register float u11;
    register float u12;
    register float u15;
    register float u0;
    register float u1;
    register float u2;
    register float u7;
    register float u10;
    register int t28;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(float *)(((int)stk + 24)) = 420.0f;
    *(float *)(((int)stk + 28)) = 1.0f;
    *(float *)(((int)stk + 36)) = 1.0f;
    *(float *)(((int)stk + 32)) = 1.0f;
    *(float *)(((int)stk + 44)) = 0.0f;
    *(float *)(((int)stk + 40)) = 0.0f;
    *(float *)(((int)stk + 52)) = 1.0f;
    *(float *)(((int)stk + 48)) = 1.0f;
    *(unsigned int *)(((int)stk + 56)) = 0x0;
    *(float *)(((int)stk + 60)) = 1.0f;
    *(unsigned int *)(((int)stk + 68)) = 0x70E;
    *(unsigned int *)(((int)stk + 64)) = 0x2;
    u0 = (1.0f + 1.0f);
    *(float *)(((int)stk + 12)) = (u0 - f4);
    u1 = (f4 * 16.0f);
    u2 = (f4 * 16.0f);
    *(float *)(((int)stk + 8)) = (32.0f - u2);
    *(float *)(((int)stk + 4)) = (f4 + 1.0f);
    t3 = 0xFFFFFFF6;
    for (;;) {
        *(unsigned int *)(((int)stk + 16)) = (*(int *)((0xC16F3E8 + (((int)((unsigned int)(((*(int *)(((int)stk + 0))) + t3) + 0x2D) % (unsigned int)0x2D)) << 2))));
        u7 = ((float)t3 + f4);
        u8 = 336.0f;
        u8 = u8 + 32.0f * u7;
        *(float *)(((int)stk + 20)) = u8;
        if (t3 == 0) {
            u10 = (16.0f - u1);
            *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) - u10);
            u11 = *(float *)(((int)stk + 12));
            u12 = *(float *)0xC29FA3C;
            *(float *)(((int)stk + 36)) = (u11 * u12);
            *(float *)(((int)stk + 32)) = (u11 * u12);
        } else {
            if (t3 == -1) {
                *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) - (*(float *)(((int)stk + 8))));
                u15 = *(float *)(((int)stk + 4));
                *(float *)(((int)stk + 36)) = u15;
                *(float *)(((int)stk + 32)) = u15;
            } else {
                *(float *)(((int)stk + 36)) = 1.0f;
                *(float *)(((int)stk + 32)) = 1.0f;
                if ((int)t3 < 0) {
                    *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) - 32.0f);
                }
            }
        }
        t28 = nlSprPut((((int)stk + 0) + 0x10));
        t3 = (t3 + 0x1);
        if ((int)t3 >= (int)0xA) {
            break;
        }
    }
    return t28;
}

int InputUpdateWheelPedals(void)
{
    register float u1;
    register float u0;
    register int t0;

    u0 = (((struct o34_float *)0xC288BA0)->v);
    if (!(u0 > (float)(unsigned char)(*(signed char *)0xC288B94))) {
        t0 = *(signed char *)0xC288B94;
        u1 = (((struct o4_float *)0xC288BE0)->v);
        (((struct o0_float *)0xC288BA0)->v) = (((float)(unsigned char)t0 - u0) / u1);
        (((struct oC_float *)0xC288BA0)->v) = (((float)(unsigned char)t0 - u0) / u1);
    } else {
        u1 = ((u0 - (float)(unsigned char)(*(signed char *)0xC288B94)) / ((((struct o0_float *)0xC288BE0)->v)));
        u1 = -u1;
        (((struct o0_float *)0xC288BA0)->v) = u1;
        (((struct oC_float *)0xC288BA0)->v) = u1;
    }
    if (-1.0f > ((((struct oC_float *)0xC288BA0)->v))) {
        (((struct oC_float *)0xC288BA0)->v) = -1.0f;
    }
    if (((((struct oC_float *)0xC288BA0)->v)) > 1.0f) {
        (((struct oC_float *)0xC288BA0)->v) = 1.0f;
    }
    t0 = *(signed char *)0xC288B95;
    u0 = (((struct o18_float *)0xC288BA0)->v);
    u1 = (((struct o20_float *)0xC288BA0)->v);
    (((struct o4_float *)0xC288BA0)->v) = (((float)(unsigned char)t0 - u0) / u1);
    (((struct o10_float *)0xC288BA0)->v) = (((float)(unsigned char)t0 - u0) / u1);
    if (0.0f > ((((struct o10_float *)0xC288BA0)->v))) {
        (((struct o10_float *)0xC288BA0)->v) = 0.0f;
    }
    if (((((struct o10_float *)0xC288BA0)->v)) > 1.0f) {
        (((struct o10_float *)0xC288BA0)->v) = 1.0f;
    }
    t0 = *(signed char *)0xC288B96;
    u0 = (((struct o24_float *)0xC288BA0)->v);
    u1 = (((struct o2C_float *)0xC288BA0)->v);
    (((struct o8_float *)0xC288BA0)->v) = (((float)(unsigned char)t0 - u0) / u1);
    (((struct o14_float *)0xC288BA0)->v) = (((float)(unsigned char)t0 - u0) / u1);
    if (0.0f > ((((struct o14_float *)0xC288BA0)->v))) {
        (((struct o14_float *)0xC288BA0)->v) = 0.0f;
    }
    if (((((struct o14_float *)0xC288BA0)->v)) > 1.0f) {
        (((struct o14_float *)0xC288BA0)->v) = 1.0f;
    }
    return t0;
}

int FUN_0c04f8f4(int a4, int a5)
{
    int stk[10];
    register int t5;
    register int t30;
    register float t4;
    register int t8;
    register int t12;
    register int t20;

    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x1C)) = *(struct mv3 *)(0xC157EB0); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x10)) = *(struct mv3 *)(0xC157EBC); }
    nlPushMatrix(0xC22C814);
    nlCalcPoint((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x1C));
    nlCalcPoint((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x10));
    t4 = nlInnerProduct((*(int *)(((int)stk + 0))), 0xC2A7508);
    t5 = 0x0;
    if (!(0.0f > t4)) {
        t5 = 0x1;
    }
    if (t5 == 1) {
        t8 = *(int *)(((GetCollision2D((((int)stk + 0) + 0x1C), 0.0f)) + 0x1C));
        t30 = (((t5 == 0)) ? 1 : 0);
        if (t8 != -1) {
            nlScaleVector((((int)stk + 0) + 0x4), 0xC2A7508, ((((struct o0_float *)0xC04FA88)->v)));
            t12 = *(int *)(((FUN_0c02e696((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x4), 0.0f)) + 0x1C));
            t30 = t5;
            if (t12 != -1) {
                t30 = (((t5 == 0)) ? 1 : 0);
            }
        }
    } else {
        t20 = *(int *)(((GetCollision2D((((int)stk + 0) + 0x10), 0.0f)) + 0x1C));
        t30 = (((t5 == 0)) ? 1 : 0);
        if (t20 == -1) {
        } else {
            nlScaleVector((((int)stk + 0) + 0x4), 0xC2A7508, ((((struct o10_float *)0xC04FA88)->v)));
            *(volatile int *)(((FUN_0c02e696((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), 0.0f)) + 0x1C));
            t30 = t5;
        }
    }
    nlPopMatrix(0x1);
    return t30;
}

float psgUpdatePartTracks(int a4, float f4)
{
    register int t0;
    register float u1;
    register float u2;
    register float u0;
    register float u3;

    u0 = (((struct o38_float *)(a4))->v);
    t0 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 9) & 0x3);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
            } else {
                t0 = *(int *)(((*(int *)((a4 + 0x34))) + 0x0));
                u1 = (float)t0;
                if (0.0f > (float)t0) {
                    u1 = ((float)t0 + 4.2949673e+09f);
                }
                u2 = u1;
            }
            u1 = u2;
        } else {
            u1 = (float)(unsigned short)(*(short *)(((*(int *)((a4 + 0x34))) + 0x0)));
        }
        u2 = u1;
    } else {
        u2 = (float)(*(int *)(((*(int *)((a4 + 0x34))) + 0x0)));
    }
    u1 = nlFloor((u0 / u2));
    u3 = (u1 * u2);
    if ((u0 - u3) > ((((struct o4_float *)(((((struct o124_int *)(a4))->v))))->v))) {
        (((struct o124_uint *)(a4))->v) = (((((struct o124_int *)(a4))->v)) + 0x8);
    }
    if ((u0 - u3) > ((((struct o4_float *)(((((struct o128_int *)(a4))->v))))->v))) {
        (((struct o128_uint *)(a4))->v) = (((((struct o128_int *)(a4))->v)) + 0x8);
    }
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((*(int *)((0xC19B490 + (t0 << 2)))) + 0x8)) = (*(int *)((((*(int *)((0xC19BAAC + (t0 << 2)))) + (((*(int *)((((((struct o124_int *)(a4))->v)) + 0x0))) << 1) << 2)) + 0x0)));
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((*(int *)(((0xC19B490 + (t0 << 2)) + 0x0))) + 0x14)) = (*(int *)((((*(int *)((0xC19BAAC + (t0 << 2)))) + (((*(int *)((((((struct o128_int *)(a4))->v)) + 0x0))) << 1) << 2)) + 0x4)));
    return (u1 * u2);
}

int FUN_0c02d34a(void)
{
    register int t14;

    (((struct o24_uint *)0xC288C78)->v) = 0x0;
    (((struct o28_uint *)0xC288C78)->v) = 0x16E;
    Sound_Request(0x1C05A9, 0x0);
    (((struct o0_uint *)0xC288C38)->v) = 0x0;
    (((struct o4_uint *)0xC288C38)->v) = 0x0;
    (((struct o8_uint *)0xC288C38)->v) = 0x0;
    if ((*(int *)0xC288B60) == 1) {
        (((struct oC_uint *)0xC288C38)->v) = ((*(int *)((0xC094F50 + ((unsigned char)(*(signed char *)0xC22C00F) << 2)))) * 0x3C);
    } else {
        (((struct oC_uint *)0xC288C38)->v) = ((*(int *)0xC094F5C) * 0x3C);
    }
    (((struct o10_uint *)0xC288C38)->v) = 0x0;
    (((struct o14_uint *)0xC288C38)->v) = 0x0;
    (((struct o18_uint *)0xC288C38)->v) = 0x0;
    (((struct o1C_float *)0xC288C38)->v) = 0.0f;
    (((struct o24_uint *)0xC288C38)->v) = 0x0;
    (((struct o20_uint *)0xC288C38)->v) = 0x0;
    (((struct o2C_uint *)0xC288C38)->v) = 0x0;
    (((struct o28_uint *)0xC288C38)->v) = 0x0;
    (((struct o30_uint *)0xC288C38)->v) = 0x0;
    (((struct o34_float *)0xC288C38)->v) = 0.0f;
    (((struct o38_float *)0xC288C38)->v) = 0.0f;
    (((struct o3C_uint *)0xC288C38)->v) = 0x0;
    (((struct o0_uint *)0xC288C78)->v) = 0x1;
    (((struct o4_uint *)0xC288C78)->v) = 0x0;
    (((struct o8_uint *)0xC288C78)->v) = ((((struct o0_int *)0xC095F48)->v));
    (((struct oC_uint *)0xC288C78)->v) = ((((struct o2C_int *)0xC095F48)->v));
    (((struct o14_uint *)0xC288C78)->v) = 0x1;
    (((struct o18_uint *)0xC288C78)->v) = 0x0;
    (((struct o1C_uint *)0xC288C78)->v) = 0x0;
    (((struct o20_uint *)0xC288C78)->v) = 0x384;
    (((struct o2C_uint *)0xC288C78)->v) = 0x0;
    FUN_0c045168(0xC288C44, 0xC288C48, 0xC288C58, 0xC288C5C, 0xC22C880);
    t14 = *(signed char *)0xC288C10;
    (((struct o0_uint *)0xC29FA60)->v) = (*(int *)((((((t14 << 1) + t14) << 2) + 0xC14640C) + 0x0)));
    (((struct o4_uint *)0xC29FA60)->v) = (*(int *)((((((t14 << 1) + t14) << 2) + 0xC14640C) + 0x4)));
    return 0xC29FA60;
}

int FUN_0c0428c4(void)
{
    register int t2;
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o4_int *)0xC2A4270)->v);
    u0 = (((struct o14_float *)0xC2A4350)->v);
    if (t0 == 0) {
        if (-20.0f > u0) {
            (((struct o14_float *)0xC2A4350)->v) = (((((struct o14_float *)0xC2A4350)->v)) + 4.0f);
            (((struct o28_float *)0xC2A4350)->v) = (((((struct o28_float *)0xC2A4350)->v)) + 3.0f);
            (((struct o8_ushort *)0xC2A4350)->v) = (((((struct o8_short *)0xC2A4350)->v)) - 0x200);
            t1 = 0xC042954;
        } else {
            (((struct o4_uint *)0xC2A4270)->v) = 0x1;
            (((struct o0_uint *)0xC2A4350)->v) = 0x0;
            t1 = 0x1;
        }
        return t1;
    }
    t1 = (((struct o0_int *)0xC2A4270)->v);
    if (t0 == 1) {
        t2 = t0;
        if ((int)t1 >= (int)0x64) {
            (((struct o4_uint *)0xC2A4270)->v) = 0x2;
            t2 = 0x2;
        }
        return t2;
    }
    if (t0 == 2) {
        if (200.0f > u0) {
            (((struct o14_float *)0xC2A4350)->v) = (((((struct o14_float *)0xC2A4350)->v)) + 4.39999962f);
            (((struct o28_float *)0xC2A4350)->v) = (((((struct o28_float *)0xC2A4350)->v)) + 3.19999981f);
            t2 = 0xC0429EC;
        } else {
            (((struct o4_uint *)0xC2A4270)->v) = 0x3;
            (((struct o0_uint *)0xC2A4350)->v) = 0x0;
            t2 = 0xC0429E0;
        }
        return t2;
    }
    if (t0 == 3) {
        t2 = t0;
        if ((int)t1 >= (int)0x104) {
            (((struct o4_uint *)0xC2A4270)->v) = 0x4;
            (((struct o8_ushort *)0xC2A4350)->v) = 0x0;
            *(unsigned int *)0xC1991D0 = 0x1E;
            t2 = 0x1E;
        }
        return t2;
    }
    if (t0 == 4) {
        if (300.0f > u0) {
            u0 = (1.0f + 1.0f);
            (((struct o14_float *)0xC2A4350)->v) = (((((struct o14_float *)0xC2A4350)->v)) + u0);
            t1 = 0xC0429F8;
            if ((int)(unsigned short)((((struct o8_short *)0xC2A4350)->v)) < (int)0x4000) {
                t2 = (((struct o8_short *)0xC2A4350)->v);
                (((struct o8_ushort *)0xC2A4350)->v) = (t2 + 0x100);
                t1 = (t2 + 0x100);
            }
            return t1;
        }
        return Init_nd_StartWait();
    }
    return t0;
}

int FUN_0c02dc50(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register int t4;

    t0 = a4;
    if ((int)a4 < 0) {
        t1 = *(int *)0xC288DD8;
        *(unsigned int *)0xC288DD8 = (t1 + 0x1);
        *(unsigned char *)((((t1 + 0x1) - 0x1) + 0x0)) = 0x2D;
        t2 = ((t1 + 0x1) - 0x1);
        t1 = 0x2D;
        t0 = (-a4);
    }
    t3 = t2;
    t2 = t1;
    t1 = t0;
    t0 = 0x0;
    for (;;) {
        if ((int)t1 < (int)0xA) {
            break;
        }
        t3 = t0;
        t2 = 0xC070A8C;
        t3 = (t3 << 2);
        t3 = (t3 + 0xC288DDC);
        t4 = 0xA;
        t4 = ((int)((int)t1 % (int)t4));
        *(unsigned int *)((t3 + 0x0)) = t4;
        t4 = 0xA;
        t3 = 0xC070930;
        t4 = ((int)((int)t1 / (int)t4));
        t1 = t4;
        t0 = (t0 + 0x1);
    }
    *(unsigned int *)((0xC288DDC + (t0 << 2))) = t1;
    if ((int)(a5 - (t0 + 0x1)) > 0) {
        t1 = t2;
        t2 = (a5 - (t0 + 0x1));
        for (;;) {
            if (t2 == 0) {
                break;
            }
            t1 = (*(int *)0xC288DD8);
            t2 = (t2 - 1);
            t1 = (t1 + 0x1);
            *(unsigned int *)0xC288DD8 = t1;
            *(unsigned char *)(((t1 - 0x1) + 0x0)) = 0x30;
            t1 = (t1 - 0x1);
        }
        t1 = (t0 + 0x1);
        for (;;) {
            t2 = *(int *)0xC288DD8;
            t1 = (t1 - 1);
            *(unsigned int *)0xC288DD8 = (t2 + 0x1);
            *(unsigned char *)((((t2 + 0x1) - 0x1) + 0x0)) = ((*(int *)((0xC288DDC + (t1 << 2)))) + 0x30);
            if (t1 == 0) {
                break;
            }
        }
        t2 = (t1 << 2);
    } else {
        t1 = (t0 + 0x1);
        for (;;) {
            t0 = *(int *)0xC288DD8;
            t1 = (t1 - 1);
            *(unsigned int *)0xC288DD8 = (t0 + 0x1);
            *(unsigned char *)((((t0 + 0x1) - 0x1) + 0x0)) = ((*(int *)((0xC288DDC + (t1 << 2)))) + 0x30);
            if (t1 == 0) {
                break;
            }
        }
        t2 = (t1 << 2);
    }
    *(unsigned char *)(((*(int *)0xC288DD8) + 0x0)) = 0x0;
    return t2;
}

int PutRenderTexture(int a4)
{
    register int t33;
    register int t32;
    register int t30;
    register int t31;
    register float u1;
    register float u2;
    register int t25;
    register int t26;
    register int t27;
    register int t16;
    register int t0;
    register float u7;
    register int t24;
    register int t42;
    register int t15;
    register float u4;
    register float u5;
    register int t11;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t39;
    int t19;

    t0 = *(int *)0xC1FEFBC;
    if (a4 != 0) {
        u1 = *(float *)0xC034E68;
        u2 = (((struct o0_float *)0xC16F3D4)->v);
        t19 = *(int *)(((t0 + 0x8) + 0x0));
        u7 = (u2 * u1);
        if (!(2.14748365e+09f > (u2 * u1))) {
            u4 = (u2 * u1);
            u5 = (2.14748365e+09f + 2.14748365e+09f);
            u7 = (u4 - u5);
        }
        *(unsigned int *)0xC16F318 = 0x941184F6;
        t16 = 0xC16F330;
        if (a4 == 2) {
            t16 = 0xC16F380;
        }
        t15 = ((((int)u7 << 16) << 8) | 0xFFFFFF);
    } else {
        t11 = (((struct o10_int *)0xC16F3D4)->v);
        t19 = *(int *)(((t0 + 0x8) + 0x0));
        *(unsigned int *)0xC16F318 = 0x200984F6;
        t15 = (t11 | 0xFF000000);
        t16 = 0xC16F330;
    }
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t19 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t19 >> 16) >> 8);
    t24 = ((unsigned int)((unsigned int)t19 >> 16) >> 8);
    t25 = 0x8;
    t26 = 0xC16F310;
    t27 = ((0x3FFFFFF & t19) | 0xE0000000);
    for (;;) {
        if (t25 == 0) {
            break;
        }
        t24 = (*(int *)((t26 + 0x0)));
        t26 = (t26 + 0x4);
        t25 = (t25 - 1);
        *(unsigned int *)((t27 + 0x0)) = t24;
        t27 = (t27 + 0x4);
    }
    t30 = (prefetch(((0x3FFFFFF & t19) | 0xE0000000)));
    t31 = 0x4;
    t32 = t16;
    t33 = (((0x3FFFFFF & t19) | 0xE0000000) + 0x20);
    for (;;) {
        if (t31 == 0) {
            break;
        }
        t30 = t31;
        if (t30 == 1) {
            *(unsigned int *)((t33 + 0x0)) = 0xF0000000;
        } else {
            *(unsigned int *)((t33 + 0x0)) = 0xE0000000;
        }
        t35 = *(int *)((t32 + 0x0));
        t32 = (t32 + 0x4);
        t33 = (t33 + 0x4);
        *(unsigned int *)((t33 + 0x0)) = t35;
        t33 = (t33 + 0x4);
        t36 = *(int *)((t32 + 0x0));
        t32 = (t32 + 0x4);
        *(unsigned int *)((t33 + 0x0)) = t36;
        t33 = (t33 + 0x4);
        t37 = *(int *)((t32 + 0x0));
        t32 = (t32 + 0x4);
        *(unsigned int *)((t33 + 0x0)) = t37;
        t33 = (t33 + 0x4);
        t38 = *(int *)((t32 + 0x0));
        t32 = (t32 + 0x4);
        *(unsigned int *)((t33 + 0x0)) = t38;
        t33 = (t33 + 0x4);
        t39 = *(int *)((t32 + 0x0));
        t32 = (t32 + 0x4);
        *(unsigned int *)((t33 + 0x0)) = t39;
        t33 = (t33 + 0x4);
        *(unsigned int *)((t33 + 0x0)) = t15;
        t33 = (t33 + 0x4);
        *(unsigned int *)((t33 + 0x0)) = 0x0;
        t30 = (prefetch(t33));
        t31 = (t31 - 1);
        t33 = (t33 + 0x4);
    }
    t42 = *(int *)0xC1FEFBC;
    *(unsigned int *)(((t42 + 0x8) + 0x0)) = (((*(int *)(((t42 + 0x8) + 0x0))) & 0xFC000000) | (t33 & 0x3FFFFFF));
    return t30;
}

int FUN_0c04ac18(void)
{
    register int t0;
    register int t1;

    (((struct o8_uint *)0xC2A71C4)->v) = 0x0;
    t0 = 0xC2A71F0;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x8) {
            break;
        }
    }
    Money_Array(0xC2A71F0, (*(int *)(((*(int *)0xC2A4DF8) + 0x0))), 0x8);
    if ((int)(*(int *)0xC22D5AC) > (int)0x3E7) {
        *(unsigned int *)0xC22D5AC = 0x3E7;
    }
    t0 = FUN_0c04aea0((*(int *)(((*(int *)0xC2A4DF8) + 0x0))));
    (((struct o0_uint *)0xC2A721C)->v) = t0;
    if ((int)t0 <= (int)0x6) {
        (((struct o28_uint *)0xC2A71C4)->v) = (((((0x6 - t0) << 2) + (0x6 - t0)) << 1) + 0x109);
    } else {
        (((struct o28_uint *)0xC2A71C4)->v) = 0x145;
    }
    FUN_0c04ad2a();
    (((struct o4_ushort *)0xC2A6DB0)->v) = 0xEB00;
    (((struct o6_ushort *)0xC2A6DB0)->v) = 0xF200;
    (((struct o0_float *)0xC2A6DB0)->v) = ((((struct o0_float *)0xC04AD7C)->v));
    (((struct o10_uint *)0xC2A6DB0)->v) = 0x8;
    FUN_0c04c830();
    *(float *)0xC19A3DC = 0.0f;
    FUN_0c04c8d4();
    (((struct o24_uint *)0xC2A71C4)->v) = 0x0;
    (((struct o0_uint *)0xC2A71C4)->v) = 0x0;
    (((struct o8_uint *)0xC2A721C)->v) = 0x0;
    (((struct oC_uint *)0xC2A721C)->v) = 0x0;
    t0 = 0x6;
    for (;;) {
        t0 = (t0 - 0x1);
        if (t0 == 0) {
            break;
        }
    }
    (((struct o10_uint *)0xC2A721C)->v) = 0x0;
    (((struct o4_uint *)0xC2A7290)->v) = 0x0;
    (((struct o8_uint *)0xC2A7290)->v) = 0x0;
    (((struct o0_uint *)0xC2A7290)->v) = 0x0;
    (((struct oC_uint *)0xC2A7290)->v) = 0x0;
    (((struct o1C_float *)0xC2A7290)->v) = 0.0f;
    (((struct o10_float *)0xC2A7290)->v) = ((((struct o3C_float *)0xC04AD7C)->v));
    (((struct o14_ushort *)0xC2A7290)->v) = 0x0;
    (((struct o18_uint *)0xC2A7290)->v) = 0x0;
    return 0xC04ADB8;
}
