/* Straight-line functions with calls and guards (batch gen_ap): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o114_short { char p[0x114]; short v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o31_uchar { char p[0x31]; unsigned char v; };
struct o32_uchar { char p[0x32]; unsigned char v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o33_uchar { char p[0x33]; unsigned char v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o36_ushort { char p[0x36]; unsigned short v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o80_ushort { char p[0x80]; unsigned short v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
int CarSel_SetBackColor(void);
int Drv_SetMotion(int, float);
int Drv_StartAction(int, int, int);
int FUN_0c0216ec(int, int);
int FUN_0c022264(int);
int FUN_0c022272(int, int);
int camSetMode(int);
int SetCameraMode(int);
int camSetEye(int, int);
int SetCameraPosVelocity(int);
int SetCameraPosRatio(float, float);
int camSetTarget(int, int);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
int FUN_0c02dba8(int, int, int, int);
int pfCleanString(void);
int FUN_0c02dc32(int);
int FUN_0c02dc50(int, int);
int FUN_0c02df80(int);
int GetCollision2D(int, float);
int FUN_0c039192(int, int);
int FUN_0c039440(int);
int hudShowPickUpNag(void);
int FUN_0c04cd7a(void);
int FUN_0c04cde0(void);
int FUN_0c04dc90(void);
int FcvStoreBuffer(int, int, float);
int fcvCalcAngle(int, int, float);
int FUN_0c056ef0(int);
int FUN_0c05cc54(void);
int Voice_Request(int, int, int, int);
float nlCos(int);
float nlFloor(float);
int nlRand(void);
float nlSin(int);
int nlScaleUnitVector(int, int, float);
int MultiRot4Vec(int);
int SetColliObj(int, int);
int Start_TimeUp(void);
int Voice_ShutUp(int);
int camRestore(void);
int courseStatusEntry(int, int);
int extRand(void);
int fcvCalcPosition(int, int, float);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetAverageVector(int, int, int, float, float);
float nlLength(int, int);
int nlMultiMatrix(int);
int nlPopMatrix(int);
int nlPushUnitMatrix(void);
float nlRoundOff(float);
int nlScaleVector(int, int, float);
int nlSubVector(int, int);
int nlSubVector3op(int, int, int);
int nlTranslateV(int);
float pfLength(int);
int rankingCalcDigitRoll(int, int);
int pfPuts(int);
int set_event(int, int);
void FUN_0c034228(int a4);
int rankingInsert(void);
int FcvStorePartsBuffer(int a4, int a5, int a6, float f4);
int camGetOnNear(void);
int FUN_0c02360c(int a4, float f4, float f5);
int FUN_0c0217d8(int a4, int a5);
int pcarTurnSelect(int a4);
int FUN_0c04cc24(void);
int FUN_0c040cfc(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_0c035aac(void);
int FUN_0c044644(void);
int SetStartCamera(void);
void MakeKyakuTakeArea(int a4, int a5, int a6, float f4);
void FUN_0c0376bc(void);
int Init_Time_Spark(int a4, int a5);
int FUN_0c05545a(int a4);
int TrainCarInit(int a4, int a5, int a6);
float general_spline_point(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_0c04b0b0(void);
int Drv_StartPsgReact(void);
int pfSetFont(int a4);
int Put_Adv_Credits(int a4, int a5, int a6);
int FUN_0c0553a2(int a4);
int GS_GameMain(void);

void FUN_0c034228(int a4)
{
    int stk[3];
    register int t2;
    register int t3;
    register int t5;
    register float t0;
    float u1;
    register int t6;

    t0 = nlLength((a4 + 0xC), (a4 + 0x58));
    if (!(t0 > (1.0f + 1.0f)) && (u1 = (((struct o40_float *)(a4))->v), !(0.699999988f > u1))) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x58)) = *(struct mv3 *)((a4 + 0xC)); }
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x58)) = *(struct mv3 *)((a4 + 0xC)); }
        t2 = set_event(0x84, 0xC033E08);
        if (t2 != 0) {
            t3 = a4;
            t5 = (t2 + 0x14);
            for (;;) { t6 = *(int *)t3; t3 = (t3 + 4); if ((unsigned int)((a4 + 112)) < (unsigned int)t3) break; *(unsigned int *)t5 = t6; t5 = (t5 + 4); }
            nlScaleVector(((int)stk + 0), ((t2 + 0x14) + 0x3C), -8.0f);
            nlAddVector((t2 + 0x14), ((int)stk + 0));
            *(unsigned int *)(((t2 + 0x14) + 0x28)) = ((t2 + 0x14) + 0x30);
            (((struct o54_uint *)((t2 + 0x14)))->v) = 0xC16E6F0;
            (((struct o64_uint *)((t2 + 0x14)))->v) = (*(int *)((((((struct o0_int *)0xC16EAD0)->v)) + 0x0)));
            SetColliObj((t2 + 0x14), 0xF);
            nlScaleVector(((int)stk + 0), (a4 + 0x3C), 11.0f);
            nlAddVector(a4, ((int)stk + 0));
            (((struct o54_uint *)(a4))->v) = 0xC16E7A4;
            (((struct o64_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0xC16EAD0)->v)) + 0x0)));
        }
    }
}

int rankingInsert(void)
{
    int stk[7];
    int t0;
    register int t1;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t24;

    t0 = *(int *)0xC2A6270;
    t1 = t0;
    if (t0 == 100) {
        t1 = 0x63;
    }
    *(unsigned int *)(((int)stk + 0)) = ((int)((int)t1 / (int)0xA));
    *(unsigned int *)(((int)stk + 4)) = ((int)((int)t1 % (int)0xA));
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x10);
    t5 = 0x1;
    t6 = 0x1;
    t7 = 0x0;
    t8 = 0xC2A60E0;
    for (;;) {
        if ((int)t7 >= (int)t0) {
            return 0x0;
        }
        if ((int)(*(int *)(((*(int *)0xC2A4DF8) + 0x0))) > (int)(*(int *)((t8 + 0x0)))) {
            break;
        }
        t5 = (t5 + 0x1);
        t8 = (t8 + 0x4);
        t7 = (t7 + 0x1);
        t6 = (t6 + 0x1);
    }
    t24 = 0x0;
    if (((t5 == t1) && (t0 != 100)) || (t5 == 100)) {
    } else {
        *(unsigned int *)0xC2A6270 = t6;
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = ((int)((int)(*(int *)0xC2A6270) / (int)0xA));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((int)((int)(*(int *)0xC2A6270) % (int)0xA));
        rankingCalcDigitRoll((((int)stk + 0) + 0x14), (((int)stk + 0) + 0xC));
        *(unsigned int *)0xC288C14 = (*(int *)0xC2A6270);
        return 0x1;
    }
    return t24;
}

int FcvStorePartsBuffer(int a4, int a5, int a6, float f4)
{
    int stk[19];
    register int t0;
    register int t8;
    register int t2;
    int t7;
    register float u9;
    register int t11;
    register int t16;
    register float t5;
    register int t3;
    register int t20;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    t0 = 0xC158110;
    t2 = (((int)stk + 0) + 0x8);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC158110 + 68)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    t5 = nlFloor((f4 / (float)(*(int *)((a4 + 0x0)))));
    t7 = *(int *)(((int)stk + 0));
    t8 = *(int *)(((int)stk + 0));
    u9 = (t5 * (float)(*(int *)((a4 + 0x0))));
    if ((t7 != 0) && ((t7 != 5) && ((t7 != 8) && ((t7 != 12) && (t7 != 15))))) {
        t11 = *(int *)(((((int)stk + 0) + 0x8) + (t8 << 2)));
        return (fcvCalcAngle((a4 + ((*(int *)((((a4 + 0x4) + (t8 << 2)) + 0x0))) << 2)), ((unsigned char)(((t11 << 1) + t11) << 2) + ((*(int *)(((int)stk + 4))) + 0x3C)), (f4 - u9)));
    } else {
        t16 = *(int *)(((((int)stk + 0) + 0x8) + (t8 << 2)));
        return (fcvCalcPosition((a4 + ((*(int *)((((a4 + 0x4) + (t8 << 2)) + 0x0))) << 2)), ((signed char)(((t16 << 1) + t16) << 2) + (*(int *)(((int)stk + 4)))), (f4 - u9)));
    }
    return t20;
}

int camGetOnNear(void)
{
    int stk[9];
    register int t18;
    register int t20;
    int t13;
    register int t14;

    SetCameraMode(0x1);
    nlGetAverageVector(0xC2A7864, 0xC2A7520, (((int)stk + 0) + 0x18), 1.0f, 20.0f);
    nlGetAverageVector((((int)stk + 0) + 0x18), 0xC2A7514, (((int)stk + 0) + 0x18), 1.0f, 10.0f);
    nlSubVector3op((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), 0xC22D790);
    nlGetAverageVector(0xC22D790, (((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), 1.0f, 0.099999994f);
    camSetEye((((int)stk + 0) + 0x18), 0x1);
    nlGetAverageVector((((((struct o0_int *)0xC2A785C)->v)) + 0x4), 0xC2A7514, ((int)stk + 0), 1.0f, 10.0f);
    nlSubVector3op((((int)stk + 0) + 0xC), ((int)stk + 0), 0xC22D79C);
    nlGetAverageVector(0xC22D79C, (((int)stk + 0) + 0xC), ((int)stk + 0), 1.0f, 0.299999982f);
    camSetTarget(((int)stk + 0), 0x1);
    if (((*(int *)((((((struct o0_int *)0xC2A785C)->v)) + 0x20))) == 2) && (t13 = (((struct o0_int *)0xC2A785C)->v), t14 = *(int *)((t13 + 0x24)), t14 == 2)) {
        (((struct o30_uint *)0xC2A785C)->v) = 0x4;
    }
    t18 = *(int *)0xC2A78A0;
    t20 = t18;
    if ((t18 & 1) == 0) {
        return (camRestore());
    }
    return t20;
}

int FUN_0c02360c(int a4, float f4, float f5)
{
    register float u1;
    register float u0;
    register float u2;
    register int t0;
    register float u3;

    (((struct o80_ushort *)((0x1A0 + a4)))->v) = ((((struct o114_short *)(a4))->v));
    (((struct o80_ushort *)(((0x1A0 + a4) + 0x84)))->v) = ((((struct o114_short *)(a4))->v));
    t0 = (((struct o114_short *)(a4))->v);
    if (((int)t0 < (int)0x600) && ((int)t0 > (int)0xFFFFFA00)) {
        u0 = (((struct o0_float *)0xC023714)->v);
        (((struct o80_ushort *)((((0x1A0 + a4) + 0x84) + 0x84)))->v) = (int)((float)((((struct o114_short *)(a4))->v)) * u0);
        (((struct o80_ushort *)(((((0x1A0 + a4) + 0x84) + 0x84) + 0x84)))->v) = (int)((float)((((struct o114_short *)(a4))->v)) * u0);
    } else {
        u0 = (((struct o4_float *)0xC023714)->v);
        if ((int)((((struct o114_short *)(a4))->v)) > 0) {
            u1 = (((struct o8_float *)0xC023714)->v);
            u2 = ((float)(((((struct o114_short *)(a4))->v)) - 1536) * u0);
            u2 = -u2;
            (((struct o80_ushort *)((((0x1A0 + a4) + 0x84) + 0x84)))->v) = (int)(u2 + u1);
            t0 = 0xFFFFFA00;
            u2 = u1;
        } else {
            u1 = (((struct oC_float *)0xC023714)->v);
            u3 = ((float)(((((struct o114_short *)(a4))->v)) + 0x600) * u0);
            u3 = -u3;
            (((struct o80_ushort *)((((0x1A0 + a4) + 0x84) + 0x84)))->v) = (int)(u3 + u1);
            t0 = 0x600;
            u2 = u1;
        }
        u1 = ((float)(((((struct o114_short *)(a4))->v)) + t0) * u0);
        u1 = -u1;
        (((struct o80_ushort *)(((((0x1A0 + a4) + 0x84) + 0x84) + 0x84)))->v) = (int)(u1 + u2);
    }
    return 0x80;
}

int FUN_0c0217d8(int a4, int a5)
{
    register int t2;
    register int t3;
    register int t1;
    register int t4;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (a4 == -1) {
    } else {
        if ((int)((((struct o42_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) < (int)0x2) {
            t1 = 0xFFFFFFF1;
            if ((int)a5 < (int)0xFFFFFFF1) {
            } else {
                t2 = a5;
                if ((int)a5 > (int)0xF) {
                    t2 = 0xF;
                }
                t1 = t2;
            }
            t2 = (-t1);
            if ((int)t1 < 0) {
            } else {
                t3 = 0x0;
                if ((int)t1 > 0) {
                    t3 = (t1 + 0x10);
                }
                t2 = t3;
            }
            t1 = (0xA20100 | t2);
        } else {
            t2 = 0xFFFFFFF1;
            if ((int)a5 < (int)0xFFFFFFF1) {
            } else {
                t3 = a5;
                if ((int)a5 > (int)0xF) {
                    t3 = 0xF;
                }
                t2 = t3;
            }
            t3 = 0x1F;
            t4 = (-t2);
            if ((int)t2 < 0) {
            } else {
                t3 = 0x1F;
                if ((int)t2 > 0) {
                    t3 = (t2 + 0x10);
                }
                t4 = 0xF;
            }
            FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (0xA20100 | t4));
            t1 = (0xA20900 | t3);
        }
        FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), t1);
        return 0x0;
    }
    return t0;
}

int pcarTurnSelect(int a4)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = (((struct o80_int *)(a4))->v);
    t1 = *(int *)((((((t0 << 1) + t0) << 2) + 0xC14640C) + 0x4));
    t0 = 0x2;
    if ((int)(t1 - 14) > (int)0x2) {
        t0 = (t1 - 14);
    }
    t1 = (((struct oD4_int *)(a4))->v);
    if (((int)t1 < (int)t0) && ((int)t1 > 0)) {
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) & 0xFFFF8DFF);
        return 0x84;
    } else {
        t1 = 0x84;
        if ((((((struct o84_int *)(a4))->v)) & 0x1000) == 0) {
            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) | 0x1000);
            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) & 0xFFFFF3FF);
            t2 = (((struct o80_int *)(a4))->v);
            t1 = *(int *)((((((t2 << 1) + t2) << 2) + 0xC14640C) + 0x8));
            if ((*(int *)((t1 + 0x8))) != 0) {
                t2 = extRand();
                if ((t2 & 1) != 0) {
                    (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) | 0x200);
                }
            }
            if ((((((struct o84_int *)(a4))->v)) & 0x200) == 0) {
                t2 = (short)((unsigned int)(*(int *)((t1 + 0x0))) >> 16);
            } else {
                t2 = ((int)(*(int *)((t1 + 0x0))) >> 18);
            }
            if ((t2 & 0x3) == 2) {
                (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) | 0x4000);
                t1 = 0x84;
            } else {
                t1 = (t2 & 0x3);
                if ((t2 & 0x3) == 1) {
                    (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) | 0x2000);
                    t1 = 0x84;
                }
            }
        }
        return t1;
    }
    return t0;
}

int FUN_0c04cc24(void)
{
    register int t0;

    if ((*(int *)0xC288B60) == 1) {
        t0 = nlRand();
        FUN_0c056ef0((t0 + 0x1));
    } else {
        FUN_0c056ef0(0x3039);
    }
    FUN_0c04dc90();
    FcvStoreBuffer(0xD674A4C, 0xC2A7788, 0.0f);
    if ((*(int *)0xC288B60) == 1) {
        Drv_StartAction(0x6, 0x0, (*(int *)0xC288CA0));
    }
    *(unsigned int *)0xC2A78A0 = 0x0;
    t0 = 0x0;
    for (;;) {
        *(unsigned int *)((0xC2A78A4 + (t0 << 2))) = 0x0;
        FcvStoreBuffer(0xD7AFDC8, ((short)((short)t0 * (short)0xCC) + 0xC2A78B0), 0.0f);
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x3) {
            break;
        }
    }
    FcvStoreBuffer(0xD7AFDC8, 0xC2A7B14, 0.0f);
    (((struct o0_float *)0xC2A7BE0)->v) = 0.0f;
    (((struct o4_uint *)0xC2A7BE0)->v) = 0x0;
    (((struct o10_uint *)0xC2A7BE0)->v) = 0x0;
    (((struct oC_uint *)0xC2A7BE0)->v) = 0x0;
    (((struct o8_uint *)0xC2A7BE0)->v) = 0x0;
    (((struct o18_uint *)0xC2A7BE0)->v) = 0x0;
    (((struct o14_uint *)0xC2A7BE0)->v) = 0x0;
    FUN_0c05cc54();
    FUN_0c04cde0();
    *(unsigned int *)0xC16BEE0 = 0x0;
    return FUN_0c04cd7a();
}

int FUN_0c040cfc(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    register int t0;

    if ((int)(*(int *)((a4 + 0x0))) < (int)0x2) {
        t0 = ((int)((int)((*(int *)((a5 + (((int)((int)(((*(int *)((a6 + 0x0))) + (*(int *)((a4 + 0x0)))) - 2) % (int)(*(int *)((a7 + 0x0))))) << 2)))) + 0x1) % (int)(*(int *)((a8 + 0x0)))));
    } else {
        t0 = ((int)((int)((*(int *)((a5 + (((int)((int)((*(int *)((a4 + 0x0))) - 2) % (int)(*(int *)((a7 + 0x0))))) << 2)))) + 0x1) % (int)(*(int *)((a8 + 0x0)))));
    }
    *(unsigned int *)((a9 + 0x0)) = t0;
    t0 = *(int *)((a5 + (((int)((int)((*(int *)((a4 + 0x0))) + 0x1) % (int)(*(int *)((a7 + 0x0))))) << 2)));
    *(unsigned int *)((a10 + 0x0)) = t0;
    if ((int)t0 >= (int)(*(int *)((a9 + 0x0)))) {
        *(unsigned int *)((a11 + 0x0)) = (((*(int *)((a10 + 0x0))) - (*(int *)((a9 + 0x0)))) + 0x1);
        return a11;
    } else {
        t0 = *(int *)((a9 + 0x0));
        *(unsigned int *)((a11 + 0x0)) = ((((*(int *)((a8 + 0x0))) + (*(int *)((a10 + 0x0)))) - t0) + 0x1);
    }
    return t0;
}

int FUN_0c035aac(void)
{
    register int t9;

    Voice_ShutUp(0x0);
    Voice_Request(0xC16F57C, 0x0, 0x7F, 0x0);
    CarSel_SetBackColor();
    FUN_0c022272(0x5C68D00, 0x0);
    FUN_0c022264(0x7F);
    (((struct oC_uint *)0xC29FA08)->v) = 0x0;
    (((struct o8_uint *)0xC29FA08)->v) = 0x0;
    (((struct o4_uint *)0xC29FA08)->v) = 0x0;
    (((struct o0_uint *)0xC29FA08)->v) = 0x0;
    (((struct o1C_uint *)0xC29FA08)->v) = 0x0;
    (((struct o18_uint *)0xC29FA08)->v) = 0x0;
    (((struct o14_uint *)0xC29FA08)->v) = 0x0;
    (((struct o10_uint *)0xC29FA08)->v) = 0x0;
    (((struct o20_float *)0xC29FA08)->v) = 0.399999976f;
    (((struct o34_float *)0xC29FA08)->v) = 1.0f;
    (((struct o38_uint *)0xC29FA08)->v) = 0x0;
    (((struct o24_uint *)0xC29FA08)->v) = 0x744;
    (((struct o2C_uint *)0xC29FA08)->v) = 0xC0356EC;
    (((struct o33_uchar *)0xC29FA08)->v) = 0x0;
    (((struct o32_uchar *)0xC29FA08)->v) = 0x0;
    (((struct o31_uchar *)0xC29FA08)->v) = 0x0;
    (((struct o30_uchar *)0xC29FA08)->v) = 0x0;
    (((struct o28_uint *)0xC29FA08)->v) = 0x0;
    pfSetFont(0x0);
    FUN_0c02df80(0x1);
    pfSize((1.0f + 1.0f), (1.0f + 1.0f));
    pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
    t9 = FUN_0c02dba8(0x3F3F3F, 0x3F3F3F, 0x3F3F3F, 0x3F3F3F);
    *(unsigned int *)0xC288B64 = ((*(int *)0xC288B64) + 0x1);
    return t9;
}

int FUN_0c044644(void)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t1 = 0x0;
    t2 = 0xC2A60E0;
    t3 = 0x0;
    for (;;) {
        t3 = (t3 + 0x1);
        t4 = *(int *)(((0xC22C0E8 + t1) + 0x0));
        t1 = (t1 + 0x10);
        *(unsigned int *)((t2 + 0x0)) = t4;
        t2 = (t2 + 0x4);
        if ((int)t3 >= (int)0x14) {
            break;
        }
    }
    t1 = 0x1;
    t2 = 0x0;
    for (;;) {
        if ((unsigned int)(*(int *)(((((t2 << 2) << 1) + 0xC22C228) + 0x4))) > (unsigned int)(*(int *)(((((t1 << 2) << 1) + 0xC22C228) + 0x4)))) {
            t2 = t1;
        }
        t1 = (t1 + 0x1);
        if ((int)t1 >= (int)0x50) {
            break;
        }
    }
    if ((int)(t2 - 1) >= 0) {
        t1 = 0xC2A6130;
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            t4 = (t4 + 0x1);
            t5 = *(int *)(((0xC22C228 + t3) + 0x0));
            t3 = (t3 + 0x8);
            *(unsigned int *)((t1 + 0x0)) = t5;
            t1 = (t1 + 0x4);
            if ((int)t4 > (int)(t2 - 1)) {
                break;
            }
        }
    }
    if ((t2 != 79) && (t0 = (int)(((unsigned int)(t2 << 2)) >> 31), (int)t2 < (int)0x4F)) {
        t0 = t2;
        t1 = ((t2 << 2) << 1);
        t3 = (((t2 << 2) + 0xC2A60E0) + 0x50);
        for (;;) {
            t0 = (t0 + 0x1);
            t2 = *(int *)(((0xC22C228 + t1) + 0x8));
            t1 = (t1 + 0x8);
            *(unsigned int *)((t3 + 0x0)) = t2;
            t3 = (t3 + 0x4);
            if ((int)t0 >= (int)0x4F) {
                break;
            }
        }
    }
    (((struct o0_uint *)0xC2A626C)->v) = 0x0;
    (((struct o4_uint *)0xC2A626C)->v) = 0x64;
    *(unsigned int *)0xC288C14 = 0x64;
    return 0x18C;
}

int SetStartCamera(void)
{
    int stk[6];

    (((struct o0_uint *)0xC22D8EC)->v) = 0xFFFFFFFF;
    (((struct o4_uint *)0xC22D8EC)->v) = 0x0;
    (((struct o8_float *)0xC22D8EC)->v) = -16.0f;
    (((struct oC_float *)0xC22D8EC)->v) = 1.0f;
    (((struct o10_float *)0xC22D8EC)->v) = 30.0f;
    (((struct o20_float *)0xC22D8EC)->v) = 0.199999988f;
    (((struct o24_float *)0xC22D8EC)->v) = -0.00999999978f;
    (((struct o28_float *)0xC22D8EC)->v) = 0.0f;
    nlPushUnitMatrix();
    nlTranslateV(0xC22C7D8);
    MultiRot4Vec(0xC22C790);
    nlCalcPoint(0xC22D8F4, (((int)stk + 0) + 0xC));
    nlCalcVector(0xC22D90C, ((int)stk + 0));
    camSetEye((((int)stk + 0) + 0xC), 0x0);
    SetCameraPosRatio(0.0f, 1.0f);
    SetCameraPosVelocity(((int)stk + 0));
    (((struct o14_float *)0xC22D8EC)->v) = 0.0f;
    (((struct o18_float *)0xC22D8EC)->v) = 5.0f;
    (((struct o1C_float *)0xC22D8EC)->v) = 0.0f;
    nlCalcPoint(0xC22D900, 0xC22D900);
    camSetTarget(0xC22D900, 0x0);
    SetCameraMode(0x1);
    camSetMode(0x7);
    *(float *)0xC22D7F4 = 60.0f;
    return (nlPopMatrix(0x1));
}

void MakeKyakuTakeArea(int a4, int a5, int a6, float f4)
{
    register int t1;
    register float u3;
    register float u2;
    register int t0;
    register int t2;
    register float u1;
    register float u0;

    *(unsigned int *)((a4 + 0x0)) = 0x10;
    *(unsigned int *)(((a4 + 0x4) + 0x0)) = (*(int *)(((a6 << 2) + 0xC16E4F4)));
    (((struct oD0_uint *)((a4 + 0x4)))->v) = 0x0;
    u0 = (((struct o0_float *)0xC031988)->v);
    u1 = (((struct o4_float *)0xC031988)->v);
    t0 = 0x0;
    t1 = (a4 + 0x8);
    for (;;) {
        u2 = nlCos((((t0 << 8) << 2) << 2));
        u3 = (*(float *)((a5 + 0x0)));
        u3 = u3 + f4 * u2;
        *(float *)((t1 + 0x0)) = u3;
        (((struct o4_float *)(t1))->v) = ((((struct o4_float *)(a5))->v));
        u2 = nlSin((((t0 << 8) << 2) << 2));
        u3 = ((((struct o8_float *)(a5))->v));
        u3 = u3 + f4 * u2;
        (((struct o8_float *)(t1))->v) = u3;
        t2 = GetCollision2D(t1, u0);
        if ((*(int *)((t2 + 0x1C))) == -1) {
            u2 = (((((struct o4_float *)(t1))->v)) + u1);
        } else {
            u2 = (((((struct o18_float *)(t2))->v)) + u1);
        }
        t0 = (t0 + 0x1);
        (((struct o4_float *)(t1))->v) = u2;
        t1 = (t1 + 0xC);
        if ((int)t0 >= (int)0x10) {
            break;
        }
    }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(t1) = *(struct mv3 *)((a4 + 0x8)); }
}

void FUN_0c0376bc(void)
{
    int stk[3];
    register int t3;
    register int t0;
    register int t4;
    register int t6;
    register int t10;
    register int t12;
    register int t14;

    t0 = 0x0;
    for (;;) {
        t3 = ((short)(((((t0 << 1) + t0) << 2) << 2) << 1) + 0xC2A17E4);
        t4 = 0x0;
        for (;;) {
            t6 = t3;
            t3 = (t3 + 0xC);
            (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((((t0 << 2) << 2) + 0xC0A1608)))->v)) * (float)t4);
            *(float *)((((int)stk + 0) + 0x0)) = (-(*(float *)(((((t0 << 2) << 2) + 0xC0A1608) + 0x0))));
            (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct oC_float *)((((t0 << 2) << 2) + 0xC0A1608)))->v));
            { struct mv3 { int w[3]; }; *(struct mv3 *)(t6) = *(struct mv3 *)(((int)stk + 0)); }
            *(float *)((((int)stk + 0) + 0x0)) = (*(float *)(((((t0 << 2) << 2) + 0xC0A1608) + 0x0)));
            t10 = t3;
            t3 = (t3 + 0xC);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(t10) = *(struct mv3 *)(((int)stk + 0)); }
            (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)((((t0 << 2) << 2) + 0xC0A1608)))->v));
            t12 = t3;
            t3 = (t3 + 0xC);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(t12) = *(struct mv3 *)(((int)stk + 0)); }
            t14 = t3;
            t3 = (t3 + 0xC);
            *(float *)((((int)stk + 0) + 0x0)) = (-(*(float *)(((((t0 << 2) << 2) + 0xC0A1608) + 0x0))));
            { struct mv3 { int w[3]; }; *(struct mv3 *)(t14) = *(struct mv3 *)(((int)stk + 0)); }
            t4 = (t4 + 0x1);
            if ((int)t4 >= (int)0x2) {
                break;
            }
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0xE) {
            break;
        }
    }
}

int Init_Time_Spark(int a4, int a5)
{
    int stk[3];
    register float u2;
    register float u3;
    register int t13;

    *(unsigned int *)((a4 + 0x14)) = a5;
    (((struct o18_float *)(a4))->v) = (float)((((struct o0_int *)0xC2A5EF8)->v));
    (((struct o1C_float *)(a4))->v) = (float)((((struct o4_int *)0xC2A5EF8)->v));
    u2 = (((struct o0_float *)0xC048D10)->v);
    (((struct o20_float *)(a4))->v) = u2;
    (((struct o30_ushort *)(a4))->v) = 0x0;
    (((struct o32_ushort *)(a4))->v) = 0x0;
    (((struct o34_ushort *)(a4))->v) = 0x0;
    (((struct o38_float *)(a4))->v) = 0.0f;
    u3 = (((struct o4_float *)0xC048D10)->v);
    (((struct o3C_float *)(a4))->v) = (((float)((int)((int)(nlRand()) % (int)0x14)) / u3) + ((((struct o10_float *)0xC048D10)->v)));
    *(float *)(((int)stk + 0)) = (float)(((int)((int)(nlRand()) % (int)0x80)) + 0x1C2);
    *(float *)(((int)stk + 4)) = ((((struct o14_float *)0xC048D10)->v));
    *(float *)(((int)stk + 8)) = u2;
    nlSubVector(((int)stk + 0), (a4 + 0x18));
    nlScaleUnitVector((a4 + 0x24), ((int)stk + 0), u3);
    t13 = (int)((int)(nlRand()) % (int)0x4);
    (((struct o36_ushort *)(a4))->v) = ((t13 << 8) << 2);
    return ((t13 << 8) << 2);
}

int FUN_0c05545a(int a4)
{
    register float u2;
    register float u4;
    register float u6;
    register float u7;
    register float u0;
    register float u1;
    register float u5;
    register float u3;
    register float u8;

    u0 = nlSin((*(short *)((a4 + 0x0))));
    u1 = nlCos((*(short *)((a4 + 0x0))));
    u2 = nlSin((*(short *)((a4 + 0x2))));
    u3 = nlCos((*(short *)((a4 + 0x2))));
    u4 = nlSin((*(short *)((a4 + 0x4))));
    u5 = nlCos((*(short *)((a4 + 0x4))));
    (((struct o0_float *)0xC1A9B94)->v) = (u3 * u5);
    (((struct o4_float *)0xC1A9B94)->v) = (u4 * u3);
    (((struct o8_float *)0xC1A9B94)->v) = (-u2);
    u6 = (u0 * u2);
    u7 = (u0 * u2);
    u8 = (u1 * u5);
    u8 = u8 + u4 * u7;
    u7 = (u6 * u5);
    u6 = (u4 * u1);
    (((struct o10_float *)0xC1A9B94)->v) = (u7 - u6);
    (((struct o14_float *)0xC1A9B94)->v) = u8;
    (((struct o18_float *)0xC1A9B94)->v) = (u0 * u3);
    u6 = (u2 * u1);
    u7 = (u0 * u4);
    u7 = u7 + u5 * u6;
    (((struct o20_float *)0xC1A9B94)->v) = u7;
    u6 = (u2 * u4);
    u2 = (u6 * u1);
    u4 = (u0 * u5);
    (((struct o24_float *)0xC1A9B94)->v) = (u2 - u4);
    (((struct o28_float *)0xC1A9B94)->v) = (u1 * u3);
    return nlMultiMatrix(0xC1A9B94);
}

int TrainCarInit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register float u0;
    register int t2;

    t0 = set_event(0x12C, 0xC03B18C);
    if (t0 != 0) {
        t1 = *(int *)0xC29FA54;
        *(unsigned int *)0xC29FA54 = (t1 + 0x1);
        (((struct o74_uint *)(t0))->v) = ((t1 + 0x1) - 1);
        *(unsigned int *)0xC2A1630 = ((*(int *)0xC2A1630) + 0x1);
        (((struct o78_uint *)(t0))->v) = a4;
        (((struct o80_uint *)(t0))->v) = a5;
        if (a6 == 0) {
            t1 = (((struct o80_int *)(t0))->v);
            t2 = *(int *)((((((t1 << 1) + t1) << 2) + 0xC14640C) + 0x4));
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t0)) = *(struct mv3 *)((((((t2 << 1) + t2) << 2) + (*(int *)((((((t1 << 1) + t1) << 2) + 0xC14640C) + 0x0)))) - 120)); }
        } else {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t0)) = *(struct mv3 *)(a6); }
        }
        FUN_0c039440(t0);
        u0 = 0.0599999987f;
        u0 = u0 + 0.00999999978f * ((1000.0f / ((((struct oB4_float *)(t0))->v))));
        (((struct oD0_float *)(t0))->v) = u0;
        courseStatusEntry(((((struct o80_int *)(t0))->v)), ((((struct oD4_int *)(t0))->v)));
        return FUN_0c039192(t0, ((((struct o84_int *)(t0))->v)));
    }
    return t0;
}

float general_spline_point(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[3];
    register float u0;
    register float u1;
    register float u6;
    register float u2;
    register float u4;
    register float u5;
    register float u11;
    register float u14;
    register float u17;
    register float u22;
    register float u25;
    register float u28;
    register float u34;
    register float u36;
    register float u39;
    register float u3;
    register float u8;
    register float u10;
    register float u13;
    register float u16;
    register float u20;
    register float u21;
    register float u24;
    register float u27;
    register float u31;
    register float u33;
    register float u35;
    register float u38;

    u0 = (((struct o0_float *)0xC04051C)->v);
    u1 = (((struct o4_float *)0xC04051C)->v);
    u2 = ((f4 + -1.0f) * (f4 + u1));
    u3 = ((f4 + 1.0f) * (f4 + u1));
    u4 = ((f4 + 1.0f) * (f4 + -1.0f));
    u5 = (u3 * f4);
    u6 = ((f4 + 1.0f) * (f4 + -1.0f));
    u8 = ((u4 * (f4 + u1)) / (1.0f + 1.0f));
    u10 = ((-(u2 * f4)) / u0);
    u11 = (u8 * ((((struct oC_float *)(a4))->v)));
    u11 = u11 + u10 * (*(float *)((a4 + 0x0)));
    u13 = ((-(u5 * 1.0f)) / (1.0f + 1.0f));
    u14 = u11;
    u14 = u14 + u13 * ((((struct o18_float *)(a4))->v));
    u16 = ((u6 * f4) / u0);
    u17 = u14;
    u17 = u17 + u16 * ((((struct o24_float *)(a4))->v));
    *(float *)((((int)stk + 0) + 0x0)) = u17;
    u20 = ((u4 * (f4 + u1)) / (1.0f + 1.0f));
    u21 = ((-(u2 * f4)) / u0);
    u22 = (u20 * ((((struct o4_float *)((a4 + 0xC)))->v)));
    u22 = u22 + u21 * ((((struct o4_float *)(a4))->v));
    u24 = ((-(u5 * 1.0f)) / (1.0f + 1.0f));
    u25 = u22;
    u25 = u25 + u24 * ((((struct o4_float *)((a4 + 0x18)))->v));
    u27 = ((u6 * f4) / u0);
    u28 = u25;
    u28 = u28 + u27 * ((((struct o4_float *)((a4 + 0x24)))->v));
    (((struct o4_float *)(((int)stk + 0)))->v) = u28;
    u31 = ((u4 * (f4 + u1)) / (1.0f + 1.0f));
    u33 = ((-(u2 * f4)) / u0);
    u34 = (u31 * ((((struct o8_float *)((a4 + 0xC)))->v)));
    u34 = u34 + u33 * ((((struct o8_float *)(a4))->v));
    u35 = ((-(u5 * 1.0f)) / (1.0f + 1.0f));
    u36 = u34;
    u36 = u36 + u35 * ((((struct o8_float *)((a4 + 0x18)))->v));
    u38 = ((u6 * f4) / u0);
    u39 = u36;
    u39 = u39 + u38 * ((((struct o8_float *)((a4 + 0x24)))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = u39;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(a8) = *(struct mv3 *)(((int)stk + 0)); }
    return ((u6 * f4) / u0);
}

int FUN_0c04b0b0(void)
{
    register int t2;
    register int t0;
    register int t11;
    register int t13;

    if (((((struct o0_int *)0xC2A71E8)->v)) == 0) {
        Voice_ShutUp(0x0);
        Voice_Request(0xC19A4C8, 0x0, 0x7F, 0x0);
    }
    t0 = 0xC2A71E8;
    if ((int)((((struct o0_int *)0xC2A71E8)->v)) >= (int)((((struct o4_int *)0xC2A71E8)->v))) {
        t0 = 0xC2A722C;
        if ((*(int *)0xC2A722C) == 0) {
            t2 = (((struct o0_int *)0xC2A7270)->v);
            t0 = t2;
            if (t2 == 1) {
                t2 = (((struct o4_int *)0xC2A7270)->v);
                t0 = t2;
                if (t2 == 1) {
                    t2 = (((struct o8_int *)0xC2A7270)->v);
                    t0 = t2;
                    if (t2 == 1) {
                        t2 = (((struct oC_int *)0xC2A7270)->v);
                        t0 = t2;
                        if (t2 == 1) {
                            t2 = (((struct o10_int *)0xC2A7270)->v);
                            t0 = t2;
                            if (t2 == 1) {
                                t2 = (((struct o14_int *)0xC2A7270)->v);
                                t0 = t2;
                                if (t2 == 1) {
                                    t2 = (((struct o18_int *)0xC2A7270)->v);
                                    t0 = t2;
                                    if (t2 == 1) {
                                        t2 = (((struct o1C_int *)0xC2A7270)->v);
                                        t0 = t2;
                                        if (t2 == 1) {
                                            t2 = (Voice_ShutUp(0x0));
                                            if (((((struct o3C_int *)0xC2A71E8)->v)) == 0) {
                                                t11 = (((struct o34_int *)0xC2A71E8)->v);
                                                if (t11 == 0x3E7) {
                                                    t2 = (Voice_Request(0xC19A4E0, 0x0, 0x7F, 0x0));
                                                } else {
                                                    t13 = 0xC19A4F8;
                                                    if (t11 == 99) {
                                                    } else {
                                                        t13 = (*(int *)(((t11 << 2) + 0xC19A5B8)));
                                                    }
                                                    t2 = (Voice_Request(t13, 0x0, 0x7F, 0x0));
                                                }
                                            }
                                            *(unsigned int *)0xC2A722C = 0x1;
                                            return t2;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t0;
}

int Drv_StartPsgReact(void)
{
    int stk[9];
    register int t4;
    register int t15;
    register int t3;
    register int t21;

    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x1C)) = *(struct mv2 *)(0xC157E38); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x14)) = *(struct mv2 *)(0xC157E40); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0xC)) = *(struct mv2 *)(0xC157E48); }
    *(unsigned int *)(((int)stk + 8)) = ((((struct o0_int *)0xC157E50)->v));
    *(unsigned int *)(((int)stk + 4)) = ((((struct o4_int *)0xC157E50)->v));
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0xC157E50)->v));
    t3 = extRand();
    t4 = (((struct o8_int *)0xC2A733C)->v);
    (((struct o0_uint *)0xC2A733C)->v) = t4;
    if (t4 != 0) {
        t21 = t4;
        if (t4 != 1) {
        } else {
            (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)(((int)stk + 4)));
            (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)(((int)stk + 0)));
            Drv_SetMotion((*(int *)(((int)stk + 8))), 0.0f);
            *(float *)0xC2A7420 = (*(float *)0xC04EDBC);
            return 0xF8;
        }
    } else {
        t15 = (int)((unsigned int)t3 % (unsigned int)0x2);
        (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((((t15 << 2) + (((int)stk + 0) + 0x14)) + 0x0)));
        (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)((((((int)stk + 0) + 0xC) + (t15 << 2)) + 0x0)));
        Drv_SetMotion((*(int *)((((t15 << 2) + (((int)stk + 0) + 0x1C)) + 0x0))), 0.0f);
        *(float *)0xC2A7420 = (*(float *)0xC04EDBC);
        return 0xF8;
    }
    return t21;
}

int pfSetFont(int a4)
{
    register int t0;
    register float u0;
    register int t1;
    register int t2;

    if (a4 == 1) {
        (((struct o4_uint *)0xC288CB8)->v) = 0x1;
        t0 = *(int *)(((((((*(int *)0xC2AD9E0) + 0x3) << 2) << 1) + (*(int *)0xC2A94F8)) + 0x4));
        (((struct o0_uint *)0xC288CB8)->v) = 0xC16DA40;
        (((struct o1C_float *)0xC288CB8)->v) = ((((struct o0_float *)0xC02DCD8)->v));
        u0 = (((struct o8_float *)0xC02DCD8)->v);
        (((struct o18_float *)0xC288CB8)->v) = u0;
        (((struct o14_float *)0xC288CB8)->v) = (((((struct o10_float *)0xC288CB8)->v)) * u0);
        t1 = ((((((struct o0_int *)0xC16E048)->v)) & 0xFFFFFFC0) | 0x2D);
        t2 = t0;
    } else {
        (((struct o4_uint *)0xC288CB8)->v) = 0x0;
        t0 = *(int *)(((((((*(int *)0xC2AD9E0) + 0x4) << 2) << 1) + (*(int *)0xC2A94F8)) + 0x4));
        (((struct o0_uint *)0xC288CB8)->v) = 0xC16D440;
        (((struct o1C_float *)0xC288CB8)->v) = ((((struct o14_float *)0xC02DCD8)->v));
        u0 = (((struct o18_float *)0xC02DCD8)->v);
        (((struct o18_float *)0xC288CB8)->v) = u0;
        (((struct o14_float *)0xC288CB8)->v) = (((((struct o10_float *)0xC288CB8)->v)) * u0);
        t1 = ((((((struct o0_int *)0xC16E048)->v)) & 0xFFFFFFC0) | 0x39);
        t2 = t0;
    }
    (((struct o0_uint *)0xC16E048)->v) = t1;
    t0 = t1;
    if (((((struct o8_int *)0xC288CB8)->v)) != 0) {
        (((struct o14_float *)0xC288CB8)->v) = (((((struct o14_float *)0xC288CB8)->v)) * ((((struct o1C_float *)0xC02DCD8)->v)));
        t0 = 0xC02DCF4;
    }
    (((struct o4_uint *)0xC16E048)->v) = (*(int *)((((t2 * 0x3C) + (*(int *)0xC2AD218)) + 0x34)));
    return t0;
}

int Put_Adv_Credits(int a4, int a5, int a6)
{
    register int t2;
    register int t0;
    register int t4;
    register float u23;
    register float t24;

    t0 = a4;
    if ((int)a4 > (int)0x63) {
        t0 = 0x63;
    }
    t2 = a5;
    if ((int)a5 > (int)0x9) {
        t2 = 0x9;
    }
    t4 = a6;
    if ((int)a6 > (int)0x9) {
        t4 = 0x9;
    }
    pfCleanString();
    pfSetFont(0x1);
    pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
    pfSize(1.0f, 1.0f);
    FUN_0c02dc32(0xC14C38C);
    if ((t0 != 0) || (t2 == 0)) {
        FUN_0c02dc50(t0, 0x0);
    }
    if (t2 != 0) {
        FUN_0c02dc32(0xC14C398);
        FUN_0c02dc50(t2, 0x0);
        FUN_0c02dc32(0xC14C39C);
        FUN_0c02dc50(t4, 0x0);
    }
    u23 = ((pfLength((*(int *)0xC097028))) * ((((struct o0_float *)0xC049C6C)->v)));
    t24 = nlRoundOff((((((struct o4_float *)0xC049C6C)->v)) - u23));
    pfLocate(t24, ((((struct oC_float *)0xC049C6C)->v)));
    return pfPuts((*(int *)0xC097028));
}

int FUN_0c0553a2(int a4)
{
    register float u2;
    register float u4;
    register float u6;
    register float u7;
    register float u0;
    register float u1;
    register float u5;
    register float u3;
    register float u8;

    u0 = nlSin((*(int *)((a4 + 0x0))));
    u1 = nlCos((*(int *)((a4 + 0x0))));
    u2 = nlSin((*(int *)((a4 + 0x4))));
    u3 = nlCos((*(int *)((a4 + 0x4))));
    u4 = nlSin((*(int *)((a4 + 0x8))));
    u5 = nlCos((*(int *)((a4 + 0x8))));
    (((struct o0_float *)0xC1A9B54)->v) = (u3 * u5);
    (((struct o4_float *)0xC1A9B54)->v) = (u4 * u3);
    (((struct o8_float *)0xC1A9B54)->v) = (-u2);
    u6 = (u0 * u2);
    u7 = (u0 * u2);
    u8 = (u1 * u5);
    u8 = u8 + u4 * u7;
    u7 = (u6 * u5);
    u6 = (u4 * u1);
    (((struct o10_float *)0xC1A9B54)->v) = (u7 - u6);
    (((struct o14_float *)0xC1A9B54)->v) = u8;
    (((struct o18_float *)0xC1A9B54)->v) = (u0 * u3);
    u6 = (u2 * u1);
    u7 = (u0 * u4);
    u7 = u7 + u5 * u6;
    (((struct o20_float *)0xC1A9B54)->v) = u7;
    u6 = (u2 * u4);
    u2 = (u6 * u1);
    u4 = (u0 * u5);
    (((struct o24_float *)0xC1A9B54)->v) = (u2 - u4);
    (((struct o28_float *)0xC1A9B54)->v) = (u1 * u3);
    return nlMultiMatrix(0xC1A9B54);
}

int GS_GameMain(void)
{
    int t0;
    register int t1;
    int t2;
    int t3;

    if ((((((struct o4_int *)0xC288C38)->v)) == 1) && (t0 = (((struct o4_int *)0xC288C78)->v), (int)t0 > 0)) {
        (((struct o4_uint *)0xC288C78)->v) = (((((struct o4_int *)0xC288C78)->v)) - 1);
    }
    if (((((struct o38_float *)0xC288C38)->v)) > 1200.0f) {
        (((struct o38_float *)0xC288C38)->v) = (((((struct o38_float *)0xC288C38)->v)) - 1200.0f);
        (((struct o3C_uint *)0xC288C38)->v) = (((((struct o3C_int *)0xC288C38)->v)) + 0x1);
        (((struct o0_uint *)0xC288C78)->v) = 0x1;
    }
    (((struct o8_uint *)0xC288C38)->v) = (((((struct o8_int *)0xC288C38)->v)) + 0x1);
    if ((((((struct o24_int *)0xC288C78)->v)) == 1) && ((t1 = (((struct o0_int *)0xC288C38)->v), t1 == 1) && (t2 = (((struct oC_int *)0xC288C38)->v), (int)t2 > 0))) {
        (((struct oC_uint *)0xC288C38)->v) = (((((struct oC_int *)0xC288C38)->v)) - 1);
    }
    if ((((((struct oC_int *)0xC288C38)->v)) == 0) && (t3 = (((struct o24_int *)0xC288C78)->v), t3 != 2)) {
        (((struct o24_uint *)0xC288C78)->v) = 0x2;
        (((struct o28_uint *)0xC288C78)->v) = 0x96;
        Start_TimeUp();
        (((struct o0_uint *)0xC288C38)->v) = 0x3;
        return 0x3;
    } else {
        t1 = 0x5C;
        if ((int)((((struct o1C_int *)0xC288C78)->v)) <= (int)0x1) {
            t2 = (((struct o4_int *)0xC288C38)->v);
            t3 = t2;
            if (t2 != 1) {
                if ((int)((((struct o2C_int *)0xC288C78)->v)) >= (int)((((struct o20_int *)0xC288C78)->v))) {
                    hudShowPickUpNag();
                    (((struct o20_uint *)0xC288C78)->v) = 0x258;
                    (((struct o2C_uint *)0xC288C78)->v) = 0x0;
                }
                (((struct o2C_uint *)0xC288C78)->v) = (((((struct o2C_int *)0xC288C78)->v)) + 0x1);
                t3 = 0x60;
            }
            t1 = t3;
        }
        return t1;
    }
    return t0;
}
