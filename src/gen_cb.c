/* Straight-line functions with calls and guards (batch gen_cb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
typedef struct { int w[8]; } Stk8;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o160_float { char p[0x160]; float v; };
struct o168_float { char p[0x168]; float v; };
struct o16C_float { char p[0x16C]; float v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_float { char p[0x174]; float v; };
struct o178_float { char p[0x178]; float v; };
struct o17C_ushort { char p[0x17C]; unsigned short v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o180_float { char p[0x180]; float v; };
struct o184_float { char p[0x184]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o18C_int { char p[0x18C]; int v; };
struct o190_float { char p[0x190]; float v; };
struct o194_int { char p[0x194]; int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2A_short { char p[0x2A]; short v; };
struct o2C_int { char p[0x2C]; int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_short { char p[0x40]; short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o86_short { char p[0x86]; short v; };
struct o88_short { char p[0x88]; short v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oF4_short { char p[0xF4]; short v; };
int Drv_ExecBlend(void);
int Drv_SetMotion(int, float);
int Drv_StartAction(int, int, int);
int ExecAdvCameraChase(void);
int ExecAdvCameraFixed(void);
int FUN_0c0215ce(int, int, int);
int FUN_0c021722(int, int);
int FUN_0c0217d8(int, int);
int FUN_0c021a74(int);
int FUN_0c021aac(int);
float FUN_0c023be8(float, float);
int SetCameraMode(int);
int camSetTarget(int, int);
int FUN_0c029ed8(float, float);
int SetCameraAngleVelocity(int, int, int);
int SetCameraAngleRatio(float, float);
int SetCameraDistance(Stk3, float);
int FUN_0c02a2bc(void);
int GetCollision2D(int, float);
int FUN_0c03352e(void);
int FUN_0c04619e(void);
int FcvStoreBuffer(int, int, float);
int GetAverageAngle(int, int, float);
int Psg_Init(int, int, int);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlArcTan2(float, float);
int nlScaleUnitVector(int, int, float);
int nlObjPutUseViewMatrix(int);
int nlSprPut(int);
int kmSetVertexRenderState(int);
int FUN_0c084400(int);
int FUN_0c084464(int, int, int, int);
int Money_Array(int, int, int, Stk8);
int Psg_SetPosPtrSet(int, int);
int Put_TotalDrum_SetDigits(int, int);
int ResetFadeColor(void);
int Start_Pass_Ranking(void);
int Voice_ShutUp(int);
int camSetAngles(int, int, int, int);
float carGripCurve(float);
int drvUpdatePartTracks(void);
int nd_StartWait_PutDriver(void);
int nlAddVector(int, int);
int nlCalcVector(int, int);
int nlCloseEvent(int);
int nlGetAverageVector(int, int, int, float, float);
int nlMalloc(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlSetVertexMode(int);
int nlSubVector(int, int);
int nlTranslateV(int);
int set_event(int, int);
void FUN_0c03f318(int a4, int a5, int a6, int a7, int a8);
int nd_CarSel_PutCar(int a4, int a5, int a6, int a7);
int Chat_Geton(int a4);
int FUN_0c05e3d4(int a4);
int FUN_0c05e910(int a4, int a5, int a6);
int FUN_0c043b74(void);
int FUN_0c049032(void);
int FUN_0c041b2e(int a4, int a5);
int FUN_0c042a9c(void);
int FUN_0c05077a(void);
int FUN_0c02607e(int a4, int a5);
int FUN_0c02a09e(void);
int FUN_0c045fe4(void);
int Drv_StartReady(int a4);
int Check2DAreaEdge(int a4, int a5, int a6);
int FUN_0c043952(int a4, int a5, int a6, int a7);
int FcvInterpolateBuffer(int a4, int a5, float f4);
int getSteering(int a4, int a5);
int FUN_0c04f4ae(void);
float FUN_0c024640(int a4);

void FUN_0c03f318(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];
    register int t15;
    register int t0;
    register int t25;
    float u17;
    register float u18;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = *(int *)0xC170DB0;
    if ((int)t0 < (int)0xB) {
        *(unsigned int *)((((((t0 << 2) << 2) << 1) + 0xC17F8C8) + 0x10)) = a4;
        *(unsigned int *)(((((((*(int *)0xC170DB0) << 2) << 2) << 1) + 0xC17F8C8) + 0x14)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((((((*(int *)0xC170DB0) << 2) << 2) << 1) + 0xC17F8C8) + 0x18)) = a6;
        *(unsigned int *)(((((((*(int *)0xC170DB0) << 2) << 2) << 1) + 0xC17F8C8) + 0x1C)) = a7;
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)(a8); }
        *(float *)(((int)stk + 8)) = (*(float *)0xC22C7DC);
        nlSubVector((((int)stk + 0) + 0x4), 0xC22C7D8);
        nlScaleUnitVector((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x4), ((((struct o0_float *)0xC03F4EC)->v)));
        nlAddVector((((int)stk + 0) + 0x4), 0xC22C7D8);
        t15 = GetCollision2D((((int)stk + 0) + 0x4), ((((struct oC_float *)0xC03F4EC)->v)));
        if (((*(int *)((t15 + 0x1C))) != -1) && (u17 = (((struct o18_float *)(t15))->v), u18 = *(float *)(((int)stk + 8)), u17 > u18)) {
            *(float *)(((int)stk + 8)) = ((((struct o18_float *)(t15))->v));
        }
        *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) + ((((struct o14_float *)0xC03F4EC)->v)));
        t25 = *(int *)(((int)stk + 0));
        { struct mv3 { int w[3]; }; *(struct mv3 *)(((short)(((t25 << 1) + t25) << 2) + 0xC17FDC8)) = *(struct mv3 *)((((int)stk + 0) + 0x4)); }
    }
}

int nd_CarSel_PutCar(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t17;
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    t0 = *(int *)(((int)stk + 0));
    nlPushMatrix(0x0);
    nlObjPutUseViewMatrix((*(int *)((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0x0))));
    t5 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 16)) = (t5 << 2);
    nlObjPutUseViewMatrix((*(int *)((((*(int *)(((int)stk + 4))) << 2) + (*(int *)((0xC199FB0 + (t5 << 2))))))));
    nlObjPutUseViewMatrix((*(int *)((((*(int *)(((int)stk + 8))) << 2) + (*(int *)(((*(int *)(((int)stk + 16))) + 0xC199FE0)))))));
    nlPushMatrix(0x0);
    nlTranslateV((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0x14));
    t17 = *(short *)(((int)stk + 12));
    nlRotateAX((unsigned short)t17);
    nlObjPutUseViewMatrix((*(int *)((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0x4))));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslateV((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0x20));
    nlRotateAX((unsigned short)t17);
    nlObjPutUseViewMatrix((*(int *)((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0x8))));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslateV((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0x2C));
    nlRotateAX((unsigned short)t17);
    nlObjPutUseViewMatrix((*(int *)((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0xC))));
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslateV((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0x38));
    nlRotateAX((unsigned short)t17);
    nlObjPutUseViewMatrix((*(int *)((((short)(((((t0 << 2) << 2) << 1) + t0) << 2) + 0xC199D80) + 0x10))));
    nlPopMatrix(0x1);
    return (nlPopMatrix(0x1));
}

int Chat_Geton(int a4)
{
    int stk[218];
    register int t0;
    register int t4;
    register int t2;
    register int t6;
    register int t9;
    register int t10;
    register int t13;
    register int t16;
    register int t19;
    register int t21;
    register int t3;
    register int t7;

    t0 = 0xC156064;
    t2 = (0x1E8 + ((int)stk + 0));
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC156064 + 384)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    t4 = 0xC1561E4;
    t6 = (((int)stk + 0) + 0x8);
    for (;;) { t7 = *(int *)t4; t4 = (t4 + 4); if ((unsigned int)((0xC1561E4 + 480)) < (unsigned int)t4) break; *(unsigned int *)t6 = t7; t6 = (t6 + 4); }
    *(unsigned int *)(((int)stk + 0)) = 0xC1A98F8;
    t9 = (int)(((unsigned int)(*(int *)0xC2A7504) >> 27) & 0x3);
    t10 = *(int *)0xC2A7328;
    t13 = (((struct o0_int *)0xC1A98F0)->v);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A98F8) = *(struct mv3 *)(((short)((((((((t10 - 1) << 2) << 1) + (t9 << 1)) + (t13 & 0x1)) << 1) + (((((t10 - 1) << 2) << 1) + (t9 << 1)) + (t13 & 0x1))) << 2) + (0x1E8 + ((int)stk + 0)))); }
    *(unsigned int *)(((int)stk + 4)) = 0xC1A9910;
    t16 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
    t19 = (int)(((unsigned int)(*(int *)0xC2A7504) >> 27) & 0x3);
    t21 = (((struct o4_int *)0xC1A98F0)->v);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9910) = *(struct mv3 *)(((short)(((((((t16 << 2) << 1) + (t19 << 1)) + ((t21 & 0x2) >> 1)) << 1) + ((((t16 << 2) << 1) + (t19 << 1)) + ((t21 & 0x2) >> 1))) << 2) + (((int)stk + 0) + 0x8))); }
    Voice_ShutUp(0x1);
    Voice_Request((*(int *)(((int)stk + 0))), 0x1, 0x7F, 0x0);
    Voice_ShutUp(0x2);
    return (Voice_Request((*(int *)(((int)stk + 4))), 0x2, 0x7F, 0x0));
}

int FUN_0c05e3d4(int a4)
{
    register int t1;
    register int t0;
    register int t3;

    if ((*(int *)(((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) + 0x4))) == (*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0xC)))) {
        FUN_0c0215ce(a4, (*(int *)(((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) + 0x0))), 0x0);
        FUN_0c021a74(a4);
        FUN_0c021722(a4, (*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x4))));
        t0 = (FUN_0c0217d8(a4, (*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x8)))));
    } else {
        t1 = *(int *)(((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) + 0x4));
        t0 = t1;
        if ((int)t1 <= (int)(*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0xC)))) {
            if ((int)((((struct o40_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) >= 0) {
                t1 = (int)((unsigned int)((((((struct o64_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) + ((((struct o68_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v))) * 0x3C) / (unsigned int)(unsigned short)((((struct o2A_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)));
                t3 = t1;
                if ((unsigned int)t1 >= (unsigned int)(*(int *)(((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) + 0x8)))) {
                    t3 = (FUN_0c021aac(a4));
                }
                t1 = t3;
            } else {
                *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0)) = ((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) + 0xC);
                *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0xC)) = 0x0;
                if ((*(int *)(((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) + 0x0))) == 0) {
                    *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0)) = 0x0;
                }
                t1 = 0x40;
            }
            t0 = t1;
        }
    }
    *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0xC)) = ((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0xC))) + 0x1);
    return t0;
}

int FUN_0c05e910(int a4, int a5, int a6)
{
    int stk[14];
    register int t7;
    register int t9;
    register int t8;
    register float u11;
    register float u12;
    register float u13;
    register float u14;

    *(unsigned int *)(((int)stk + 0)) = a4;
    (((struct o6C_uint *)((*(int *)0xC2AD820)))->v) = ((a6 * 0x3C) + (*(int *)0xC2AD218));
    nlSetVertexMode(0x12);
    kmSetVertexRenderState((*(int *)0xC2AD820));
    t7 = FUN_0c084400(0xC2A9BC0);
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    t8 = (*(int *)(((int)stk + 0)));
    t9 = a5;
    for (;;) {
        t8 = (t8 - 0x1);
        if (t8 == 0) {
            break;
        }
        t7 = 0x8;
        *(unsigned int *)(((int)stk + 4)) = 0xE0000000;
        *(float *)((((int)stk + 0) + t7)) = (*(float *)((t9 + 0x0)));
        t7 = 0x4;
        u11 = *(float *)((t9 + t7));
        t7 = 0xC;
        *(float *)((((int)stk + 0) + t7)) = u11;
        t7 = 0x8;
        u12 = *(float *)((t9 + t7));
        t7 = 0x10;
        *(float *)((((int)stk + 0) + t7)) = u12;
        t7 = 0xC;
        u13 = *(float *)((t9 + t7));
        t7 = 0x14;
        *(float *)((((int)stk + 0) + t7)) = u13;
        t7 = 0x10;
        u14 = *(float *)((t9 + t7));
        t7 = 0x18;
        *(float *)((((int)stk + 0) + t7)) = u14;
        *(unsigned int *)(((int)stk + 28)) = (*(int *)((t9 + 0x14)));
        t7 = (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x3, 0x20));
        t9 = (t9 + 0x1C);
    }
    *(unsigned int *)(((int)stk + 4)) = 0xF0000000;
    *(float *)(((int)stk + 8)) = (*(float *)((t9 + 0x0)));
    *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t9))->v));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t9))->v));
    *(float *)(((int)stk + 20)) = ((((struct oC_float *)(t9))->v));
    *(float *)(((int)stk + 24)) = ((((struct o10_float *)(t9))->v));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((t9 + 0x14)));
    return (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x3, 0x20));
}

int FUN_0c043b74(void)
{
    register float u0;
    register int t0;
    int t2;
    register int t1;
    float u1;
    register float u2;
    float u3;
    register float u4;
    float u5;
    register float u6;
    register float u7;

    if (((*(int *)0xC2A4DB4) == 1) && ((t0 = (((struct o0_short *)0xC288B74)->v), ((unsigned short)t0 & 32) != 0) && (u1 = *(float *)0xC043CD0, u0 = (((struct o3C_float *)0xC288B74)->v), !(u1 > u0)))) {
        if (!(u1 > (*(float *)0xC288BB4))) {
            *(unsigned int *)0xC2A4DB4 = 0x2;
        }
    }
    u0 = *(float *)0xC043CD0;
    if (((*(int *)0xC2A4DB4) == 2) && ((u2 = (((struct o3C_float *)0xC288B74)->v), u0 > u2) && (u3 = *(float *)0xC288BB4, u0 > u3))) {
        *(unsigned int *)0xC2A4DB4 = 0x3;
    }
    if (((*(int *)0xC2A4DB4) == 3) && ((t1 = (((struct o0_short *)0xC288B74)->v), ((unsigned short)t1 & 0x10) != 0) && (u5 = *(float *)0xC043CD0, u4 = (((struct o3C_float *)0xC288B74)->v), u5 > u4))) {
        if (u5 > (*(float *)0xC288BB4)) {
            *(unsigned int *)0xC2A4DB4 = 0x4;
        }
    }
    if (((*(int *)0xC2A4DB4) == 1) && ((u6 = (((struct o3C_float *)0xC288B74)->v), u0 > u6) || (u7 = *(float *)0xC288BB4, u0 > u7))) {
        *(unsigned int *)0xC2A4DB4 = 0x0;
    }
    if (((*(int *)0xC2A4DB4) == 2) && (t2 = (((struct o0_short *)0xC288B74)->v), ((unsigned short)t2 & 0x10) != 0)) {
        u0 = *(float *)0xC043CD0;
        if (u0 > ((((struct o3C_float *)0xC288B74)->v))) {
            if (!(u0 > (*(float *)0xC288BB4))) {
                *(unsigned int *)0xC2A4DB4 = 0x0;
            }
        } else {
            *(unsigned int *)0xC2A4DB4 = 0x0;
        }
    }
    t0 = *(int *)0xC2A4DB4;
    t1 = t0;
    if (t0 == 3) {
        t0 = (((struct o0_short *)0xC288B74)->v);
        t2 = (unsigned short)t0;
        if (((unsigned short)t0 & 32) != 0) {
            u0 = *(float *)0xC043CD0;
            if (u0 > ((((struct o3C_float *)0xC288B74)->v))) {
                if (u0 > (*(float *)0xC288BB4)) {
                    *(unsigned int *)0xC2A4DB4 = 0x0;
                }
            }
            t2 = 0xC043CD0;
        }
        return t2;
    }
    return t1;
}

int FUN_0c049032(void)
{
    int t0;
    register int t1;
    register float u0;
    register int t2;

    if ((int)((((struct o0_int *)0xC2A60CC)->v)) < (int)0xA) {
        (((struct o0_uint *)0xC2A60CC)->v) = (((((struct o0_int *)0xC2A60CC)->v)) + 0x1);
    } else {
        (((struct o0_uint *)0xC2A60CC)->v) = 0xA;
    }
    t1 = (((struct o0_int *)0xC2A60CC)->v);
    (((struct o10_float *)0xC2A5B5C)->v) = ((float)t1 / 10.0f);
    (((struct o14_float *)0xC2A5B5C)->v) = ((float)t1 / 10.0f);
    nlObjPutSetFadeColor(1.0f, 1.0f, 0.699999988f);
    (((struct o0_uint *)0xC2A5B5C)->v) = 0x132;
    u0 = (-(((((struct o10_float *)0xC2A5B5C)->v)) * 32.0f));
    (((struct o4_float *)0xC2A5B5C)->v) = (u0 + 320.0f);
    (((struct o28_uint *)0xC2A5B5C)->v) = 0x0;
    nlSprPut(0xC2A5B5C);
    (((struct o0_uint *)0xC2A5B5C)->v) = 0x133;
    u0 = 320.0f;
    u0 = u0 + 128.0f * ((((struct o10_float *)0xC2A5B5C)->v));
    (((struct o4_float *)0xC2A5B5C)->v) = u0;
    nlSprPut(0xC2A5B5C);
    ResetFadeColor();
    t1 = (((struct o0_int *)0xC2A60CC)->v);
    t2 = t1;
    if ((t1 == 10) && (t0 = (((struct o4_int *)0xC2A60CC)->v), t0 == 0)) {
        Voice_ShutUp(0x0);
        t0 = Voice_Request(0xC19A180, 0x0, 0x7F, 0x0);
        (((struct o4_uint *)0xC2A60CC)->v) = 0x1;
        return t0;
    }
    return t2;
}

int FUN_0c041b2e(int a4, int a5)
{
    register int t4;
    register int t2;
    register int t0;
    register int t5;
    register int t3;
    register int t1;

    t0 = set_event(0x24, 0xC041C00);
    t1 = 0x0;
    if (t0 != 0) {
        t2 = (int)((int)a5 % (int)0x20);
        t3 = 0x0;
        if ((int)t2 > 0) {
            t3 = ((int)0x1 << (int)(t2 - 1));
        }
        t2 = *(short *)((a4 + 0x10));
        t4 = nlMalloc(((((((t2 << 1) + t2) << 2) << 2) << 1) + 0x4));
        if (t4 != 0) {
            t2 = *(int *)(((((int)a5 >> 5) << 2) + 0xC2A40C8));
            *(unsigned int *)(((((int)a5 >> 5) << 2) + 0xC2A40C8)) = (t2 | t3);
            *(unsigned int *)((t0 + 0x0)) = t4;
            *(unsigned int *)((t4 + 0x0)) = 0x0;
            *(unsigned int *)((t0 + 0x18)) = a4;
            *(unsigned int *)((t0 + 0x20)) = (t4 + 0x4);
            *(unsigned short *)((t0 + 0x14)) = (*(short *)((a4 + 0x10)));
            *(unsigned int *)((t0 + 0x1C)) = a5;
            *(unsigned short *)((t0 + 0x16)) = 0x0;
            t4 = (t2 | t3);
            t2 = (((int)a5 >> 5) << 2);
            t5 = 0x0;
            for (;;) {
                if ((int)t5 >= (int)(*(short *)((a4 + 0x10)))) {
                    break;
                }
                t4 = t5;
                t4 = (t4 << 1);
                t2 = t5;
                t4 = (t4 + t2);
                t4 = (t4 << 2);
                t4 = (t4 << 2);
                t4 = (t4 << 1);
                t4 = (t4 + ((*(int *)((t0 + 0x20)))));
                t5 = (t5 + 0x1);
                (((struct o50_uint *)(t4))->v) = 0xFFFFFFFF;
            }
            t2 = (*(short *)((t0 + 0x14)));
        } else {
            *(unsigned int *)(((((int)a5 >> 5) << 2) + 0xC2A40C8)) = ((*(int *)(((((int)a5 >> 5) << 2) + 0xC2A40C8))) & (~t3));
            nlCloseEvent(t0);
            t2 = 0x0;
        }
        return t2;
    }
    return t1;
}

int FUN_0c042a9c(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0xC2A4274;
    switch (t0) {
    case 0:
        (((struct o4_uint *)0xC199224)->v) = 0x0;
        break;
    case 1:
        (((struct o4_uint *)0xC199224)->v) = 0x1;
        break;
    case 2:
        (((struct o4_uint *)0xC199224)->v) = 0x0;
        break;
    case 3:
        (((struct o4_uint *)0xC199224)->v) = 0x1;
        break;
    case 4:
        (((struct o4_uint *)0xC199224)->v) = 0x0;
        break;
    }
    if ((*(int *)0xC2A4274) == 2) {
        (((struct o8_uint *)0xC199224)->v) = 0x0;
    } else {
        (((struct o8_uint *)0xC199224)->v) = 0x1;
    }
    nlPushMatrix(0x0);
    nlTranslateV(0xC2A4364);
    nlRotateAY(0x4000);
    nd_CarSel_PutCar((*(int *)0xC2A4370), ((((struct o0_short *)0xC199224)->v)), ((((struct o4_int *)0xC199224)->v)), ((((struct o8_int *)0xC199224)->v)));
    nd_StartWait_PutDriver();
    nlPopMatrix(0x1);
    t0 = *(int *)0xC2A4274;
    t1 = t0;
    if (t0 != 1) {
        t0 = *(int *)0xC2A4274;
        if (t0 != 3) {
            (((struct o0_ushort *)0xC199224)->v) = (((((struct o0_short *)0xC199224)->v)) + 0x2000);
        }
        return t0;
    }
    return t1;
}

int FUN_0c05077a(void)
{
    register int t0;
    int t1;
    register int t2;

    t0 = (((struct o0_int *)0xC2A785C)->v);
    t1 = (int)(((unsigned int)((((struct o148_int *)(t0))->v)) >> 21) & 0x3);
    if (t1 != 0) {
        if ((t1 == 1) || (t1 == 2)) {
            (((struct o30_uint *)0xC2A785C)->v) = 0x4;
        }
        t2 = t1;
    } else {
        t1 = (((struct o110_int *)(t0))->v);
        if ((t1 != 0xD7939EC) && ((t1 != 0xD796C50) && ((t1 != 0xD79A1E4) && ((t1 != 0xD79CD28) && ((t1 != 0xD79F92C) && ((t1 != 0xD7A23E0) && ((t1 != 0xD7A4EC4) && (t1 != 0xD7A7B58)))))))) {
            if ((t1 != 0xD7AA8AC) && (t1 != 0xD7ACCE0)) {
                (((struct o30_uint *)0xC2A785C)->v) = 0x3;
            } else {
                (((struct o30_uint *)0xC2A785C)->v) = 0x2;
            }
        } else {
            (((struct o30_uint *)0xC2A785C)->v) = 0x1;
        }
        t2 = t1;
    }
    (((struct o34_uint *)0xC2A785C)->v) = 0x0;
    return t2;
}

int FUN_0c02607e(int a4, int a5)
{
    int stk[5];
    register int t0;
    register int t5;
    register int t7;
    register int t25;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = set_event(0x270, 0xC026198);
    t25 = t0;
    if (t0 != 0) {
        (((struct o170_uint *)(t0))->v) = 0x0;
        *(unsigned int *)((t0 + 0x14)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)((t0 + 0x18)) = (*(int *)(((int)stk + 0)));
        t5 = (int)((int)((int)((int)(*(int *)0xC22CF50) / (int)0x258)) % (int)0x3);
        t6 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 0)) = (t5 << 2);
        t7 = *(int *)((((t5 << 2) + (t6 + 0x18)) + 0x0));
        (((struct o194_uint *)(t0))->v) = (((short)((((t7 << 1) + t7) << 2) << 1) + 0xC22CF54) + 0x18);
        Psg_Init((t0 + 0x1C), (*(int *)((((*(int *)(((*(int *)((t0 + 0x14))) + 0x4))) << 2) + 0xC0959A8))), (*(int *)((((((struct o194_int *)(t0))->v)) + 0x0))));
        Psg_SetPosPtrSet((t0 + 0x1C), ((*(int *)((t0 + 0x14))) + 0x8));
        (((struct o174_float *)(t0))->v) = 0.699999988f;
        (((struct o178_float *)(t0))->v) = 35.0f;
        (((struct o17C_ushort *)(t0))->v) = 0x0;
        (((struct o190_float *)(t0))->v) = (((*(float *)(((((*(int *)((t0 + 0x14))) + 0x24) + (*(int *)(((int)stk + 0)))) + 0x0))) + -2000.0f) * 5.88235271e-05f);
        if (((((struct o190_float *)(t0))->v)) > 1.0f) {
            (((struct o190_float *)(t0))->v) = 1.0f;
        }
        if (0.0f > ((((struct o190_float *)(t0))->v))) {
            (((struct o190_float *)(t0))->v) = 0.0f;
        }
        return 0x190;
    }
    return t25;
}

int FUN_0c02a09e(void)
{
    int stk[6];
    register int t0;

    t0 = *(int *)0xC16BFC0;
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 3) {
                if (t0 != 4) {
                    return t0;
                }
                return ExecAdvCameraFixed();
            }
            return FUN_0c02a2bc();
        }
        return ExecAdvCameraChase();
    }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC22C7D8); }
    *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) + 5.0f);
    if ((*(int *)0xC22D8C4) != 0) {
        SetCameraDistance(*(Stk3 *)(((int)stk + 0)), 60.0f);
        camSetTarget(((int)stk + 0), 0x0);
        FUN_0c029ed8(0.299999982f, 0.299999982f);
        camSetAngles(0x0, (unsigned short)(*(short *)0xC22C7E6), 0x0, 0x0);
        camSetAngles(0xFFFFC000, (unsigned short)(*(short *)0xC22C7E6), 0xFFFFD000, 0x1);
        SetCameraAngleRatio(9.99999975e-06f, 1.0f);
        SetCameraAngleVelocity(0x8, 0x90, 0x10);
        SetCameraMode(0x2);
        FUN_0c03352e();
        *(unsigned int *)0xC22D8C4 = 0x0;
    }
    return (camSetTarget(((int)stk + 0), 0x2));
}

int FUN_0c045fe4(void)
{
    int stk[16];
    register int t4;
    int t1;
    register int t2;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t29;
    register int t30;
    int t31;

    { struct mv8 { int w[8]; }; *(struct mv8 *)((((int)stk + 0) + 0x20)) = *(struct mv8 *)(0xC14C190); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)(((int)stk + 0)) = *(struct mv8 *)(0xC14C1B0); }
    if (((*(int *)0xC2A5FB4) == 9) && (t1 = *(int *)0xC2A5D64, t2 = *(int *)((t1 + 0x0)), t2 != 0)) {
        t4 = *(int *)0xC2A4DF8;
        *(unsigned int *)((t4 + 0x0)) = ((*(int *)((t4 + 0x0))) + (*(int *)((t1 + 0x0))));
        if ((int)(*(int *)(((*(int *)0xC2A4DF8) + 0x0))) > (int)0x5F5E0FF) {
            *(unsigned int *)(((*(int *)0xC2A4DF8) + 0x0)) = 0x5F5E0FF;
        }
        Money_Array(((int)stk + 0), (*(int *)(((*(int *)0xC2A4DF8) + 0x0))), 0x8, *(Stk8 *)(((int)stk + 0)));
        Put_TotalDrum_SetDigits((((int)stk + 0) + 0x20), ((int)stk + 0));
        *(unsigned int *)(((*(int *)0xC2A5D64) + 0x0)) = 0x0;
        Sound_Request(0x704A9, 0x0);
        *(unsigned int *)0xC2A6288 = 0x0;
        Start_Pass_Ranking();
    }
    if ((((((struct o1C_int *)0xC2A5EC0)->v)) == 1) && ((t24 = (((struct o18_int *)0xC2A5EC0)->v), t24 == 1) && ((t25 = (((struct o14_int *)0xC2A5EC0)->v), t25 == 1) && ((t26 = (((struct o10_int *)0xC2A5EC0)->v), t26 == 1) && ((t27 = (((struct oC_int *)0xC2A5EC0)->v), t27 == 1) && ((t28 = (((struct o8_int *)0xC2A5EC0)->v), t28 == 1) && ((t29 = (((struct o4_int *)0xC2A5EC0)->v), t29 == 1) && ((t30 = (((struct o0_int *)0xC2A5EC0)->v), t30 == 1) && (t31 = *(int *)0xC2A6288, t31 == 0))))))))) {
        Sound_Request(0x804A9, 0x0);
        *(unsigned int *)0xC2A6288 = 0x1;
    }
    return (FUN_0c04619e());
}

int Drv_StartReady(int a4)
{
    int stk[13];
    register int t1;
    register int t2;
    register int t23;

    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x24)) = *(struct mv4 *)(0xC157E08); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x14)) = *(struct mv4 *)(0xC157E18); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x4)) = *(struct mv4 *)(0xC157E28); }
    t1 = (((struct o0_int *)0xC2A7328)->v);
    t2 = a4;
    if (((unsigned int)((((struct o1C_int *)0xC2A7328)->v)) <= (unsigned int)0x0) && (a4 == 0)) {
        (((struct o14_uint *)0xC2A7328)->v) = 0x1;
        t2 = 0x1;
    }
    if (t2 != 0) {
        t23 = t2;
        if (t2 != 1) {
        } else {
            (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)(((((int)stk + 0) + 0x14) + ((t1 - 1) << 2))));
            (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)(((((int)stk + 0) + 0x4) + ((t1 - 1) << 2))));
            Drv_SetMotion((*(int *)(((((int)stk + 0) + 0x24) + ((t1 - 1) << 2)))), 0.0f);
            *(float *)0xC2A7420 = 15.0f;
            return 0xF8;
        }
    } else {
        (((struct o0_uint *)0xC2A74F8)->v) = 0xC1571C0;
        (((struct o4_uint *)0xC2A74F8)->v) = 0xC1571C8;
        *(unsigned int *)(((int)stk + 0)) = (((t1 - 1) << 2) + (((int)stk + 0) + 0x24));
        Drv_SetMotion((*(int *)(((((t1 - 1) << 2) + (((int)stk + 0) + 0x24)) + 0x0))), 0.0f);
        *(float *)0xC2A7420 = 15.0f;
        t23 = (int)((unsigned int)((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0x0))) + 0x78) & 0xFFFFFF);
        (((struct oC_uint *)0xC2A74F8)->v) = ((((((struct oC_int *)0xC2A74F8)->v)) & 0xFF000000) | ((unsigned int)t23 << 0));
    }
    return t23;
}

int Check2DAreaEdge(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register int t1;
    register int t2;
    register float u2;
    register int t0;
    register int t3;
    register int t4;
    register float u3;

    u0 = *(float *)((a4 + 0x0));
    u1 = *(float *)((a5 + 0x0));
    t0 = 0x0;
    if (u0 > u1) {
    } else {
        t1 = 0x1;
        if (u1 > u0) {
            t1 = 0x2;
        }
        t0 = t1;
    }
    u1 = (((struct o8_float *)(a4))->v);
    u2 = (((struct o8_float *)(a5))->v);
    t1 = 0x0;
    if (u1 > u2) {
    } else {
        t2 = 0x3;
        if (u2 > u1) {
            t2 = 0x6;
        }
        t1 = t2;
    }
    u2 = *(float *)((a6 + 0x0));
    t2 = 0x0;
    if (u0 > u2) {
    } else {
        t3 = 0x1;
        if (u2 > u0) {
            t3 = 0x2;
        }
        t2 = t3;
    }
    u0 = (((struct o8_float *)(a6))->v);
    t3 = 0x0;
    if (u1 > u0) {
    } else {
        t4 = 0x3;
        if (u0 > u1) {
            t4 = 0x6;
        }
        t3 = t4;
    }
    t4 = *(int *)(((((t2 + t3) << 2) + (0xC09728C + (short)(((((t0 + t1) << 2) << 1) + (t0 + t1)) << 2))) + 0x0));
    t0 = t4;
    if (t4 == 3) {
        u0 = *(float *)((a5 + 0x0));
        u1 = (((struct o8_float *)(a5))->v);
        u2 = *(float *)((a4 + 0x0));
        u3 = ((((*(float *)((a6 + 0x0))) - u0) * (((((struct o8_float *)(a4))->v)) - u1)) / (((((struct o8_float *)(a6))->v)) - u1));
        t1 = 0x0;
        if (u2 > (u0 + u3)) {
        } else {
            t2 = 0x2;
            if ((u0 + u3) > u2) {
                t2 = 0x1;
            }
            t1 = t2;
        }
        return t1;
    }
    return t0;
}

int FUN_0c043952(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t3 = *(int *)(((*(int *)0xC2A4918) + 0x0));
    if (t3 != 0) {
        if (t3 != 1) {
            if (t3 != 2) {
                if (t3 != 3) {
                } else {
                    *(unsigned int *)0xC19B464 = ((((struct o28_int *)0xC19BA70)->v));
                    (((struct o34_uint *)0xC19B424)->v) = ((((struct o24_int *)0xC19BA70)->v));
                }
            } else {
                (((struct o0_uint *)0xC19B424)->v) = ((((struct o0_int *)0xC19BA70)->v));
            }
            t4 = t3;
        } else {
            if (((int)(*(int *)((0xC2A4934 + ((*(int *)(((*(int *)0xC2A4918) + 0x0))) << 2)))) < (int)0x6F) && (t0 = *(int *)0xC2A4918, t1 = *(int *)((t0 + 0x0)), t2 = *(int *)((0xC2A4934 + (t1 << 2))), (int)t2 >= (int)0x17)) {
                *(unsigned int *)0xC19B3E4 = ((((struct o30_int *)0xC19BA30)->v));
            } else {
                *(unsigned int *)0xC19B3E4 = ((((struct o28_int *)0xC19BA30)->v));
            }
            t0 = *(int *)(((*(int *)0xC2A4918) + 0x0));
            if ((int)(*(int *)((0xC2A4934 + (t0 << 2)))) < (int)0x7C) {
                if ((int)(*(int *)((0xC2A4934 + ((*(int *)(((*(int *)0xC2A4918) + 0x0))) << 2)))) >= (int)0x59) {
                    t1 = (((struct o1C_int *)0xC19BA30)->v);
                    (((struct o34_uint *)0xC19B3A4)->v) = t1;
                    t2 = t1;
                } else {
                    if ((int)(*(int *)((0xC2A4934 + ((*(int *)(((*(int *)0xC2A4918) + 0x0))) << 2)))) >= (int)0x17) {
                        (((struct o34_uint *)0xC19B3A4)->v) = ((((struct o2C_int *)0xC19BA30)->v));
                    } else {
                        (((struct o34_uint *)0xC19B3A4)->v) = ((((struct o34_int *)0xC19BA30)->v));
                    }
                    t2 = 0x17;
                }
                t1 = t2;
            } else {
                (((struct o34_uint *)0xC19B3A4)->v) = ((((struct o34_int *)0xC19BA30)->v));
                t1 = (t0 << 2);
            }
            t4 = t1;
        }
        return t4;
    } else {
        t1 = *(int *)(((*(int *)0xC2A4918) + 0x0));
        if ((int)(*(int *)((0xC2A4934 + (t1 << 2)))) < (int)0x56) {
            t2 = *(int *)(((*(int *)0xC2A4918) + 0x0));
            if ((int)(*(int *)((0xC2A4934 + (t2 << 2)))) >= (int)0x32) {
                t3 = (((struct o8_int *)0xC19BA30)->v);
                (((struct o0_uint *)0xC19B3A4)->v) = t3;
                t4 = t3;
            } else {
                (((struct o0_uint *)0xC19B3A4)->v) = ((((struct o0_int *)0xC19BA30)->v));
                t4 = (t2 << 2);
            }
            t2 = t4;
        } else {
            (((struct o0_uint *)0xC19B3A4)->v) = ((((struct o0_int *)0xC19BA30)->v));
            t2 = (t1 << 2);
        }
        return t2;
    }
    return t0;
}

int FcvInterpolateBuffer(int a4, int a5, float f4)
{
    int stk[3];
    register int t5;
    register int t0;
    register int t15;
    register int t16;

    t0 = 0x0;
    for (;;) {
        nlGetAverageVector((a4 + (signed char)(((t0 << 1) + t0) << 2)), (a5 + (signed char)(((t0 << 1) + t0) << 2)), ((int)stk + 0), (1.0f - f4), f4);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + (signed char)(((t0 << 1) + t0) << 2))) = *(struct mv3 *)(((int)stk + 0)); }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x5) {
            break;
        }
    }
    t5 = 0x0;
    for (;;) {
        *(unsigned int *)((((a4 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2)) + 0x0)) = (short)(GetAverageAngle((*(int *)((((a4 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2)) + 0x0))), (*(int *)((((a5 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2)) + 0x0))), (1.0f - f4)));
        *(unsigned int *)((((a4 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2)) + 0x4)) = (short)(GetAverageAngle((*(int *)((((a4 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2)) + 0x4))), (*(int *)((((a5 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2)) + 0x4))), (1.0f - f4)));
        t15 = GetAverageAngle((*(int *)((((a4 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2)) + 0x8))), (*(int *)((((a5 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2)) + 0x8))), (1.0f - f4));
        t16 = ((a4 + 0x3C) + (unsigned char)(((t5 << 1) + t5) << 2));
        t5 = (t5 + 0x1);
        *(unsigned int *)((t16 + 0x8)) = (short)t15;
        if ((int)t5 >= (int)0xC) {
            break;
        }
    }
    return (short)t15;
}

int getSteering(int a4, int a5)
{
    int stk[4];
    register int t18;
    register int t15;
    register int t21;
    register int t24;

    *(unsigned int *)(((int)stk + 0)) = a5;
    nlPushUnitMatrix();
    nlRotateAZ((-(unsigned short)((((struct oA8_short *)(a4))->v))));
    nlRotateAX((-(unsigned short)((((struct oA4_short *)(a4))->v))));
    nlRotateAY((-(unsigned short)((((struct oA6_short *)(a4))->v))));
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)((0xE0 + a4)); }
    nlSubVector((((int)stk + 0) + 0x4), (0x8C + a4));
    nlCalcVector((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x4));
    nlPopMatrix(0x1);
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = (short)(nlArcTan2((*(float *)(((int)stk + 4))), (*(float *)(((int)stk + 12)))));
    t15 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    t18 = 0xFFFFEC00;
    if ((int)(int)((float)t15 * 0.599999964f) < (int)0xFFFFEC00) {
    } else {
        t18 = (int)((float)t15 * 0.599999964f);
        if ((int)(int)((float)t15 * 0.599999964f) > (int)0x1400) {
            t18 = 0x1400;
        }
    }
    t21 = (((struct oC0_int *)(a4))->v);
    t24 = 0xFFFFFFC0;
    if ((int)(int)((float)(t18 - t21) * 0.399999976f) < (int)0xFFFFFFC0) {
    } else {
        t24 = (int)((float)(t18 - t21) * 0.399999976f);
        if ((int)(int)((float)(t18 - t21) * 0.399999976f) > (int)0x40) {
            return 0x40;
        }
    }
    return t24;
}

int FUN_0c04f4ae(void)
{
    register int t1;
    register int t0;
    register int t2;

    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        t0 = (Drv_ExecBlend());
    } else {
        drvUpdatePartTracks();
        FcvStoreBuffer(((((struct oC_int *)0xC2A733C)->v)), 0xC2A7350, ((((struct o10_float *)0xC2A733C)->v)));
        t1 = (((struct o0_int *)0xC2A733C)->v);
        if (t1 != 0) {
            t2 = t1;
            if (t1 != 1) {
            } else {
                (((struct o10_float *)0xC2A733C)->v) = (((((struct o10_float *)0xC2A733C)->v)) + 1.0f);
                t0 = 0x24;
                if (!((float)((*(int *)((((((struct oC_int *)0xC2A733C)->v)) + 0x0))) - 1) > ((((struct o10_float *)0xC2A733C)->v)))) {
                    t0 = (Drv_StartAction(0x0, 0x0, 0x0));
                }
                t2 = t0;
            }
            t0 = t2;
        } else {
            t2 = t1;
            if ((unsigned int)((((struct o8_int *)0xC2A733C)->v)) <= (unsigned int)(((((struct o0_int *)0xC2A7504)->v)) & 0xFFFFFF)) {
                (((struct o0_uint *)0xC2A7504)->v) = ((((((struct o0_int *)0xC2A7504)->v)) & 0xFF000000) | 0x0);
                t1 = (((struct o0_int *)0xC2A733C)->v);
                (((struct o0_uint *)0xC2A733C)->v) = (t1 + 0x1);
                Drv_StartReady((t1 + 0x1));
                (((struct o3_uchar *)0xC2A7504)->v) = ((*(signed char *)0xC2A7507) | 0x80);
                (((struct o0_float *)0xC2A741C)->v) = 0.0f;
                (((struct o4_float *)0xC2A741C)->v) = 15.0f;
                t2 = 0xF8;
            }
            t0 = t2;
        }
    }
    (((struct o8_uint *)0xC2A733C)->v) = (((((struct o8_int *)0xC2A733C)->v)) - 1);
    return t0;
}

float FUN_0c024640(int a4)
{
    register float t26;
    int t12;
    int t18;

    nlPushMatrix(0x0);
    nlRotateAY(((unsigned short)((((struct o86_short *)(a4))->v)) - (unsigned short)((((struct oF4_short *)(a4))->v))));
    nlRotateAX((unsigned short)((((struct o84_short *)(a4))->v)));
    nlRotateAZ((unsigned short)((((struct o88_short *)(a4))->v)));
    (((struct o0_float *)0xC2885D0)->v) = 0.0f;
    (((struct o4_float *)0xC2885D0)->v) = 0.0f;
    (((struct o8_float *)0xC2885D0)->v) = ((((struct o160_float *)(a4))->v));
    nlCalcVector(0xC2885D0, 0xC2885DC);
    nlPopMatrix(0x1);
    if ((((((struct o84_int *)((0x1A0 + a4)))->v)) == -1) && (t12 = (((struct o1A0_int *)(a4))->v), t12 == -1)) {
        (((struct o180_float *)(a4))->v) = 0.0f;
    } else {
        (((struct o180_float *)(a4))->v) = (FUN_0c023be8(((((struct o168_float *)(a4))->v)), ((((struct o14_float *)0xC2885D0)->v))));
    }
    if ((((((struct o18C_int *)((0x1A0 + a4)))->v)) == -1) && (t18 = (((struct o108_int *)((0x1A0 + a4)))->v), t18 == -1)) {
        (((struct o18C_float *)(a4))->v) = 0.0f;
    } else {
        (((struct o18C_float *)(a4))->v) = (FUN_0c023be8(((((struct o16C_float *)(a4))->v)), ((((struct o14_float *)0xC2885D0)->v))));
    }
    (((struct o184_float *)(a4))->v) = (carGripCurve(((((struct o180_float *)(a4))->v))));
    t26 = carGripCurve(((((struct o18C_float *)(a4))->v)));
    (((struct o190_float *)(a4))->v) = t26;
    return t26;
}
