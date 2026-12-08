/* Straight-line functions with calls and guards (batch gen_dn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
typedef struct { int w[5]; } Stk5;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o12C_float { char p[0x12C]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o14B_uchar { char p[0x14B]; unsigned char v; };
struct o158_float { char p[0x158]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_float { char p[0x180]; float v; };
struct o18C_float { char p[0x18C]; float v; };
struct o194_int { char p[0x194]; int v; };
struct o198_ushort { char p[0x198]; unsigned short v; };
struct o19A_ushort { char p[0x19A]; unsigned short v; };
struct o19C_ushort { char p[0x19C]; unsigned short v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o86_short { char p[0x86]; short v; };
struct o88_short { char p[0x88]; short v; };
struct o90_float { char p[0x90]; float v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oB4_float { char p[0xB4]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oF4_short { char p[0xF4]; short v; };
struct oFC_float { char p[0xFC]; float v; };
int camSetMode(int);
int SetCameraMode(int);
int camSetEye(int, int);
int SetCameraPosVelocity(int);
int SetCameraPosRatio(float, float);
int camSetTarget(int, int);
int SetCameraAngleVelocity(int, int, int);
int SetCameraAngleRatio(float, float);
int FUN_0c02d998(int, int);
int GetCollision2D(int, float);
int FUN_0c0346f8(void);
int FUN_0c03ca4c(int);
int hudHidePickUpNag(void);
int humanDraw(int, int, int, int);
int GetAverageAngle(int, int, float);
int psgSetState(int, int, int, int);
int psgUpdatePartTracks(int);
int FUN_0c05c640(int, int);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlArcTan2(float, float);
float nlCos(int);
float nlSin(int);
int nlScaleUnitVector(int, int, float);
int nlSprPut(int);
int nlsndIcsControl(int, int, int);
int MultiRot4Vec(int);
int Psg_SetPosPtrSet(int, int);
int Result_Class_Shadow_Put(void);
extern int Voice_ShutUp();
int abs(int);
int camSetAngles(int, int, int, int);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetAverageVector(int, int, int, float, float);
int nlGetPushedMatrix(int);
float nlLength(int, int, Stk3);
int nlMvNotShadowObjPutPol(int);
int nlMvSetShadowObjPutPol(int);
int nlMvSetWorkBuffer(int, int);
int nlObjPutSetVtxColorMode(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
float nlScalor(int, Stk3);
int nlSetTranslate(int);
int nlSubVector(int, int);
int nlSubVector3op(int, int, int);
int nlTranslateV(int);
int nlUnitVector(int);
int psgPlayBlend(int, int);
int psgPutShadow(int);
int FUN_0c0348dc(void);
int hudDrawFareFrame(void);
int FUN_0c02a800(void);
void FUN_0c0372dc(int a4);
int FUN_0c05b674(int a4);
int Result_Crazy_Put(void);
int FUN_0c0253c0(int a4);
int FUN_0c04d910(int a4, int a5, int a6);
int exec_CarSound(int a4);
int FUN_0c02d040(int a4);

int FUN_0c0348dc(void)
{
    (((struct o4_uint *)0xC29F954)->v) = 0x1E0;
    (((struct o8_uint *)0xC29F954)->v) = 0x424;
    (((struct oC_uint *)0xC29F954)->v) = 0x280;
    (((struct o10_uint *)0xC29F954)->v) = 0x50;
    (((struct o0_uint *)0xC29F954)->v) = (((((struct o0_int *)0xC29F954)->v)) & 0xFFFFFFFE);
    (((struct o14_float *)0xC29F954)->v) = 100.0f;
    nlMvSetWorkBuffer(0xC28EEB0, 0xC29F954);
    FUN_0c02d998(0x3, 0xC02D870);
    FUN_0c02d998(0x1, 0xC02D870);
    FUN_0c02d998(0x3, 0xC02D8DC);
    FUN_0c02d998(0x1, 0xC02D8DC);
    FUN_0c0346f8();
    FUN_0c02d998(0x1, 0xC02D944);
    FUN_0c02d998(0x3, 0xC02D944);
    FUN_0c02d998(0x7, 0xC06DC60);
    FUN_0c02d998(0x9, 0xC06DC60);
    FUN_0c02d998(0x2, 0xC06DC60);
    nlMvSetShadowObjPutPol(0xC303938);
    nlMvSetShadowObjPutPol(0xC316110);
    nlMvSetShadowObjPutPol(0xC321248);
    nlMvSetShadowObjPutPol(0xC330D10);
    nlMvSetShadowObjPutPol(0xC3433D8);
    nlMvSetShadowObjPutPol(0xC34E7D0);
    nlMvSetShadowObjPutPol(0xC351710);
    nlMvSetShadowObjPutPol(0xC364278);
    nlMvSetShadowObjPutPol(0xC36DB98);
    nlMvSetShadowObjPutPol(0xC36F6D8);
    nlMvSetShadowObjPutPol(0xC384420);
    nlMvSetShadowObjPutPol(0xC392000);
    nlMvSetShadowObjPutPol(0xC327C38);
    nlMvSetShadowObjPutPol(0xC3305D0);
    nlMvSetShadowObjPutPol(0xC3307F0);
    nlMvNotShadowObjPutPol(0xC311630);
    nlMvNotShadowObjPutPol(0xC312580);
    nlMvNotShadowObjPutPol(0xC313530);
    nlMvNotShadowObjPutPol(0xC314480);
    nlMvNotShadowObjPutPol(0xC315430);
    nlMvNotShadowObjPutPol(0xC315A70);
    nlMvNotShadowObjPutPol(0xC320268);
    nlMvNotShadowObjPutPol(0xC3208A8);
    nlMvNotShadowObjPutPol(0xC35FD08);
    nlMvNotShadowObjPutPol(0xC360B80);
    nlMvNotShadowObjPutPol(0xC361A58);
    nlMvNotShadowObjPutPol(0xC3628D0);
    nlMvNotShadowObjPutPol(0xC3637A8);
    nlMvNotShadowObjPutPol(0xC363D10);
    nlMvNotShadowObjPutPol(0xC36CDC8);
    nlMvNotShadowObjPutPol(0xC36D330);
    nlMvNotShadowObjPutPol(0xC37FE50);
    nlMvNotShadowObjPutPol(0xC380CC8);
    nlMvNotShadowObjPutPol(0xC381BA0);
    nlMvNotShadowObjPutPol(0xC382A18);
    nlMvNotShadowObjPutPol(0xC3838F0);
    nlMvNotShadowObjPutPol(0xC383E58);
    nlMvNotShadowObjPutPol(0xC3911D0);
    nlMvNotShadowObjPutPol(0xC391738);
    nlMvNotShadowObjPutPol(0xC32D560);
    nlMvNotShadowObjPutPol(0xC32E3D8);
    return nlObjPutSetVtxColorMode(0x2);
}

int hudDrawFareFrame(void)
{
    int t0;

    t0 = (((struct o0_int *)0xC2A5FB4)->v);
    if ((t0 != 1) && (t0 != 6)) {
        (((struct o1C_float *)0xC2A53EC)->v) = 0.0f;
    } else {
        (((struct o1C_float *)0xC2A53EC)->v) = (1.0f - ((((struct o3C_float *)0xC2A5F68)->v)));
    }
    (((struct o24_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o0_uint *)0xC2A53EC)->v) = 0x50;
    (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = 532.0f;
    (((struct o8_float *)0xC2A53EC)->v) = 96.0f;
    (((struct oC_float *)0xC2A53EC)->v) = 0.049999997f;
    (((struct o10_float *)0xC2A53EC)->v) = 9.0f;
    (((struct o14_float *)0xC2A53EC)->v) = (1.0f + 1.0f);
    (((struct o2C_float *)0xC2A53EC)->v) = 0.699999988f;
    (((struct o28_uint *)0xC2A53EC)->v) = 0x8000;
    nlSprPut(0xC2A53EC);
    (((struct o8_float *)0xC2A53EC)->v) = (96.0f - ((((struct o8_float *)0xC2A5FB4)->v)));
    (((struct o28_uint *)0xC2A53EC)->v) = 0x0;
    nlSprPut(0xC2A53EC);
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o14_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o2C_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o0_uint *)0xC2A53EC)->v) = 0x18;
    (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = 458.0f;
    (((struct o8_float *)0xC2A53EC)->v) = (79.0f - ((((struct o8_float *)0xC2A5FB4)->v)));
    (((struct oC_float *)0xC2A53EC)->v) = 0.289999992f;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o14_float *)0xC2A53EC)->v) = ((((struct o3C_float *)0xC2A5F68)->v));
    nlSprPut(0xC2A53EC);
    (((struct oC_float *)0xC2A53EC)->v) = 0.279999971f;
    (((struct o0_uint *)0xC2A53EC)->v) = 0x25;
    (((struct o4_float *)0xC2A53EC)->v) = 468.0f;
    nlSprPut(0xC2A53EC);
    if (((((struct o0_int *)0xC2A5F68)->v)) != 10) {
        (((struct o0_uint *)0xC2A53EC)->v) = 0x24;
    } else {
        (((struct o0_uint *)0xC2A53EC)->v) = 0x14;
    }
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = ((((struct o0_float *)0xC0473D8)->v));
    nlSprPut(0xC2A53EC);
    (((struct o0_uint *)0xC2A53EC)->v) = 0x26;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = ((((struct o8_float *)0xC0473D8)->v));
    nlSprPut(0xC2A53EC);
    (((struct o0_uint *)0xC2A53EC)->v) = 0x18;
    (((struct o34_uint *)0xC2A53EC)->v) = 0x200E;
    (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = ((((struct oC_float *)0xC0473D8)->v));
    (((struct o8_float *)0xC2A53EC)->v) = (((((struct o10_float *)0xC0473D8)->v)) - ((((struct o8_float *)0xC2A5FB4)->v)));
    (((struct oC_float *)0xC2A53EC)->v) = 0.289999992f;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o14_float *)0xC2A53EC)->v) = ((((struct o3C_float *)0xC2A5F68)->v));
    (((struct o28_uint *)0xC2A53EC)->v) = 0x8000;
    nlSprPut(0xC2A53EC);
    (((struct o34_uint *)0xC2A53EC)->v) = 0x2006;
    (((struct o28_uint *)0xC2A53EC)->v) = 0x0;
    (((struct o0_uint *)0xC2A53EC)->v) = 0x130;
    (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = 532.0f;
    (((struct o8_float *)0xC2A53EC)->v) = (((((struct o18_float *)0xC0473D8)->v)) - ((((struct o8_float *)0xC2A5FB4)->v)));
    (((struct oC_float *)0xC2A53EC)->v) = 0.289999992f;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o14_float *)0xC2A53EC)->v) = ((((struct o3C_float *)0xC2A5F68)->v));
    nlSprPut(0xC2A53EC);
    (((struct o14_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o24_float *)0xC2A53EC)->v) = 1.0f;
    return 0x24;
}

int FUN_0c02a800(void)
{
    int stk[6];

    register int v0_3;
    register int v0_0;
    register float w0_0;
    register int v0_1;
    register int v0_2;
    register float w0_1;
    register int v0_4;
    register float w0_2;
    v0_1 = (((struct o0_int *)0xC22D8EC)->v);
    v0_3 = (v0_1);
    v0_0 = (0xC22D8EC);
    if ((v0_1 != 4)) goto L_C02A81C;
    L_C02A9F8:;
    return v0_3;
    L_C02A81C:;
    nlPushUnitMatrix();
    nlTranslateV(0xC22C7D8);
    MultiRot4Vec(0xC22C790);
    v0_1 = (0xC22C760);
    v0_2 = (0xC029E20);
    v0_2 = (0xC062D60);
    if (((*(int *)((v0_0 + 0x0))) != 0)) goto L_C02A860;
    nlAddVector(0xC22D8F4, 0xC22D90C);
    nlCalcPoint(0xC22D8F4, (((int)stk + 0) + 0xC));
    camSetEye((((int)stk + 0) + 0xC), 0x0);
    camSetTarget(0xC22D900, 0x0);
    L_C02A860:;
    v0_3 = (((struct o4_int *)0xC22D8EC)->v);
    (((struct o4_uint *)0xC22D8EC)->v) = (v0_3 - 1);
    v0_2 = (0xC22D8F0);
    w0_0 = (0.0f);
    if (!(((int)(v0_3 - 1) < 0))) goto L_C02A9CE;
    v0_4 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)((v0_0 + 0x0)) = (v0_4 + 0x1);
    v0_3 = ((v0_4 + 0x1));
    w0_1 = (10.0f);
    w0_2 = (-20.0f);
    if (((v0_4 + 0x1) == 0)) goto L_C02A898;
    if ((v0_3 == 1)) goto L_C02A89C;
    if ((v0_3 == 2)) goto L_C02A90C;
    if ((v0_3 == 3)) goto L_C02A962;
    goto L_C02A9A6;
    L_C02A9CE:;
    *(float *)(((int)stk + 12)) = w0_0;
    *(float *)(((int)stk + 16)) = 5.0f;
    *(float *)(((int)stk + 20)) = w0_0;
    nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
    camSetTarget((((int)stk + 0) + 0xC), 0x0);
    v0_3 = ((nlPopMatrix(0x1)));
    goto L_C02A9F8;
    L_C02A9A6:;
    nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
    nlCalcVector(((int)stk + 0), ((int)stk + 0));
    camSetEye((((int)stk + 0) + 0xC), 0x0);
    SetCameraPosRatio(w0_0, 1.0f);
    SetCameraPosVelocity(((int)stk + 0));
    goto L_C02A9CE;
    L_C02A962:;
    *(float *)(((int)stk + 12)) = w0_0;
    *(float *)(((int)stk + 16)) = (1.0f + 1.0f);
    *(float *)(((int)stk + 20)) = w0_2;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC099C88); }
    camSetMode(0x0);
    nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
    camSetEye((((int)stk + 0) + 0xC), 0x0);
    *(unsigned int *)((v0_2 + 0x0)) = 0x2710;
    v0_1 = nlPopMatrix(0x1);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + 0x1);
    v0_3 = (v0_1);
    goto L_C02A9F8;
    L_C02A90C:;
    *(float *)(((int)stk + 12)) = w0_2;
    *(float *)(((int)stk + 16)) = w0_1;
    *(float *)(((int)stk + 20)) = w0_1;
    *(float *)(((int)stk + 0)) = w0_0;
    *(float *)(((int)stk + 4)) = w0_0;
    *(float *)(((int)stk + 8)) = -0.399999976f;
    camSetAngles(0xF800, ((unsigned short)((((struct o86_short *)(v0_1))->v)) + 0xC000), 0x0, 0x0);
    SetCameraAngleVelocity(0x0, 0xFFFFFFEB, 0x0);
    SetCameraAngleRatio(w0_0, 1.04999995f);
    SetCameraMode(0x0);
    *(float *)0xC22D7F4 = 70.0f;
    *(unsigned int *)((v0_2 + 0x0)) = 0x46;
    goto L_C02A9A6;
    L_C02A89C:;
    *(float *)(((int)stk + 12)) = w0_0;
    *(float *)(((int)stk + 16)) = 15.0f;
    *(float *)(((int)stk + 20)) = w0_1;
    *(float *)(((int)stk + 0)) = 0.5f;
    *(float *)(((int)stk + 4)) = 0.299999982f;
    *(float *)(((int)stk + 8)) = 0.299999982f;
    v0_0 = (0x28);
    w0_1 = (0.299999982f);
    L_C02A8C0:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    goto L_C02A9A6;
    L_C02A898:;
    v0_0 = (0x78);
    goto L_C02A8C0;
}

void FUN_0c0372dc(int a4)
{
    int stk[6];
    register float t9;
    register float u42;
    register float u63;
    register float u86;
    register float u89;
    register float u80;
    register float u21;
    register float u22;
    register int t61;
    register float u46;
    register float u51;
    register float u64;
    register float u55;
    register float u57;
    register float u39;
    register int t49;
    register float u58;
    float s1;

    nlPushUnitMatrix();
    nlRotateAZ((-(unsigned short)((((struct oA8_short *)(a4))->v))));
    nlRotateAX((-(unsigned short)((((struct oA4_short *)(a4))->v))));
    nlRotateAY((-(unsigned short)((((struct oA6_short *)(a4))->v))));
    nlCalcVector((0x98 + a4), (((int)stk + 0) + 0xC));
    *(float *)(((int)stk + 16)) = 0.0f;
    nlPopMatrix(0x1);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC0A1EB8); }
    t9 = nlScalor((((int)stk + 0) + 0xC), *(Stk3 *)(((int)stk + 0)));
    if (!(t9 > 0.0f)) {
    } else {
        if ((((((struct o84_int *)(a4))->v)) & 32) == 0) {
            if (0.00999999978f > t9) {
                nlScaleUnitVector(((int)stk + 0), (((int)stk + 0) + 0xC), t9);
                { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC0A1EB8); }
            } else {
                if (((((struct oC8_float *)(a4))->v)) != 0.0f) {
                    u21 = (((struct oC8_float *)(a4))->v);
                    u22 = t9;
                    if (t9 > u21) {
                        u22 = u21;
                    }
                    nlScaleUnitVector(((int)stk + 0), (((int)stk + 0) + 0xC), u22);
                }
            }
            u39 = *(float *)(((int)stk + 12));
            u42 = 1.0f;
            if (5000.0f > ((((struct oB4_float *)(a4))->v))) {
                u42 = 0.5f;
            }
            t61 = 0;
            s1 = _builtin_fabsf(u39);
            if (u42 > s1) {
                u55 = 0.899999976f;
                u57 = (*(float *)(((int)stk + 12)));
                u58 = u42;
                t61 = (1);
            } else {
                u46 = *(float *)(((int)stk + 12));
                t49 = (u46 > 0.0f) - (0.0f > u46);
                u51 = 0.099999994f;
                if (0.099999994f > (s1 * 0.399999976f)) {
                    u51 = (s1 * 0.399999976f);
                }
                u55 = u51;
                u57 = (float)t49;
                u58 = (s1 * 0.399999976f);
                t61 = ((0.099999994f > (s1 * 0.399999976f)));
            }
            u63 = (*(float *)(((int)stk + 0)));
            u63 = u63 + u55 * u57;
            *(float *)(((int)stk + 0)) = u63;
            u80 = 0.0149999997f;
        } else {
            u64 = (((struct o100_float *)(a4))->v);
            if ((_builtin_fabsf((float)(((9.99999994e-09f > u64)) ? 1 : 0)) != 0.0f) && (0.399999976f > t9)) {
                nlScaleUnitVector(((int)stk + 0), (((int)stk + 0) + 0xC), t9);
                { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC0A1EB8); }
            } else {
                _builtin_fabsf((float)(((9.99999994e-09f > u64)) ? 1 : 0));
            }
            u80 = 0.0349999964f;
        }
        u86 = (*(float *)(((int)stk + 0)));
        u86 = u86 + u80 * (*(float *)(((int)stk + 12)));
        *(float *)(((int)stk + 0)) = u86;
        u89 = (*(float *)(((int)stk + 8)));
        u89 = u89 + u80 * (*(float *)(((int)stk + 20)));
        *(float *)(((int)stk + 8)) = u89;
        nlPushUnitMatrix();
        nlRotateAY((unsigned short)((((struct oA6_short *)(a4))->v)));
        nlRotateAX((unsigned short)((((struct oA4_short *)(a4))->v)));
        nlRotateAZ((unsigned short)((((struct oA8_short *)(a4))->v)));
        nlCalcVector(((int)stk + 0), ((int)stk + 0));
        nlPopMatrix(0x1);
        nlSubVector((0x98 + a4), ((int)stk + 0));
    }
}

int FUN_0c05b674(int a4)
{
    int stk[10];
    register int t42;
    register int t12;
    register int t14;
    register float u15;
    register int t16;
    register int t20;
    register float u21;
    register int t22;
    register float u45;

    if ((*(int *)((a4 + 0x24))) != 0) {
    } else {
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xBF);
        (((struct o14B_uchar *)(a4))->v) = ((*(signed char *)(((0x14B + a4) + 0x0))) | 0x2);
        nlPushMatrix(0x0);
        nlSubVector3op((((int)stk + 0) + 0x4), (a4 + 0x4), 0xC22C7D8);
        nlUnitVector((((int)stk + 0) + 0x4));
        *(unsigned int *)(((int)stk + 0)) = (nlArcTan2((-(*(float *)(((int)stk + 4)))), (-(*(float *)(((int)stk + 12))))));
        t12 = GetAverageAngle((*(int *)((a4 + 0x10))), (*(int *)(((int)stk + 0))), 0.849999964f);
        *(unsigned int *)((a4 + 0x10)) = (short)t12;
        nlRotateAY(((short)t12 + 0x8000));
        t14 = *(int *)((a4 + 0x34));
        u15 = (((struct o38_float *)(a4))->v);
        t16 = *(int *)((t14 + 0x4));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x1C)) = *(struct mv3 *)(((*(int *)((t14 + 0x8))) + ((((((int)u15 - 1) * (((t16 + 0x1) << 1) + 0x1)) << 1) + (((int)u15 - 1) * (((t16 + 0x1) << 1) + 0x1))) << 2))); }
        t20 = *(int *)((a4 + 0x34));
        u21 = (((struct o38_float *)(a4))->v);
        t22 = *(int *)((t20 + 0x4));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x10)) = *(struct mv3 *)(((*(int *)((t20 + 0x8))) + (((((int)u21 * (((t22 + 0x1) << 1) + 0x1)) << 1) + ((int)u21 * (((t22 + 0x1) << 1) + 0x1))) << 2))); }
        *(float *)(((int)stk + 20)) = 0.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        nlSubVector((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
        nlCalcVector((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
        nlGetAverageVector((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10), 1.3499999f, 0.75f);
        nlAddVector((((int)stk + 0) + 0x10), (a4 + 0x4));
        Psg_SetPosPtrSet(a4, (((int)stk + 0) + 0x10));
        nlGetPushedMatrix(0x0);
        psgPutShadow(a4);
        if (((*(signed char *)((a4 + 0x149))) & 128) != 0) {
            psgPlayBlend(a4, 0x1);
        } else {
            psgUpdatePartTracks(a4);
            humanDraw((*(int *)((a4 + 0x34))), (*(int *)((a4 + 0x0))), (int)((((struct o38_float *)(a4))->v)), 0x1);
            (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
            t42 = *(int *)(((*(int *)((a4 + 0x34))) + 0x0));
            u45 = (float)(t42 - 2);
            if ((int)(t42 - 2) < 0) {
                u45 = ((float)(t42 - 2) + 4.2949673e+09f);
            }
            if (!(u45 > ((((struct o38_float *)(a4))->v)))) {
                psgSetState(a4, 0x0, 0x0, 0x0);
            }
        }
        nlPopMatrix(0x1);
    }
    return (FUN_0c05c640(a4, 0x1));
}

int Result_Crazy_Put(void)
{
    register float u0;
    register int t2;
    register int t0;
    register int t4;
    register int t1;
    register float u1;
    register int t3;
    register float u2;

    t0 = 0x0;
    for (;;) {
        t1 = (((struct o20_int *)0xC2A729C)->v);
        if ((int)t0 < (int)0x8) {
            t2 = t0;
            t2 = (t2 << 2);
            t2 = (t2 << 1);
            t2 = (t2 - t0);
            if ((int)t1 <= (int)t2) {
                t3 = t2;
            } else {
                t4 = t2;
                u1 = u0;
                if ((int)t1 < (int)0x38) {
                    t2 = 0xC070A8C;
                    t4 = 0xC070A8C;
                    if (((int)((int)t1 % (int)0x7)) == 0) {
                        t2 = 0xC05CD44;
                        Sound_Request(0xE00A9, 0x0);
                        t2 = 0xC2A72A8;
                        (((struct o2C_uint *)0xC2A729C)->v) = (((((struct o2C_int *)0xC2A729C)->v)) + 0x1);
                        *(unsigned int *)((t2 + 0x0)) = 0x1;
                        (((struct o8_ushort *)0xC2A729C)->v) = 0x0;
                        (((struct o4_float *)0xC2A729C)->v) = 0.5f;
                        (((struct o10_float *)0xC2A729C)->v) = 0.0f;
                        t4 = t2;
                    } else {
                        u2 = u0;
                    }
                    u1 = u2;
                }
                u0 = u1;
                t2 = t4;
                if ((int)t0 < (int)0x5) {
                    t2 = 0x2;
                    (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)((0xC19A5D8 + (t0 << 2))));
                    if ((int)t0 > (int)t2) {
                        t4 = (((((t0 - 2) << 2) << 2) << 1) - ((t0 - 2) << 2));
                    } else {
                        t4 = ((((t0 - 2) << 2) << 2) << 1);
                    }
                    u0 = (float)((t4 + (t0 << 1)) + 0x9C);
                    (((struct o4_float *)0xC2A72F0)->v) = u0;
                    (((struct o34_uint *)0xC2A72F0)->v) = 0x200A;
                    u0 = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x18C);
                    (((struct o8_float *)0xC2A72F0)->v) = u0;
                    (((struct oC_float *)0xC2A72F0)->v) = 0.149999991f;
                    u0 = ((((struct o10_float *)0xC2A729C)->v));
                    u0 = (u0 + 1.0f);
                    (((struct o10_float *)0xC2A72F0)->v) = u0;
                    u0 = ((((struct o10_float *)0xC2A729C)->v));
                    u0 = (u0 + 1.0f);
                    (((struct o14_float *)0xC2A72F0)->v) = u0;
                    (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
                    t4 = 0x24;
                } else {
                    (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
                    (((struct o0_uint *)0xC2A72F0)->v) = 0xA4;
                    u0 = (float)((((t0 - 4) << 2) << 2) + 0xE6);
                    (((struct o4_float *)0xC2A72F0)->v) = u0;
                    u0 = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x18B);
                    (((struct o8_float *)0xC2A72F0)->v) = u0;
                    u0 = ((((struct o10_float *)0xC2A729C)->v));
                    u0 = (u0 + 0.399999976f);
                    (((struct o10_float *)0xC2A72F0)->v) = u0;
                    u0 = ((((struct o10_float *)0xC2A729C)->v));
                    u0 = (u0 + 1.5f);
                    (((struct o14_float *)0xC2A72F0)->v) = u0;
                    (((struct o18_float *)0xC2A72F0)->v) = 0.599999964f;
                    t4 = 0x20;
                }
                *(float *)((0xC2A72F0 + t4)) = 1.0f;
                (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
                nlSprPut(0xC2A72F0);
                u0 = ((((struct o10_float *)0xC2A729C)->v));
                u0 = (u0 + 1.0f);
                (((struct o10_float *)0xC2A72F0)->v) = u0;
                u0 = ((((struct o10_float *)0xC2A729C)->v));
                u0 = (u0 + 1.0f);
                (((struct o14_float *)0xC2A72F0)->v) = u0;
                (((struct o18_float *)0xC2A72F0)->v) = 0.0f;
            }
            t0 = (t0 + 0x1);
            t2 = t3;
            continue;
        }
        break;
    }
    if ((int)t1 >= (int)0x3D) {
        if (t1 == 61) {
            (((struct o30_uint *)0xC2A729C)->v) = (((((struct o30_int *)0xC2A729C)->v)) + 0x1);
            Sound_Request(0x1500A9, 0x0);
            (((struct oC_uint *)0xC2A729C)->v) = 0x1;
            (((struct o8_ushort *)0xC2A729C)->v) = 0x0;
            (((struct o4_float *)0xC2A729C)->v) = 0.5f;
            (((struct o10_float *)0xC2A729C)->v) = 0.0f;
        }
        Result_Class_Shadow_Put();
    }
    (((struct o20_uint *)0xC2A729C)->v) = (((((struct o20_int *)0xC2A729C)->v)) + 0x1);
    (((struct oC_float *)0xC2A72F0)->v) = 0.199999988f;
    return 0xC;
}

int FUN_0c0253c0(int a4)
{
    register float u0;
    register float u1;
    register int t0;
    register int t3;
    register int t4;
    register int t1;
    register int t2;
    register float u2;

    nlPushMatrix(0x0);
    nlSetTranslate((a4 + 0x78));
    nlRotateAY((unsigned short)((((struct o86_short *)(a4))->v)));
    nlRotateAX((unsigned short)((((struct o84_short *)(a4))->v)));
    nlRotateAZ((unsigned short)((((struct o88_short *)(a4))->v)));
    t0 = 0x0;
    t1 = (0x1A0 + a4);
    t2 = 0x4;
    t3 = ((((struct o6C_int *)(a4))->v));
    u0 = 0.0f;
    for (;;) {
        nlPushMatrix(0x0);
        (((struct o0_float *)0xC2885D0)->v) = (*(float *)((t3 + 0x0)));
        u1 = (((((struct o12C_float *)(a4))->v)) - ((((struct o30_float *)(t1))->v)));
        (((struct o4_float *)0xC2885D0)->v) = (u1 + -0.699999988f);
        (((struct o8_float *)0xC2885D0)->v) = ((((struct o8_float *)(t3))->v));
        nlCalcPoint(0xC2885D0, 0xC2885DC);
        nlPopMatrix(0x1);
        t4 = GetCollision2D(0xC2885DC, 20.0f);
        if ((*(int *)((t4 + 0x1C))) != -1) {
            u1 = (((struct o10_float *)0xC2885D0)->v);
            if (((((struct o18_float *)(t4))->v)) > u1) {
                if ((((((struct o18_float *)(t4))->v)) - u1) > u0) {
                    u0 = (((((struct o18_float *)(t4))->v)) - u1);
                    u0 = (u0 + 1.0f);
                }
                (((struct o100_float *)(a4))->v) = 0.0f;
                (((struct o19C_ushort *)(a4))->v) = 0x0;
                (((struct o198_ushort *)(a4))->v) = 0x0;
                (((struct o19A_ushort *)(a4))->v) = 0x0;
                (((struct o15C_float *)(a4))->v) = (((((struct o15C_float *)(a4))->v)) * 0.099999994f);
            }
        } else {
            t0 = (t0 + 0x1);
        }
        t2 = (t2 - 0x1);
        t1 = (t1 + 0x84);
        t3 = (t3 + 0xC);
        if (t2 == 0) {
            break;
        }
    }
    nlPopMatrix(0x1);
    if (u0 > 0.0f) {
        u1 = (((struct o7C_float *)(a4))->v);
        (((struct o7C_float *)(a4))->v) = (u1 + u0);
        (((struct o90_float *)(a4))->v) = (u1 + u0);
    }
    if ((int)t0 > (int)0x3) {
        FUN_0c03ca4c((a4 + 0x78));
        (((struct o90_float *)(a4))->v) = ((((struct o7C_float *)(a4))->v));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + 30.0f);
        (((struct o15C_float *)(a4))->v) = 0.0f;
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0xFC + a4)) = *(struct mv3 *)(0xC095EA0); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x108 + a4)) = *(struct mv3 *)(0xC095EA0); }
    }
    u0 = (((struct o15C_float *)(a4))->v);
    u1 = _builtin_fabsf(u0);
    if (_builtin_fabsf(u0) > 30.0f) {
        (((struct o15C_float *)(a4))->v) = (((((struct o15C_float *)(a4))->v)) * 0.599999964f);
        (((struct oFC_float *)(a4))->v) = ((nlSin((unsigned short)((((struct oF4_short *)(a4))->v)))) * ((((struct o15C_float *)(a4))->v)));
        u0 = nlCos((unsigned short)((((struct oF4_short *)(a4))->v)));
        u2 = (((struct o15C_float *)(a4))->v);
        (((struct o104_float *)(a4))->v) = (u0 * u2);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x108 + a4)) = *(struct mv3 *)((0xFC + a4)); }
        u1 = u2;
    }
    u0 = (((struct o100_float *)(a4))->v);
    t0 = 0xC0255EC;
    u1 = _builtin_fabsf(u0);
    if (_builtin_fabsf(u0) > 19.0f) {
        u0 = (((struct o100_float *)(a4))->v);
        (((struct o100_float *)(a4))->v) = (u0 * 0.599999964f);
        t0 = 0x100;
        u1 = (u0 * 0.599999964f);
    }
    return t0;
}

int FUN_0c04d910(int a4, int a5, int a6)
{
    int stk[61];
    register int t15;
    register int t0;
    register int t2;
    register int t45;
    register int t54;
    register int t17;
    register int t3;
    register int t80;
    register int t11;
    register int t13;
    register int t42;
    register int t61;

    { struct mv8 { int w[8]; }; *(struct mv8 *)((0xD4 + ((int)stk + 0))) = *(struct mv8 *)(0xC156E88); }
    { struct mv6 { int w[6]; }; *(struct mv6 *)((0xBC + ((int)stk + 0))) = *(struct mv6 *)(0xC156EA8); }
    { struct mv6 { int w[6]; }; *(struct mv6 *)((0xA4 + ((int)stk + 0))) = *(struct mv6 *)(0xC156EC0); }
    { struct mv7 { int w[7]; }; *(struct mv7 *)((0x88 + ((int)stk + 0))) = *(struct mv7 *)(0xC156ED8); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x78)) = *(struct mv4 *)(0xC156EF4); }
    t0 = 0xC156F04;
    t2 = (((int)stk + 0) + 0x14);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC156F04 + 100)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    { struct mv5 { int w[5]; }; *(struct mv5 *)(((int)stk + 0)) = *(struct mv5 *)(0xC156F68); }
    if (a6 == 2) {
        (((struct o0_uint *)0xC1A9A7C)->v) = (*(int *)((((int)stk + 0) + (((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7)) << 2))));
        (((struct o18_uint *)0xC1A9A7C)->v) = (*(int *)((((((*(int *)0xC2A7328) - 1) << 2) + (((int)stk + 0) + 0x78)) + 0x0)));
        t11 = ((int (*)(int))(Voice_ShutUp))(0x1);
        Voice_Request(0xC1A9A94, 0x1, 0x73, 0x0);
        t13 = ((int (*)(int))(Voice_ShutUp))(0x2);
        return (Voice_Request(0xC1A9A7C, 0x2, 0x73, 0x0));
    } else {
        t15 = *(int *)0xC1A98F0;
        if (a5 == 0) {
            t17 = *(int *)0xC2A7328;
            switch (t17) {
            case 1:
                (((struct o0_uint *)0xC1A9A7C)->v) = (*(int *)(((((t15 & 0x7) << 2) + (0xD4 + ((int)stk + 0))) + 0x0)));
                break;
            case 2:
                (((struct o0_uint *)0xC1A9A7C)->v) = (*(int *)(((0xBC + ((int)stk + 0)) + (((int)((unsigned int)t15 % (unsigned int)0x6)) << 2))));
                break;
            case 3:
                (((struct o0_uint *)0xC1A9A7C)->v) = (*(int *)(((0xA4 + ((int)stk + 0)) + (((int)((unsigned int)t15 % (unsigned int)0x6)) << 2))));
                break;
            case 4:
                (((struct o0_uint *)0xC1A9A7C)->v) = (*(int *)((((((int)((unsigned int)t15 % (unsigned int)0x7)) << 2) + (0x88 + ((int)stk + 0))) + 0x0)));
                break;
            default:
                (((struct o0_uint *)0xC1A9A7C)->v) = 0x0;
                break;
            }
            t42 = ((int (*)(int))(Voice_ShutUp))(0x1);
            return (Voice_Request(0xC1A9A7C, 0x1, 0x73, 0x0));
        } else {
            t80 = a5;
            if (a5 == 1) {
                if (a6 != 0) {
                    if (a6 != 1) {
                    } else {
                        t45 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
                        (((struct o0_uint *)0xC1A9A7C)->v) = (*(int *)(((((int)stk + 0) + 0x14) + (((((int)((int)t15 % (int)0x4)) + ((t45 << 2) + t45)) + 0x1) << 2))));
                    }
                } else {
                    t54 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
                    (((struct o0_uint *)0xC1A9A7C)->v) = (*(int *)(((((int)stk + 0) + 0x14) + (((t54 << 2) + t54) << 2))));
                }
                t61 = ((int (*)(int))(Voice_ShutUp))(0x2);
                return (Voice_Request(0xC1A9A7C, 0x2, 0x73, 0x0));
            }
        }
    }
    return t80;
}

int exec_CarSound(int a4)
{
    int t0;
    register float u2;
    int t2;
    float u0;
    float u1;
    register float u3;
    register int t1;
    register float u4;

    if ((int)(*(int *)0xC22CB1C) < (int)0x4) {
        u2 = (((struct o158_float *)(a4))->v);
        u3 = nlSin((unsigned short)((*(int *)0xC288BE8) << 13));
        u4 = _builtin_fabsf((u2 * 0.00939999986f));
        u2 = (u3 * 0.799999952f);
        u3 = (u4 - u2);
        t0 = (int)(u3 + 1.79999995f);
        if ((int)(int)(u3 + 1.79999995f) <= 0) {
            t0 = 0x1;
        }
        t1 = t0;
        if ((int)t0 > (int)0x7F) {
            t1 = 0x7F;
        }
        nlsndIcsControl(0x0, 0xA6, t1);
    } else {
        t0 = (((struct o54_int *)(a4))->v);
        if ((t0 != 0) && (t0 != 3)) {
            u2 = (((struct o158_float *)(a4))->v);
            u3 = nlSin((unsigned short)((*(int *)0xC288BE8) << 13));
            u4 = _builtin_fabsf((u2 * 0.0149999997f));
            u2 = (u3 * 0.799999952f);
            u3 = (u4 - u2);
            t0 = (int)(u3 + 1.79999995f);
            if ((int)(int)(u3 + 1.79999995f) <= 0) {
                t0 = 0x1;
            }
            t1 = t0;
            if ((int)t0 > (int)0x7F) {
                t1 = 0x7F;
            }
            nlsndIcsControl(0x0, 0xA6, t1);
            t0 = t1;
        } else {
            nlsndIcsControl(0x0, 0xA6, 0x0);
            t0 = 0x0;
        }
        nlsndIcsControl(0x3, 0xA6, t0);
    }
    t0 = 0x0;
    t1 = (0x1A0 + a4);
    for (;;) {
        t2 = *(int *)((t1 + 0x0));
        if ((t2 != 3) && ((t2 != 9) && (t2 != 8))) {
            t0 = (t0 + 0x1);
            t1 = (t1 + (0x84));
            if ((int)t0 >= (int)0x4) {
                if (!(((((struct o180_float *)(a4))->v)) > 0.5f) && (u0 = (((struct o18C_float *)(a4))->v), !(u0 > 0.349999994f))) {
                    t0 = 0x0;
                } else {
                    if (0x0 == 1) {
                        u2 = (((struct o180_float *)(a4))->v);
                        u3 = (((struct o18C_float *)(a4))->v);
                        if (((u2 + -0.299999982f) / 0.699999988f) > ((u3 + -0.099999994f) / 0.899999976f)) {
                            if ((int)(int)(((u2 + -0.299999982f) / 0.699999988f) * 120.0f) > (int)0x7F) {
                                if (0x0 == 1) {
                                    t0 = 0x0;
                                    nlsndIcsControl(0x1, 0xA6, t0);
                                    t0 = 0x7F;
                                    return (nlsndIcsControl(0x2, 0xA6, t0));
                                }
                                t0 = 0x7F;
                            } else {
                                if (0x0 == 1) {
                                    t0 = 0x0;
                                    nlsndIcsControl(0x1, 0xA6, t0);
                                    t0 = (int)(((u2 + -0.299999982f) / 0.699999988f) * 120.0f);
                                    return (nlsndIcsControl(0x2, 0xA6, t0));
                                }
                                t0 = (int)(((u2 + -0.299999982f) / 0.699999988f) * 120.0f);
                            }
                        } else {
                            if ((int)(int)(((u3 + -0.099999994f) / 0.899999976f) * 120.0f) > (int)0x7F) {
                                if (0x0 == 1) {
                                    t0 = 0x0;
                                    nlsndIcsControl(0x1, 0xA6, t0);
                                    t0 = 0x7F;
                                    return (nlsndIcsControl(0x2, 0xA6, t0));
                                }
                                t0 = 0x7F;
                            } else {
                                if (0x0 == 1) {
                                    t0 = 0x0;
                                    nlsndIcsControl(0x1, 0xA6, t0);
                                    t0 = (int)(((u3 + -0.099999994f) / 0.899999976f) * 120.0f);
                                    return (nlsndIcsControl(0x2, 0xA6, t0));
                                }
                                t0 = (int)(((u3 + -0.099999994f) / 0.899999976f) * 120.0f);
                            }
                        }
                    } else {
                        u2 = (((struct o180_float *)(a4))->v);
                        u3 = (((struct o18C_float *)(a4))->v);
                        if (((u2 + -0.5f) / 0.5f) > ((u3 + -0.349999994f) / 0.649999976f)) {
                            if ((int)(int)(((u2 + -0.5f) / 0.5f) * 90.0f) > (int)0x7F) {
                                if (0x0 == 1) {
                                    t0 = 0x0;
                                    nlsndIcsControl(0x1, 0xA6, t0);
                                    t0 = 0x7F;
                                    return (nlsndIcsControl(0x2, 0xA6, t0));
                                }
                                t0 = 0x7F;
                            } else {
                                if (0x0 == 1) {
                                    t0 = 0x0;
                                    nlsndIcsControl(0x1, 0xA6, t0);
                                    t0 = (int)(((u2 + -0.5f) / 0.5f) * 90.0f);
                                    return (nlsndIcsControl(0x2, 0xA6, t0));
                                }
                                t0 = (int)(((u2 + -0.5f) / 0.5f) * 90.0f);
                            }
                        } else {
                            if ((int)(int)(((u3 + -0.349999994f) / 0.649999976f) * 90.0f) > (int)0x7F) {
                                if (0x0 == 1) {
                                    t0 = 0x0;
                                    nlsndIcsControl(0x1, 0xA6, t0);
                                    t0 = 0x7F;
                                    return (nlsndIcsControl(0x2, 0xA6, t0));
                                }
                                t0 = 0x7F;
                            } else {
                                if (0x0 == 1) {
                                    t0 = 0x0;
                                    nlsndIcsControl(0x1, 0xA6, t0);
                                    t0 = (int)(((u3 + -0.349999994f) / 0.649999976f) * 90.0f);
                                    return (nlsndIcsControl(0x2, 0xA6, t0));
                                }
                                t0 = (int)(((u3 + -0.349999994f) / 0.649999976f) * 90.0f);
                            }
                        }
                    }
                }
                nlsndIcsControl(0x1, 0xA6, t0);
                t0 = 0x0;
                return (nlsndIcsControl(0x2, 0xA6, t0));
            }
            continue;
        }
        break;
    }
    t0 = 0x0;
    if (!(((((struct o180_float *)(a4))->v)) > 0.5f) && (u1 = (((struct o18C_float *)(a4))->v), !(u1 > 0.349999994f))) {
    } else {
        if (0x1 == 1) {
            u0 = (((struct o180_float *)(a4))->v);
            u1 = (((struct o18C_float *)(a4))->v);
            u2 = ((u1 + -0.099999994f) / 0.899999976f);
            if (((u0 + -0.299999982f) / 0.699999988f) > ((u1 + -0.099999994f) / 0.899999976f)) {
                u2 = ((u0 + -0.299999982f) / 0.699999988f);
            }
            t1 = (int)(u2 * 120.0f);
        } else {
            u0 = (((struct o180_float *)(a4))->v);
            u1 = (((struct o18C_float *)(a4))->v);
            u2 = ((u1 + -0.349999994f) / 0.649999976f);
            if (((u0 + -0.5f) / 0.5f) > ((u1 + -0.349999994f) / 0.649999976f)) {
                u2 = ((u0 + -0.5f) / 0.5f);
            }
            t1 = (int)(u2 * 90.0f);
        }
        t2 = t1;
        if ((int)t1 > (int)0x7F) {
            t2 = 0x7F;
        }
        t0 = t2;
    }
    if (0x1 == 1) {
        nlsndIcsControl(0x1, 0xA6, 0x0);
        t1 = t0;
    } else {
        nlsndIcsControl(0x1, 0xA6, t0);
        t1 = 0x0;
    }
    return (nlsndIcsControl(0x2, 0xA6, t1));
}

int FUN_0c02d040(int a4)
{
    int stk[3];
    register int t4;
    register int t2;
    register int t3;
    register int t16;
    register float u49;
    register int t20;
    register int t27;
    register float t31;
    register float u32;
    register float u42;
    register float u43;
    register int t45;
    register int t46;
    register float u48;
    register int t51;
    register int t65;
    register int t66;
    register int t40;
    register int t63;
    register int t18;
    register float t24;
    register float u26;

    (((struct o0_uint *)0xC288C3C)->v) = 0x1;
    t2 = *(int *)((((((struct o194_int *)(a4))->v)) + 0x10));
    t3 = *(int *)(((*(int *)((a4 + 0x14))) + 0x14));
    t4 = (((struct o4_int *)0xC29FA60)->v);
    t16 = ((t2 - t3) - t4);
    if ((int)(t2 - t3) > (int)(((int)((unsigned int)((int)((unsigned int)t4 + (unsigned int)0x0)) + ((((int)0x0 > (int)t4)) ? 1u : 0u))) >> 1)) {
    } else {
        t16 = (t2 - t3);
        if ((int)(t2 - t3) < (int)(-(((int)((unsigned int)((int)((unsigned int)t4 + (unsigned int)0x0)) + ((((int)0x0 > (int)t4)) ? 1u : 0u))) >> 1))) {
            t16 = ((t2 - t3) + t4);
        }
    }
    t18 = abs(t16);
    t20 = *(int *)((((((struct o194_int *)(a4))->v)) + 0x10));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(((((t20 << 1) + t20) << 2) + ((((struct o0_int *)0xC29FA60)->v)))); }
    t24 = nlLength(((int)stk + 0), (((((struct o194_int *)(a4))->v)) + 0x4), *(Stk3 *)(((int)stk + 0)));
    u26 = ((float)t18 * 300.0f);
    t27 = *(int *)(((*(int *)((a4 + 0x14))) + 0x14));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(((((t27 << 1) + t27) << 2) + ((((struct o0_int *)0xC29FA60)->v)))); }
    t31 = nlLength(((int)stk + 0), ((*(int *)((a4 + 0x14))) + 0x8), *(Stk3 *)(((int)stk + 0)));
    u32 = (u26 + t24);
    (((struct o18_float *)0xC288C3C)->v) = (u32 + t31);
    if ((*(int *)0xC288B60) == 1) {
        t40 = (*(int *)((0xC095FF8 + ((unsigned char)(*(signed char *)0xC22C00E) << 2))));
    } else {
        t40 = ((((struct o3C_int *)0xC095FC8)->v));
    }
    u42 = ((u32 + t31) * 0.109999999f);
    u43 = ((float)t40 + 240.0f);
    t45 = (int)((int)((((struct o4_int *)0xC288C3C)->v)) / (int)0xE10);
    t46 = 0x28;
    if ((int)t45 < (int)0xA) {
        t46 = (t45 << 2);
    }
    u48 = *(float *)((0xC095FCC + t46));
    u49 = ((u42 + u43) * u48);
    if (300.0f > ((u42 + u43) * u48)) {
        u49 = 300.0f;
    }
    t51 = (((struct o38_int *)0xC288C3C)->v);
    if ((int)t51 < (int)0xA) {
        (((struct o4_uint *)0xC288C7C)->v) = (*(int *)((0xC095F48 + (t51 << 2))));
        (((struct o8_uint *)0xC288C7C)->v) = (*(int *)((0xC095F74 + (((((struct o38_int *)0xC288C3C)->v)) << 2))));
        t63 = (*(int *)(((((((struct o38_int *)0xC288C3C)->v)) << 2) + 0xC095FA0)));
    } else {
        (((struct o4_uint *)0xC288C7C)->v) = ((((struct o0_int *)0xC095F70)->v));
        (((struct o8_uint *)0xC288C7C)->v) = ((((struct o2C_int *)0xC095F70)->v));
        t63 = ((((struct o0_int *)0xC095FC8)->v));
    }
    (((struct oC_uint *)0xC288C7C)->v) = t63;
    t65 = (((struct o8_int *)0xC288C3C)->v);
    t66 = (((struct oC_int *)0xC288C3C)->v);
    if ((int)((((struct o4_int *)0xC288C7C)->v)) > (int)(t65 + t66)) {
        (((struct o4_uint *)0xC288C7C)->v) = (t65 + t66);
    }
    (((struct o0_uint *)0xC288C7C)->v) = ((int)u49 + ((((struct o4_int *)0xC288C7C)->v)));
    (((struct oC_uint *)0xC288C3C)->v) = (int)((float)((((struct oC_int *)0xC288C3C)->v)) + u49);
    (((struct o28_uint *)0xC288C3C)->v) = (((((struct o28_int *)0xC288C3C)->v)) + (int)(((((struct o18_float *)0xC288C3C)->v)) * (*(float *)0xC02D28C)));
    hudHidePickUpNag();
    (((struct o18_uint *)0xC288C7C)->v) = (((((struct o18_int *)0xC288C7C)->v)) + 0x1);
    return 0x5C;
}
