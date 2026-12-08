/* Straight-line functions with calls and guards (batch gen_bd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o114_float { char p[0x114]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o32_short { char p[0x32]; short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o36_short { char p[0x36]; short v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int Drv_PickSomeoneUp(int);
int Drv_StartAction(int, int, int);
int End_Adv_Title_LOGO(void);
int FUN_0c021470(int, int, int);
int FUN_0c0216ec(int, int);
int FUN_0c021722(int, int);
int FUN_0c021a74(int);
int FUN_0c021aac(int);
int FUN_0c0221c0(int);
int FUN_0c022264(int);
int FUN_0c022272(int, int);
int FUN_0c022918(void);
int init_CarMain(void);
int FUN_0c028830(void);
int SetCameraMode(int);
int camSetEye(int, int);
int camSetTarget(int, int);
int FUN_0c029ed8(float, float);
float FUN_0c029f4c(void);
int FUN_0c02a08c(void);
int FUN_0c02c836(void);
int FUN_0c02d34a(void);
int FUN_0c02d592(int);
int FUN_0c02d6ec(void);
int FUN_0c02e4be(int);
int FUN_0c02f224(int);
int FUN_0c032fc0(void);
int FUN_0c03352e(void);
int FUN_0c033d44(void);
int MotionBlurOn(void);
int FUN_0c034c40(float, float, float);
int FUN_0c035c54(void);
int trafficControl(int);
int entryCarPut(int);
int FUN_0c03bba4(int);
int FUN_0c03efe6(int);
int FUN_0c03f3f2(int);
int FUN_0c040670(int);
int FUN_0c041910(int);
int FUN_0c044706(void);
int FUN_0c04531a(void);
int hudHidePickUpNag(void);
int FUN_0c048ae4(int);
int nd_SprPut(int, int, float, float);
int Model_Put_Sprite3D(int, int, int, Stk2, float);
int FUN_0c04cc24(void);
int FUN_0c055fb8(int, int, int, int, int, int, float);
int Psg_Init(int, int, int);
int FUN_0c05cc54(void);
int FUN_0c05d032(void);
int Voice_Request(int, int, int, int);
int FUN_0c05e63a(void);
int nlArcTan2(float, float);
float nlCos(int);
int nlRand(void);
float nlSin(int);
int FUN_0c0625e0(int);
int nlObjPut(int);
int FUN_0c067300(void);
int FUN_0c0674d0(int, int);
int nlSprPut(int);
int FUN_0c0d7e90(int, int);
int FUN_0c0e5930(int);
int FUN_0c0e5ad0(int, int);
int FUN_0c9de360(void);
int LightEffect(int);
int Psg_SetPosPtrSet(int, int);
int ResetFadeColor(void);
int SetAdvCamera(int, int);
int SetMotionBlurStrength(float);
int TOANG(int, int, float, float, float);
int Voice_ShutUp(int);
extern float _builtin_sqrtf(float);
int dbg_set_cursor_cell(int, int);
int isPosInArea(int, int);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlGetMatrix(int);
int nlInitEvent(void);
int nlInitHeapMemory(int, int);
int nlInvertMatrix(int);
int nlLightDiffuse(int, int);
int nlLoadMatrix(int);
int nlMultiMatrix(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
float nlRandom(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlScale(float, float, float);
int nlScaleVector(int, int, float);
int nlSetBackColor(int, int, int);
int nlTranslateV(int);
int nlUnitMatrix(void);
int set_event(int, int);
int FUN_0c02c9ec(void);
int FUN_0c05e574(void);
int Put_PickUp_Nag(void);
int FUN_0c04aea0(int a4);
int Chat_Choin(int a4, int a5);
int nlMalloc(int a4);
int FUN_0c03607c(int a4);
int DispVector(int a4, int a5, int a6, float f4);
int FUN_0c0277cc(void);
int Result_Ranking_Text_Put(void);
int Result_Class_Text_Put(void);
int Bezier(int a4, int a5, float f4);
int FUN_0c02195e(int a4, int a5, int a6);
int FUN_0c0224e0(int a4);
float FUN_0c02bbf8(int a4, int a5, float f4);
int FUN_0c048a24(void);
int Put_Time_Spark(int a4);
int FUN_0c02cd78(void);
int FUN_0c0219ea(int a4, int a5, int a6);
float ExecAdvCameraFixed(void);
int CheckAreaGrid(int a4, int a5);
int FUN_0c048fa8(int a4, int a5);
int FUN_0c05cfa8(void);
int getYXZrot(int a4);
int FUN_0c04014c(void);
int psgPlayBlend(int a4, int a5);
int FUN_0c02c1a6(void);
int FUN_0c04b008(void);

int FUN_0c02c9ec(void)
{
    FUN_0c02d6ec();
    LightEffect(0x0);
    *(unsigned int *)0xC22D934 = 0xC22D938;
    nlInitHeapMemory(0xC22D938, 0x30000);
    nlInitEvent();
    FUN_0c03bba4(0x3039);
    FUN_0c044706();
    FUN_0c02d34a();
    FUN_0c02f224((*(int *)0xC22CB1C));
    FUN_0c02e4be(0x0);
    FUN_0c040670(0x0);
    FUN_0c041910(0x64);
    init_CarMain();
    FUN_0c02a08c();
    FUN_0c028830();
    FUN_0c033d44();
    FUN_0c032fc0();
    FUN_0c04cc24();
    entryCarPut(0x0);
    trafficControl(0x0);
    Drv_StartAction(0x0, 0x0, 0x0);
    *(unsigned int *)0xC22C7B4 = 0x1;
    return 0x54;
}

int FUN_0c05e574(void)
{
    register int t0;
    register float u0;

    FUN_0c067300();
    FUN_0c0e5930(0xC1AB2E8);
    t0 = 0x0;
    for (;;) {
        FUN_0c0e5ad0(t0, 0x0);
        FUN_0c0674d0(t0, 0x0);
        nlLightDiffuse(t0, 0xC1AB2D8);
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x10) {
            break;
        }
    }
    u0 = nlCos(((((struct o0_int *)0xC1AB2F8)->v)));
    (((struct o0_float *)0xC2A8978)->v) = (u0 * (nlSin(((((struct o4_int *)0xC1AB2F8)->v)))));
    (((struct o4_float *)0xC2A8978)->v) = (nlSin(((((struct o0_int *)0xC1AB2F8)->v))));
    u0 = nlCos(((((struct o0_int *)0xC1AB2F8)->v)));
    (((struct o8_float *)0xC2A8978)->v) = (u0 * (nlCos(((((struct o4_int *)0xC1AB2F8)->v)))));
    FUN_0c05e63a();
    FUN_0c0d7e90(0xC1B1BA0, 0xC1E4820);
    return FUN_0c9de360();
}

int Put_PickUp_Nag(void)
{
    register int t0;
    register float u0;
    register float u1;
    register int t1;

    (((struct o0_uint *)0xC2A60BC)->v) = (((((struct o0_int *)0xC2A60BC)->v)) + 0x1);
    (((struct o0_float *)0xC2A5434)->v) = 1.0f;
    (((struct o4_float *)0xC2A5434)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5434)->v) = 0xA;
    (((struct o18_uint *)0xC2A5434)->v) = 0x0;
    if ((int)((int)((int)((((struct o0_int *)0xC2A60BC)->v)) % (int)0x3D)) < (int)0x32) {
        u0 = (((struct o0_float *)0xC048F80)->v);
        if (((((struct o8_int *)0xC2A60BC)->v)) == 0) {
            nd_SprPut(0xC2A5424, 0x15E, ((((struct o8_float *)0xC048F80)->v)), u0);
            nd_SprPut(0xC2A5424, 0x15F, ((((struct oC_float *)0xC048F80)->v)), u0);
            t0 = 0x160;
            u1 = ((((struct o10_float *)0xC048F80)->v));
        } else {
            t0 = 0x167;
            u1 = ((((struct o14_float *)0xC048F80)->v));
        }
        nd_SprPut(0xC2A5424, t0, u1, u0);
    } else {
        t0 = 0xC2A5424;
    }
    if ((int)((((struct o0_int *)0xC2A60BC)->v)) > (int)0xB4) {
        (((struct o0_uint *)0xC2A60BC)->v) = 0x0;
        hudHidePickUpNag();
    } else {
        t1 = t0;
    }
    t0 = (((struct o0_int *)0xC2A60BC)->v);
    if (t0 == 105) {
        return Drv_PickSomeoneUp(t1);
    }
    return t0;
}

int FUN_0c04aea0(int a4)
{

    register int R4;
    register int R5;
    R4 = a4;
    if (((int)R4 < (int)0x1E8480)) goto L_C04AEAC;
    R4 = (0x3E7);
    L_C04AF30:;
    return R4;
    L_C04AEAC:;
    if (((int)R4 < (int)0xF4240)) goto L_C04AEB6;
    R4 = (0x63);
    goto L_C04AF30;
    L_C04AEB6:;
    if (((int)R4 < (int)0x7A120)) goto L_C04AEC0;
    R4 = (0x0);
    goto L_C04AF30;
    L_C04AEC0:;
    R5 = (0x1);
    if (((int)R4 < (int)0x61A80)) goto L_C04AF08;
    R4 = (R5);
    goto L_C04AF30;
    L_C04AF08:;
    if (((int)R4 < (int)0x493E0)) goto L_C04AF12;
    R4 = (0x2);
    goto L_C04AF30;
    L_C04AF12:;
    if (((int)R4 < (int)0x30D40)) goto L_C04AF1C;
    R4 = (0x3);
    goto L_C04AF30;
    L_C04AF1C:;
    if (((int)R4 < (int)0x186A0)) goto L_C04AF26;
    R4 = (0x4);
    goto L_C04AF30;
    L_C04AF26:;
    if (((int)R4 < (int)R5)) goto L_C04AF2E;
    R4 = (0x5);
    goto L_C04AF30;
    L_C04AF2E:;
    R4 = (0x6);
    goto L_C04AF30;
}

int Chat_Choin(int a4, int a5)
{
    int stk[30];
    register int t0;
    register int t2;
    register int t4;
    register int t6;
    register int t10;
    register int t15;
    register int t3;

    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x64)) = *(struct mv5 *)(0xC156E10); }
    t0 = 0xC156E24;
    t2 = ((int)stk + 0);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC156E24 + 100)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    t4 = *(int *)0xC1A98F0;
    if (a5 == 3) {
        t6 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
        *(unsigned int *)0xC1A99E8 = (*(int *)(((((((t6 << 2) + t6) + ((int)((int)t4 % (int)0x5))) << 2) + ((int)stk + 0)) + 0x0)));
    } else {
        t10 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
        t15 = *(int *)(((*(int *)((0xC1A9A68 + (t10 << 2)))) + (((int)((unsigned int)t4 % (unsigned int)(*(int *)(((((int)stk + 0) + 0x64) + (t10 << 2)))))) << 2)));
        if ((*(int *)0xC1A99E8) != t15) {
            *(unsigned int *)0xC1A99E8 = t15;
        }
    }
    Voice_ShutUp(0x2);
    return (Voice_Request(0xC1A99E8, 0x2, 0x73, 0x0));
}

int nlMalloc(int a4)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = a4;
    if ((unsigned int)a4 < (unsigned int)0x8) {
        t0 = 0x8;
    }
    t1 = (*(int *)0xC22D930);
    for (;;) {
        if (t1 == 0) {
            return t1;
        }
        if ((unsigned int)(*(int *)((t1 + 0x0))) >= (unsigned int)((t0 + 0x3) & 0xFFFFFFFC)) {
            break;
        }
        t1 = (*(int *)((t1 + 0x8)));
    }
    if ((unsigned int)(*(int *)((t1 + 0x0))) >= (unsigned int)(((t0 + 0x3) & 0xFFFFFFFC) + 0x10)) {
        t2 = *(int *)((t1 + 0x0));
        *(unsigned int *)((t1 + 0x0)) = (t2 - (((t0 + 0x3) & 0xFFFFFFFC) + 0x8));
        *(unsigned int *)((((t1 + 0x4) + (t2 - (((t0 + 0x3) & 0xFFFFFFFC) + 0x8))) + 0x0)) = ((t2 - (((t0 + 0x3) & 0xFFFFFFFC) + 0x8)) + 0x4);
        t2 = ((t0 + 0x3) & 0xFFFFFFFC);
        t0 = (((*(int *)((t1 + 0x0))) + t1) + 0x8);
    } else {
        if ((*(int *)((t1 + 0x4))) == 0) {
            *(unsigned int *)0xC22D930 = (*(int *)((t1 + 0x8)));
        } else {
            *(unsigned int *)(((*(int *)((t1 + 0x4))) + 0x8)) = (*(int *)((t1 + 0x8)));
        }
        if ((*(int *)((t1 + 0x8))) != 0) {
            *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0x4)) = (*(int *)((t1 + 0x4)));
        }
        t2 = (*(int *)((t1 + 0x0)));
        t0 = t1;
    }
    *(unsigned int *)((t0 + 0x0)) = (-t2);
    *(unsigned int *)((((t0 + 0x4) + t2) + 0x0)) = (0xFFFFFFFC - t2);
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    return (t0 + 0x4);
}

int FUN_0c03607c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t3;
    register int t5;

    if (a4 == 0) {
        t0 = 0x0;
        t1 = 0xC14640C;
        t2 = 0xC2A0CF4;
        for (;;) {
            t4 = *(int *)((t1 + 0x4));
            *(unsigned int *)((t2 + 0x0)) = (((int)t4 >> 5) + 0x1);
            t3 = nlMalloc(((((int)t4 >> 5) + 0x1) << 2));
            t0 = (t0 + 0x1);
            *(unsigned int *)((t2 + 0x4)) = t3;
            t1 = (t1 + 0xC);
            t2 = (t2 + 0x8);
            if ((int)t0 >= (int)0x124) {
                break;
            }
        }
        t0 = t3;
    }
    t1 = t0;
    t0 = 0x0;
    for (;;) {
        t2 = *(int *)(((((t0 << 2) << 1) + 0xC2A0CF4) + 0x4));
        if (t2 != 0) {
            t3 = *(int *)(((((t0 << 2) << 1) + 0xC2A0CF4) + 0x0));
            if ((int)t3 > 0) {
                t4 = 0x0;
                t5 = t2;
                for (;;) {
                    t4 = (t4 + 0x1);
                    *(unsigned int *)((t5 + 0x0)) = 0x0;
                    t5 = (t5 + 0x4);
                    if ((int)t4 >= (int)t3) {
                        break;
                    }
                }
            }
        } else {
            t1 = (dbg_set_cursor_cell(0x1E, 0x23));
            t1 = (nlPrintf(0xC0A05C0, (t0)));
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x124) {
            break;
        }
    }
    return t1;
}

int DispVector(int a4, int a5, int a6, float f4)
{
    int stk[4];
    int t12;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    TOANG((((int)stk + 0) + 0x8), ((((int)stk + 0) + 0x8) + 0x2), (*(float *)((a4 + 0x0))), ((((struct o4_float *)(a4))->v)), (-((((struct o8_float *)(a4))->v))));
    nlPushMatrix(0x0);
    nlTranslateV((*(int *)(((int)stk + 4))));
    nlRotateAY((unsigned short)(*(short *)(((((int)stk + 0) + 0x8) + 0x2))));
    nlRotateAX((unsigned short)(*(short *)(((((int)stk + 0) + 0x8) + 0x0))));
    nlScale(f4, f4, f4);
    t12 = *(int *)(((int)stk + 0));
    if (t12 != 0) {
        if (t12 != 1) {
            if (t12 != 2) {
                if ((t12 != 3) && (t12 != 4)) {
                    if (t12 == 5) {
                    } else {
                        nlRotateAX(0x8000);
                    }
                }
            }
        } else {
            nlRotateAX(0x8000);
        }
    }
    nlObjPut(0xCF6DE20);
    return (nlPopMatrix(0x1));
}

int FUN_0c0277cc(void)
{
    int stk[2];
    register int t6;
    register int t14;

    (((struct o4_uint *)0xC22D768)->v) = 0x0;
    (((struct oC_uint *)0xC22D768)->v) = 0x0;
    (((struct o10_float *)0xC22D768)->v) = 1.0f;
    (((struct o8_uint *)0xC22D768)->v) = 0x0;
    (((struct o0_uint *)0xC22D768)->v) = 0x0;
    (((struct o8_uint *)0xC22D7A8)->v) = 0x3;
    (((struct o0_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EB8);
    (((struct o1_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EB9);
    (((struct o2_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EBA);
    (((struct o3_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EBB);
    (((struct o4_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EBC);
    (((struct o5_uchar *)0xC22D7A8)->v) = (*(signed char *)0xC095EBD);
    (((struct o0_ushort *)0xC22D7A8)->v) = 0xC000;
    t6 = (((struct o8_int *)0xC22D768)->v);
    if ((*(int *)0xC22CB20) == 1) {
        { struct mv12 { int w[12]; }; *(struct mv12 *)(0xC22D5DC) = *(struct mv12 *)((0xC1698C0 + (short)((((t6 << 1) + t6) << 2) << 2))); }
    } else {
        { struct mv12 { int w[12]; }; *(struct mv12 *)(0xC22D5DC) = *(struct mv12 *)((0xC166AA0 + (short)((((t6 << 1) + t6) << 2) << 2))); }
    }
    Psg_Init(0xC22D60C, (*(int *)(((((((struct o2C_int *)0xC22D5B4)->v)) << 2) + 0xC0959A8))), 0x0);
    t14 = Psg_SetPosPtrSet(0xC22D60C, 0xC22D5E4);
    (((struct o0_uint *)0xC22D5B4)->v) = (((((struct o0_int *)0xC22D5B4)->v)) + 0x1);
    return t14;
}

int Result_Ranking_Text_Put(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t7;

    t1 = 0x0;
    t2 = 0x43;
    t3 = 0x177;
    t4 = 0xC19A49C;
    for (;;) {
        if ((int)(*(int *)0xC2A71E8) > (int)t2) {
            t0 = (*(int *)((t4 + 0x0)));
            (((struct o0_uint *)0xC2A72F0)->v) = t0;
            t0 = 0x4;
            *(float *)((0xC2A72F0 + t0)) = (float)t3;
            t0 = 0xC2A729C;
            t7 = *(int *)((t0 + 0x0));
            t0 = 0x8;
            *(float *)((0xC2A72F0 + t0)) = (float)(t7 + 0x148);
            t0 = 0x10;
            *(float *)((0xC2A72F0 + t0)) = ((*(float *)0xC2A72AC) + 1.0f);
            t0 = 0x14;
            *(float *)((0xC2A72F0 + t0)) = ((*(float *)0xC2A72AC) + 1.0f);
            t0 = 0x1C;
            *(float *)((0xC2A72F0 + t0)) = 0.0f;
            t0 = 0x24;
            *(float *)((0xC2A72F0 + t0)) = 1.0f;
            (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
            t0 = (nlSprPut(0xC2A72F0));
        }
        t1 = (t1 + 0x1);
        t3 = (t3 + 0x21);
        t4 = (t4 + 0x4);
        t2 = (t2 + 0x3);
        if ((int)t1 >= (int)0x7) {
            break;
        }
    }
    return t0;
}

int Result_Class_Text_Put(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t7;

    t1 = 0x0;
    t2 = 0x34;
    t3 = 0x62;
    t4 = 0xC19A46C;
    for (;;) {
        if ((int)(*(int *)0xC2A71E8) > (int)t2) {
            t0 = (*(int *)((t4 + 0x0)));
            (((struct o0_uint *)0xC2A72F0)->v) = t0;
            t0 = 0x4;
            *(float *)((0xC2A72F0 + t0)) = (float)t3;
            t0 = 0xC2A729C;
            t7 = *(int *)((t0 + 0x0));
            t0 = 0x8;
            *(float *)((0xC2A72F0 + t0)) = (float)(t7 + 0x148);
            t0 = 0x10;
            *(float *)((0xC2A72F0 + t0)) = ((*(float *)0xC2A72AC) + 1.0f);
            t0 = 0x14;
            *(float *)((0xC2A72F0 + t0)) = ((*(float *)0xC2A72AC) + 1.0f);
            t0 = 0x1C;
            *(float *)((0xC2A72F0 + t0)) = 0.0f;
            t0 = 0x24;
            *(float *)((0xC2A72F0 + t0)) = 1.0f;
            (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
            t0 = (nlSprPut(0xC2A72F0));
        }
        t1 = (t1 + 0x1);
        t3 = (t3 + 0x21);
        t4 = (t4 + 0x4);
        t2 = (t2 + 0x3);
        if ((int)t1 >= (int)0x5) {
            break;
        }
    }
    return t0;
}

int Bezier(int a4, int a5, float f4)
{
    int stk[3];
    register float u0;
    register float u2;
    register float u3;
    register float u6;
    register float u7;
    register float u10;

    u0 = ((1.0f - f4) * (1.0f - f4));
    nlScaleVector(a5, a4, ((1.0f - f4) * u0));
    u2 = ((1.0f - f4) * (1.0f - f4));
    u3 = (f4 * u2);
    nlScaleVector(((int)stk + 0), (a4 + 0xC), (u3 * 3.0f));
    nlAddVector(a5, ((int)stk + 0));
    u6 = (f4 * f4);
    u7 = ((1.0f - f4) * u6);
    nlScaleVector(((int)stk + 0), ((a4 + 0xC) + 0xC), (u7 * 3.0f));
    nlAddVector(a5, ((int)stk + 0));
    u10 = (f4 * f4);
    nlScaleVector(((int)stk + 0), (((a4 + 0xC) + 0xC) + 0xC), (f4 * u10));
    return (nlAddVector(a5, ((int)stk + 0)));
}

int FUN_0c02195e(int a4, int a5, int a6)
{
    register int t2;
    register int t1;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (a4 == -1) {
    } else {
        t1 = 0x0;
        if ((int)a5 < 0) {
        } else {
            t2 = a5;
            if ((int)a5 > (int)0x10) {
                t2 = 0x10;
            }
            t1 = t2;
        }
        t2 = 0x0;
        if ((int)a6 < 0) {
        } else {
            t2 = a6;
            if ((int)a6 > (int)0x10) {
                t2 = 0x10;
            }
        }
        FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (0xA20300 | t1));
        FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (0xA20200 | t2));
        if ((int)((((struct o42_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) > (int)0x1) {
            FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (0xA20B00 | t1));
            FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (0xA20A00 | t2));
        }
        return 0x0;
    }
    return t0;
}

int FUN_0c0224e0(int a4)
{
    register int t0;
    register int t1;

    FUN_0c021aac(((((struct oC_int *)0xC22C718)->v)));
    (((struct o8_uint *)0xC22C718)->v) = a4;
    t0 = (((struct o0_int *)0xC22C718)->v);
    t1 = (((struct oC_int *)0xC22C718)->v);
    if ((((((struct o2C_int *)0xC22C718)->v)) & 8) != 0) {
        FUN_0c021470(t1, (*(int *)(((((a4 << 2) << 1) + t0) + 0x0))), 0x0);
        (((struct o1C_uint *)0xC22C718)->v) = (FUN_0c0221c0(((((struct oC_int *)0xC22C718)->v))));
    } else {
        FUN_0c021470(t1, (*(int *)(((((a4 << 2) << 1) + t0) + 0x0))), 0x1);
        (((struct o1C_uint *)0xC22C718)->v) = (*(int *)(((((((struct o0_int *)0xC22C718)->v)) + ((a4 << 2) << 1)) + 0x4)));
    }
    (((struct o14_uint *)0xC22C718)->v) = ((((struct oC_int *)0xC22C718)->v));
    FUN_0c021a74(((((struct oC_int *)0xC22C718)->v)));
    FUN_0c021722(((((struct oC_int *)0xC22C718)->v)), 0x5C);
    t0 = FUN_0c021722(((((struct o10_int *)0xC22C718)->v)), 0x5C);
    (((struct o18_uint *)0xC22C718)->v) = 0x1;
    return t0;
}

float FUN_0c02bbf8(int a4, int a5, float f4)
{
    int stk[1];
    register int t0;
    register float u4;
    register float u7;
    register int t1;
    register int t2;
    register int t5;
    register int t17;

    t0 = *(short *)((a5 + 0x0));
    *(unsigned short *)(((int)stk + 0)) = (t0 - a4);
    t1 = *(short *)(((int)stk + 0));
    if ((int)(unsigned short)(a4 - t0) >= (int)(unsigned short)t1) {
        t2 = *(short *)((a5 + 0x0));
        u4 = ((float)((unsigned short)t2 + 0x8000) * (1.0f - f4));
        u4 = u4 + f4 * ((float)(((unsigned short)t2 - (unsigned short)t1) + 0x8000));
        t17 = (int)(u4 + -32768.0f);
    } else {
        t5 = *(short *)((a5 + 0x0));
        u7 = ((1.0f - f4) * (float)(unsigned short)t5);
        u7 = u7 + f4 * ((float)((unsigned short)t5 + (unsigned short)(a4 - t0)));
        t17 = (int)u7;
    }
    *(unsigned short *)((a5 + 0x0)) = t17;
    return f4;
}

int FUN_0c048a24(void)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;

    t0 = (((struct o2C_int *)0xC2A606C)->v);
    if (t0 == 2) {
        t1 = 0x5;
    } else if (t0 == 1) {
        t1 = 0x2;
    } else {
        return FUN_0c04531a();
    }
    (((struct o18_uint *)0xC2A5434)->v) = 0x0;
    if ((int)((((struct o2C_int *)0xC2A606C)->v)) >= (int)0x1) {
        if (((((struct o0_int *)0xC2A606C)->v)) == 1) {
            Voice_ShutUp(0x0);
            Voice_Request(0xC19A120, 0x0, 0x7F, 0x0);
        }
        t2 = (int)((int)((((struct o0_int *)0xC2A606C)->v)) % (int)0x3C);
        t3 = t2;
        if ((int)t2 < (int)0x1E) {
            (((struct o0_float *)0xC2A5434)->v) = 1.0f;
            (((struct o4_float *)0xC2A5434)->v) = 1.0f;
            (((struct o24_uint *)0xC2A5434)->v) = 0xA;
            t3 = (FUN_0c048ae4(t1));
        }
        t1 = (((struct o0_int *)0xC2A606C)->v);
        (((struct o0_uint *)0xC2A606C)->v) = (t1 + 0x1);
        if ((int)(t1 + 0x1) >= (int)0xB4) {
            return FUN_0c04531a();
        }
        return t3;
    }
    return t0;
}

int Put_Time_Spark(int a4)
{
    int stk[4];

    nlObjPutSetFadeColor(1.0f, 1.0f, 0.0f);
    nlPushMatrix(0x0);
    *(unsigned char *)((((int)stk + 0) + 0x0)) = (*(signed char *)(((a4 + 0x30) + 0x0)));
    *(unsigned char *)((((int)stk + 0) + 0x1)) = (*(signed char *)(((a4 + 0x30) + 0x1)));
    *(unsigned char *)((((int)stk + 0) + 0x2)) = (*(signed char *)(((a4 + 0x30) + 0x2)));
    *(unsigned char *)((((int)stk + 0) + 0x3)) = (*(signed char *)(((a4 + 0x30) + 0x3)));
    *(unsigned char *)((((int)stk + 0) + 0x4)) = (*(signed char *)(((a4 + 0x30) + 0x4)));
    *(unsigned char *)((((int)stk + 0) + 0x5)) = (*(signed char *)(((a4 + 0x30) + 0x5)));
    Model_Put_Sprite3D((int)((((struct o18_float *)(a4))->v)), (int)((((struct o1C_float *)(a4))->v)), 0xC16C6A0, *(Stk2 *)(((int)stk + 0)), (*(float *)0xC048E3C));
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(signed char *)(((a4 + 0x30) + 0x0)));
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (*(signed char *)(((a4 + 0x30) + 0x1)));
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x2)) = (*(signed char *)(((a4 + 0x30) + 0x2)));
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x3)) = (*(signed char *)(((a4 + 0x30) + 0x3)));
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x4)) = (*(signed char *)(((a4 + 0x30) + 0x4)));
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x5)) = (*(signed char *)(((a4 + 0x30) + 0x5)));
    *(unsigned short *)(((((int)stk + 0) + 0x8) + 0x2)) = ((*(short *)(((((int)stk + 0) + 0x8) + 0x2))) + 0x8000);
    nlPopMatrix(0x1);
    nlAddVector((a4 + 0x18), (a4 + 0x24));
    (((struct o32_ushort *)(a4))->v) = (((((struct o32_short *)(a4))->v)) + ((((struct o36_short *)(a4))->v)));
    return (ResetFadeColor());
}

int FUN_0c02cd78(void)
{
    register float u11;
    register int t16;

    FUN_0c05cc54();
    FUN_0c022918();
    nlSetBackColor(0x0, 0x0, 0x0);
    *(unsigned int *)0xC2A1EB0 = 0x1;
    FUN_0c03f3f2(0xFFFFFFFF);
    FUN_0c02c836();
    FUN_0c03efe6(0x3);
    SetAdvCamera(0xC22D790, 0x1);
    MotionBlurOn();
    FUN_0c022272(0x5EE7640, 0x0);
    FUN_0c022264(0x7F);
    MotionBlurOn();
    u11 = (((struct o0_float *)0xC02CEA8)->v);
    SetMotionBlurStrength(u11);
    FUN_0c034c40(((((struct oC_float *)0xC02CEA8)->v)), ((((struct o8_float *)0xC02CEA8)->v)), u11);
    t16 = FUN_0c035c54();
    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    return t16;
}

int FUN_0c0219ea(int a4, int a5, int a6)
{
    register int t2;
    register int t1;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (a4 == -1) {
    } else {
        t1 = 0x0;
        if ((int)a5 < 0) {
        } else {
            t2 = a5;
            if ((int)a5 > (int)0x7F) {
                t2 = 0x7F;
            }
            t1 = t2;
        }
        t2 = 0x0;
        if ((int)a6 < 0) {
        } else {
            t2 = a6;
            if ((int)a6 > (int)0x1F) {
                t2 = 0x1F;
            }
        }
        FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (t1 | 0xA10A00));
        FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (t2 | 0xA10B00));
        return 0x0;
    }
    return t0;
}

float ExecAdvCameraFixed(void)
{
    int stk[3];
    register float u22;
    register float u23;
    register float u4;
    register float t17;
    register float u18;
    register float u19;
    register float u20;

    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC22C7D8); }
    *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) + ((((struct o14_float *)0xC02A778)->v)));
    if ((*(int *)0xC22D8C4) != 0) {
        camSetEye(0xC22D8B8, 0x0);
        u4 = (((struct o24_float *)0xC02A778)->v);
        FUN_0c029ed8(u4, u4);
        SetCameraMode(0x1);
        FUN_0c03352e();
        *(unsigned int *)0xC22D8C4 = 0x0;
    }
    camSetTarget(((int)stk + 0), 0x2);
    t17 = FUN_0c029f4c();
    u18 = (((struct o0_float *)0xC02A778)->v);
    u19 = (((struct o4_float *)0xC02A778)->v);
    u20 = (((-t17) + u18) / u19);
    if (0.0f > (((-t17) + u18) / u19)) {
        u20 = 0.0f;
    }
    u22 = (((struct o3C_float *)0xC02A778)->v);
    u23 = u22;
    u23 = u23 + u22 * u20;
    *(float *)0xC22D7F4 = u23;
    return u22;
}

int CheckAreaGrid(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t3;
    register int t2;

    t0 = 0x0;
    if (((int)a5 >= 0) && ((int)a5 < (int)0x19)) {
        t0 = a5;
    }
    t1 = (t0 + 0x1);
    if ((int)(t0 + 0x1) >= (int)0x19) {
        t1 = 0x0;
    }
    t2 = 0xD;
    t3 = t1;
    t1 = t0;
    for (;;) {
        if (t2 == 0) {
            return 0xFFFFFFFF;
        }
        t0 = isPosInArea(a4, ((((t1 << 2) << 2) << 1) + 0xC0973D0));
        if (t0 != 0) {
            break;
        }
        t0 = isPosInArea(a4, ((((t3 << 2) << 2) << 1) + 0xC0973D0));
        if (t0 != 0) {
            return t3;
        }
        t1 = (t1 - 1);
        t3 = (t3 + 0x1);
        if ((int)t1 < 0) {
            t1 = 0x18;
        }
        t2 = (t2 - 1);
        if ((int)t3 >= (int)0x19) {
            t3 = 0x0;
        }
    }
    return t1;
}

int FUN_0c048fa8(int a4, int a5)
{
    register int t0;
    register float u0;
    register float u1;

    nlObjPutSetFadeColor(1.0f, 0.0f, 0.0f);
    (((struct o0_float *)0xC2A5434)->v) = 1.0f;
    (((struct o4_float *)0xC2A5434)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5434)->v) = 0x200A;
    (((struct o18_uint *)0xC2A5434)->v) = 0x0;
    u0 = (((struct o0_float *)0xC049060)->v);
    u1 = (((struct o4_float *)0xC049060)->v);
    if (a4 == 0) {
        t0 = 0x164;
        if (a5 == 0) {
            t0 = 0x165;
        }
        nd_SprPut(0xC2A5424, t0, u0, u1);
    } else {
        t0 = 0x162;
        if (a5 == 0) {
            t0 = 0x163;
        }
        nd_SprPut(0xC2A5424, t0, u0, u1);
    }
    t0 = ResetFadeColor();
    (((struct o24_uint *)0xC2A5434)->v) = 0xA;
    return t0;
}

int FUN_0c05cfa8(void)
{
    register int t6;

    FUN_0c05d032();
    (((struct o0_float *)0xC2A7FD0)->v) = ((((struct o0_float *)0xC05D16C)->v));
    (((struct o4_float *)0xC2A7FD0)->v) = ((((struct o4_float *)0xC05D16C)->v));
    (((struct o8_float *)0xC2A7FD0)->v) = ((((struct o8_float *)0xC05D16C)->v));
    (((struct o14_uint *)0xC2A7FD0)->v) = 0x0;
    (((struct o10_uint *)0xC2A7FD0)->v) = 0x0;
    (((struct oC_uint *)0xC2A7FD0)->v) = 0x0;
    (((struct o18_float *)0xC2A7FD0)->v) = 0.0f;
    (((struct o1C_uint *)0xC2A7FD0)->v) = 0x0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A7FF0) = *(struct mv3 *)(0xC158178); }
    (((struct o34_uint *)0xC2A7FD0)->v) = 0x0;
    (((struct o30_uint *)0xC2A7FD0)->v) = 0x0;
    (((struct o2C_uint *)0xC2A7FD0)->v) = 0x0;
    (((struct o38_float *)0xC2A7FD0)->v) = 0.0f;
    (((struct o3C_float *)0xC2A7FD0)->v) = ((((struct o14_float *)0xC05D16C)->v));
    (((struct o4_uint *)0xC2A8010)->v) = 0x0;
    (((struct o0_uint *)0xC2A8010)->v) = 0x0;
    (((struct oC_uint *)0xC2A8010)->v) = 0x0;
    (((struct o8_uint *)0xC2A8010)->v) = 0x0;
    (((struct o14_uint *)0xC2A8010)->v) = 0x0;
    (((struct o10_uint *)0xC2A8010)->v) = 0x0;
    (((struct o18_uint *)0xC2A8010)->v) = ((((((struct o18_int *)0xC2A8010)->v)) & 0x1) | 0x0);
    t6 = *(signed char *)0xC2A8028;
    (((struct o18_uchar *)0xC2A8010)->v) = (t6 | 0x1);
    return (t6 | 0x1);
}

int getYXZrot(int a4)
{
    int stk[16];
    register float u7;
    register float u5;
    register float u6;

    nlPushMatrix(0x0);
    nlGetMatrix(((int)stk + 0));
    *(unsigned short *)((a4 + 0x2)) = (nlArcTan2((*(float *)(((int)stk + 32))), (*(float *)(((int)stk + 40)))));
    u5 = *(float *)(((int)stk + 32));
    u6 = *(float *)(((int)stk + 40));
    u7 = (u6 * u6);
    u7 = u7 + u5 * u5;
    *(unsigned short *)((a4 + 0x0)) = (-(nlArcTan2((*(float *)(((int)stk + 36))), _builtin_sqrtf(u7))));
    nlUnitMatrix();
    nlRotateAX((-(unsigned short)(*(short *)((a4 + 0x0)))));
    nlRotateAY((-(unsigned short)(*(short *)((a4 + 0x2)))));
    nlMultiMatrix(((int)stk + 0));
    nlGetMatrix(((int)stk + 0));
    *(unsigned short *)((a4 + 0x4)) = (nlArcTan2((*(float *)(((int)stk + 4))), (*(float *)(((int)stk + 0)))));
    return (nlPopMatrix(0x1));
}

int FUN_0c04014c(void)
{
    int stk[3];
    register int t0;
    register float u9;
    register int t10;

    t0 = set_event(0x34, 0xC03FF7A);
    t10 = t0;
    if (t0 != 0) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC0A1EB8); }
        *(float *)(((int)stk + 8)) = -50.0f;
        nlPushUnitMatrix();
        nlLoadMatrix(0xC22D7B4);
        nlInvertMatrix(0x0);
        nlCalcPoint(((int)stk + 0), ((int)stk + 0));
        nlPopMatrix(0x1);
        *(unsigned int *)((t0 + 0x14)) = (((nlRand()) & 0x3) + 0x3);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((t0 + 0x18)) = *(struct mv3 *)(((int)stk + 0)); }
        *(unsigned int *)((t0 + 0x24)) = (unsigned short)(nlRand());
        u9 = 0.049999997f;
        u9 = u9 + 0.5f * (nlRandom());
        (((struct o2C_float *)(t0))->v) = u9;
        *(unsigned int *)((t0 + 0x30)) = 0x0;
        return 0x2C;
    }
    return t10;
}

int psgPlayBlend(int a4, int a5)
{
    register int t0;

    if (((((struct o10C_float *)(a4))->v)) == 0.0f) {
        t0 = *(signed char *)(((0x149 + a4) + 0x0));
        (((struct o149_uchar *)(a4))->v) = (t0 & 0x7F);
        return (t0 & 0x7F);
    }
    FUN_0c055fb8((*(int *)((a4 + 0x34))), (int)((((struct o38_float *)(a4))->v)), ((((struct o110_int *)(a4))->v)), (int)((((struct o114_float *)(a4))->v)), ((*(int *)((a4 + 0x0)))), a5, (((((struct o108_float *)(a4))->v)) / ((((struct o10C_float *)(a4))->v))));
    (((struct o108_float *)(a4))->v) = (((((struct o108_float *)(a4))->v)) + 1.0f);
    t0 = 0x108;
    if (((((struct o108_float *)(a4))->v)) == ((((struct o10C_float *)(a4))->v))) {
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
        *(unsigned int *)((a4 + 0x34)) = ((((struct o110_int *)(a4))->v));
        (((struct o38_float *)(a4))->v) = ((((struct o114_float *)(a4))->v));
        return 0x38;
    }
    return t0;
}

int FUN_0c02c1a6(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o8_int *)0xC288B64)->v);
    (((struct o8_uint *)0xC288B64)->v) = (t0 + 0x1);
    if (((((struct o4_int *)0xC288B64)->v)) == 0) {
        if ((t0 + 0x1) == 40) {
            Voice_Request(0xC16BFF8, 0x0, 0x7F, 0x0);
        }
        t1 = 0x135;
    } else {
        t1 = (t0 + 0x1);
        if (((((struct o4_int *)0xC288B64)->v)) == 1) {
            if ((t0 + 0x1) == 30) {
                Voice_Request(0xC16BFF8, 0x0, 0x7F, 0x0);
            }
            t1 = 0x117;
        }
    }
    if ((int)((((struct o8_int *)0xC288B64)->v)) >= (int)t1) {
        t0 = (((struct o4_int *)0xC288B64)->v);
        if (t0 == 0) {
            (((struct o0_uint *)0xC288B64)->v) = 0x2;
        } else {
            if (t0 == 1) {
                (((struct o0_uint *)0xC288B64)->v) = 0x4;
            }
        }
        return End_Adv_Title_LOGO();
    }
    return FUN_0c02d592(0x0);
}

int FUN_0c04b008(void)
{

    register int v0_1;
    register int v0_2;
    register int v0_0;
    v0_2 = (((struct o34_int *)0xC2A71E8)->v);
    v0_0 = (0xC2A721C);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_C04B044;
    if ((v0_1 == 0x3E7)) goto L_C04B032;
    if ((v0_1 == 99)) goto L_C04B032;
    if (((int)((((struct o0_int *)0xC2A71E8)->v)) >= (int)(((((struct o4_int *)0xC2A71E8)->v)) + 0x186))) goto L_C04B066;
    L_C04B032:;
    if ((v0_1 == 0)) goto L_C04B044;
    if ((v0_1 == 0x3E7)) goto L_C04B044;
    if ((v0_1 != 99)) goto L_C04B054;
    L_C04B044:;
    if (((int)((((struct o0_int *)0xC2A71E8)->v)) >= (int)(((((struct o4_int *)0xC2A71E8)->v)) + 0x1FE))) goto L_C04B066;
    L_C04B054:;
    v0_1 = (((struct o3C_int *)0xC2A71E8)->v);
    v0_2 = (v0_1);
    if ((v0_1 != 1)) goto L_C04B086;
    v0_2 = (0xC2A7228);
    if (((int)(*(int *)0xC2A7228) < (int)0x78)) goto L_C04B086;
    L_C04B066:;
    v0_2 = ((FUN_0c0625e0(0xFFFFFFFF)));
    v0_1 = (0xC288B64);
    if (((*(int *)((v0_0 + 0x0))) == 0)) goto L_C04B07C;
    if (!(((int)(*(int *)((v0_0 + 0x0))) < (int)0x63))) goto L_C04B07C;
    *(unsigned int *)((v0_1 + 0x0)) = 0x2;
    goto L_C04B086;
    L_C04B07C:;
    *(unsigned int *)((v0_1 + 0x0)) = 0xA;
    v0_2 = (0xA);
    L_C04B086:;
    return v0_2;
}
