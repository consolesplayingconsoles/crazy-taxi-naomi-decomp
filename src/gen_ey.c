/* Straight-line functions with calls and guards (batch gen_ey): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o120_int { char p[0x120]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o15C_float { char p[0x15C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_short { char p[0x34]; short v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3B0_int { char p[0x3B0]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o60_int { char p[0x60]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_short { char p[0x84]; short v; };
struct o86_short { char p[0x86]; short v; };
struct o88_short { char p[0x88]; short v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_short { char p[0xA]; short v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oF4_short { char p[0xF4]; short v; };
int CalcHomingAngle(int);
int CalcHomingVector(int);
int SetCameraMode(int);
extern int camSetEye();
int SetCameraPosRatio(float, float);
int camSetTarget(int, int);
int FUN_0c029ed8(float, float);
int SetCameraAngleRatio(float, float);
int SetCameraDistance(float);
int PutKyakuStopArea(int);
int FUN_0c03352e(void);
int getNearLineIndex(int, int, int, int, int, float);
int Psg_Init(int, int, int);
float nlCos(int);
float nlSin(int);
int FUN_0c0625e0(int);
int FUN_0c063440(int, int, int);
int FUN_0c064bb0(void);
int FUN_0c064df0(int, float, float, float);
int GetAng4Mat(int);
int GetCollision(int, int, float, float);
int HomingAngle1(int, int, float);
int KyaCamera(int);
int MultiRot4Vec(int);
int Psg_SetPosPtrSet(int, int);
int ResetFadeColor(void);
int SetNewClippingAngle(float);
int abs(int);
int camSetAngles(int, int, int, int);
int camSnapToCar(int);
int dbg_set_cursor_cell(int, int);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetMatrix(int);
int nlGetTranslate(int);
int nlInvertMatrix(int);
float nlLength(int, int);
int nlLoadMatrix(int);
int nlMatrixMode(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
extern int nlPushUnitMatrix();
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlSubVector3op(int, int, int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlUnitMatrix(void);
int psgFrame(int);
int camUpdate(int a4);
int FUN_0c02785a(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);

int camUpdate(int a4)
{
    int stk[6];
    register int t11;
    register int t12;
    register float u548;
    register int t159;
    register int t163;
    register int t258;
    register int t196;
    register float u209;
    register float u211;
    register float u214;
    register int t304;
    register int t308;
    register float u539;
    register float u573;
    register float u576;
    register float u584;
    register float u592;
    register int t1;
    register int t82;
    register int t88;
    register int t193;
    register int t202;
    register float t208;
    register int t317;
    register int t320;
    register float u435;
    register float u437;
    register float u447;
    register float u531;
    register float u540;
    register float u583;
    register int t609;
    register float u24;
    register float u29;
    register float u213;
    register float u423;
    register float u535;
    register float u537;
    register float u538;
    register float u547;
    register float u559;
    register float u560;
    register float u588;
    register float u589;
    register float u596;
    register float u597;
    register float u637;
    register int t640;
    register int t10;
    register int t174;
    register int t206;
    register int t216;
    register int t398;
    register int t608;
    register int t639;
    register int t670;
    int t424;
    int t463;
    float u505;
    float u512;

    if (((unsigned short)((((struct o0_short *)0xC288B78)->v)) & 0x8000) != 0) {
        t1 = (((struct o8_int *)0xC22D7A8)->v);
        (((struct o8_uint *)0xC22D7A8)->v) = (t1 + 0x1);
        (((struct o8_uint *)0xC22D7A8)->v) = ((int)((int)(t1 + 0x1) % (int)0x8));
        camSnapToCar(a4);
        FUN_0c03352e();
        (((struct o20_uint *)0xC16BEF0)->v) = 0x1;
    }
    t10 = ((int (*)(void))(nlPushUnitMatrix))();
    t11 = (((struct o8_int *)0xC22D7A8)->v);
    t12 = (((struct o20_int *)0xC16BEF0)->v);
    switch (t11) {
    case 0:
        (((struct o0_float *)0xC22D7F4)->v) = 60.0f;
        if (((((struct o20_int *)0xC16BEF0)->v)) != 0) {
            (((struct o0_float *)0xC22D7F4)->v) = 60.0f;
            (((struct o8_uchar *)0xC22D7F4)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x0)));
            (((struct o9_uchar *)0xC22D7F4)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x1)));
            (((struct oA_uchar *)0xC22D7F4)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x2)));
            (((struct oB_uchar *)0xC22D7F4)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x3)));
            (((struct oC_uchar *)0xC22D7F4)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x4)));
            (((struct oD_uchar *)0xC22D7F4)->v) = (*(signed char *)(((0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)) + 0x5)));
            camSetAngles((unsigned short)((((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)), (unsigned short)((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)), (unsigned short)((((struct o88_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)), 0x0);
            t398 = ((int (*)(void))(nlPushUnitMatrix))();
            nlTranslateV((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78));
            nlRotateAY((unsigned short)((((struct oA_short *)0xC22D7F4)->v)));
            nlRotateAX((unsigned short)((((struct o8_short *)0xC22D7F4)->v)));
            *(float *)(((int)stk + 12)) = 0.0f;
            *(float *)(((int)stk + 16)) = 5.0f;
            *(float *)(((int)stk + 20)) = 17.0f;
            nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
            camSetTarget((((int)stk + 0) + 0xC), 0x0);
            SetCameraMode(0x1);
            nlPopMatrix(0x1);
            (((struct o2C_uint *)0xC22D878)->v) = 0x28;
        }
        HomingAngle1(((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)), 0xC22D7FE, 0.149999991f);
        if (((((struct o3B0_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) == 4) {
            if (((((struct o30_float *)0xC22D878)->v)) == 0.0f) {
                u423 = (((struct o15C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
                if ((u423 > -0.099999994f) && (t424 = (((struct o120_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v), t424 != 0)) {
                    (((struct o3C_uint *)0xC22D878)->v) = 0x1;
                } else {
                    (((struct o3C_uint *)0xC22D878)->v) = 0x0;
                }
            }
            u435 = (((struct o30_float *)0xC22D878)->v);
            (((struct o30_float *)0xC22D878)->v) = (u435 + 0.00999999978f);
            if ((u435 + 0.00999999978f) > 0.149999991f) {
                (((struct o30_float *)0xC22D878)->v) = 0.149999991f;
            }
        } else {
            u437 = (((struct o30_float *)0xC22D878)->v);
            (((struct o30_float *)0xC22D878)->v) = (u437 - 0.00999999978f);
            if (0.0f > (u437 - 0.00999999978f)) {
                (((struct o30_float *)0xC22D878)->v) = 0.0f;
            }
        }
        u447 = (((struct o15C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
        if ((u447 > -0.099999994f) && (0.099999994f > u447)) {
            *(volatile float *)((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x15C));
            HomingAngle1(((((struct oF4_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)), 0xC22D8AC, 0.149999991f);
        } else {
            if (((((struct o30_float *)0xC22D878)->v)) == 0.0f) {
                HomingAngle1(((((struct oF4_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)), 0xC22D8AC, 0.149999991f);
            } else {
                if ((0.0f > ((((struct o15C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v))) && (t463 = (((struct o3C_int *)0xC22D878)->v), t463 != 0)) {
                    (((struct o34_ushort *)0xC22D878)->v) = (((((struct oF4_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x8000);
                } else {
                    (((struct o34_ushort *)0xC22D878)->v) = ((((struct oF4_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v));
                }
            }
        }
        HomingAngle1(((((struct o34_short *)0xC22D878)->v)), 0xC22D7FE, ((((struct o30_float *)0xC22D878)->v)));
        HomingAngle1(((((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)), 0xC22D7FC, 0.099999994f);
        if (((((struct o30_float *)0xC22D878)->v)) == 0.0f) {
            if (((((struct o38_int *)0xC22D878)->v)) != 0) {
                if ((((((struct o120_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) != 0) && (u505 = (((struct o15C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v), !(-0.099999994f > u505))) {
                    (((struct o38_uint *)0xC22D878)->v) = 0x0;
                }
            } else {
                if ((((((struct o120_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) == 0) && (u512 = (((struct o15C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v), 0.099999994f > u512)) {
                    (((struct o38_uint *)0xC22D878)->v) = 0x1;
                }
            }
        }
        if (((((struct o38_int *)0xC22D878)->v)) != 0) {
            u531 = (((struct o15C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
            if (u531 > 0.0f) {
                (((struct o0_float *)0xC16BF5C)->v) = 0.0f;
            } else {
                (((struct o0_float *)0xC16BF5C)->v) = u531;
            }
            u535 = (((((struct o0_float *)0xC16BF5C)->v)) * 5.0f);
            u537 = (5.0f - u535);
            u538 = (u537 - ((((struct o10_float *)0xC22D7F4)->v)));
            u539 = ((((struct o10_float *)0xC22D7F4)->v));
            u539 = u539 + 0.199999988f * u538;
            (((struct o10_float *)0xC22D7F4)->v) = u539;
        } else {
            u540 = (((struct o15C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
            if (0.0f > u540) {
                (((struct o0_float *)0xC16BF5C)->v) = 0.0f;
            } else {
                (((struct o0_float *)0xC16BF5C)->v) = u540;
            }
            u547 = (((((struct o0_float *)0xC16BF5C)->v)) - ((((struct o10_float *)0xC22D7F4)->v)));
            u548 = (((((struct o30_float *)0xC16BEF0)->v)) * ((((struct o0_float *)0xC16BFB4)->v)));
            u548 = u548 + ((((struct o34_float *)0xC16BEF0)->v)) * u547;
            (((struct o0_float *)0xC16BFB4)->v) = u548;
            (((struct o10_float *)0xC22D7F4)->v) = (((((struct o10_float *)0xC22D7F4)->v)) + u548);
        }
        u559 = (((struct o7C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
        u560 = (((struct o78_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
        nlTranslate(u560, u559, ((((struct o80_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
        nlRotateAY((unsigned short)((((struct oA_short *)0xC22D7F4)->v)));
        nlRotateAX((unsigned short)((((struct o8_short *)0xC22D7F4)->v)));
        (((struct o4_float *)0xC16BF5C)->v) = ((((struct o100_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v));
        if (((((struct o4_float *)0xC16BF5C)->v)) > 0.0f) {
            (((struct o4_float *)0xC16BF5C)->v) = 0.0f;
        }
        *(float *)(((int)stk + 12)) = 0.0f;
        if (((((struct o38_int *)0xC22D878)->v)) != 0) {
            *(float *)(((int)stk + 16)) = 5.0f;
            u573 = 17.0f;
            u573 = u573 + ((((struct o3C_float *)0xC16BEF0)->v)) * ((((struct o0_float *)0xC16BF5C)->v));
            *(float *)(((int)stk + 20)) = u573;
        } else {
            u576 = 5.0f;
            u576 = u576 + ((((struct o2C_float *)0xC16BEF0)->v)) * ((((struct o4_float *)0xC16BF5C)->v));
            *(float *)(((int)stk + 16)) = u576;
            *(float *)(((int)stk + 20)) = 17.0f;
        }
        nlCalcPoint((((int)stk + 0) + 0xC), 0xC22D864);
        u583 = (((struct o10_float *)0xC22D7F4)->v);
        if (((((struct o38_int *)0xC22D878)->v)) != 0) {
            u584 = 15.0f;
            u584 = u584 + 0.466666609f * u583;
            *(float *)(((int)stk + 16)) = u584;
            u588 = (((((struct o0_float *)0xC16BF5C)->v)) * ((((struct o38_float *)0xC16BEF0)->v)));
            u589 = (u588 - ((((struct o10_float *)0xC22D7F4)->v)));
            *(float *)(((int)stk + 20)) = (u589 + -60.0f);
        } else {
            u592 = (u583 * 0.333333313f);
            u592 = u592 + ((((struct o24_float *)0xC16BEF0)->v)) * ((((struct o4_float *)0xC16BF5C)->v));
            *(float *)(((int)stk + 16)) = (u592 + 15.0f);
            u596 = (((((struct o28_float *)0xC16BEF0)->v)) * ((((struct o4_float *)0xC16BF5C)->v)));
            u597 = (u596 - ((((struct o10_float *)0xC22D7F4)->v)));
            *(float *)(((int)stk + 20)) = (u597 + -60.0f);
        }
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
        nlSubVector3op(((int)stk + 0), (((int)stk + 0) + 0xC), 0xC22D864);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC22D864); }
        GetCollision((((int)stk + 0) + 0xC), ((int)stk + 0), 0.0f, 5.0f);
        t608 = ((int (*)(int, int))(camSetEye))((((int)stk + 0) + 0xC), 0x2);
        t609 = (((struct o2C_int *)0xC22D878)->v);
        if ((int)t609 > 0) {
            if ((int)t609 < (int)0xA) {
                SetCameraPosRatio(0.199999988f, 0.0f);
                FUN_0c029ed8(0.199999988f, 0.0f);
            } else {
                SetCameraPosRatio(0.099999994f, 0.0f);
                FUN_0c029ed8(0.099999994f, 0.0f);
            }
            (((struct o2C_uint *)0xC22D878)->v) = (((((struct o2C_int *)0xC22D878)->v)) - 1);
        } else {
            SetCameraPosRatio(0.5f, 0.099999994f);
            FUN_0c029ed8(0.799999952f, 0.299999982f);
        }
        (((struct o20_uint *)0xC22D878)->v) = (int)((float)((((struct o88_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) * 0.25f);
        SetCameraAngleRatio(0.125f, 0.125f);
        CalcHomingAngle(0xC22D878);
        SetCameraMode(0x1);
        break;
    case 1:
        if (t12 != 0) {
            (((struct o0_float *)0xC22D7F4)->v) = 60.0f;
            SetCameraAngleRatio(0.199999988f, 0.099999994f);
            FUN_0c029ed8(0.799999952f, 0.099999994f);
            SetCameraDistance(120.0f);
            SetCameraMode(0x2);
        }
        if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 2) != 0) {
            u24 = (1.0f + 1.0f);
            (((struct o10_float *)0xC16BEF0)->v) = (((((struct o10_float *)0xC16BEF0)->v)) - u24);
        }
        if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 1) != 0) {
            u29 = (1.0f + 1.0f);
            (((struct o10_float *)0xC16BEF0)->v) = (((((struct o10_float *)0xC16BEF0)->v)) + u29);
        }
        if (60.0f > ((((struct o10_float *)0xC16BEF0)->v))) {
            (((struct o10_float *)0xC16BEF0)->v) = 60.0f;
        }
        nlTranslateV((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78));
        nlRotateAY((unsigned short)((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
        nlRotateAX((unsigned short)((((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
        *(float *)(((int)stk + 12)) = 0.0f;
        *(float *)(((int)stk + 16)) = 30.0f;
        *(float *)(((int)stk + 20)) = 5.0f;
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
        camSetAngles(((-(unsigned short)((((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v))) + 0xF800), ((unsigned short)((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x8000), 0x0, 0x2);
        camSetTarget((((int)stk + 0) + 0xC), 0x2);
        SetCameraMode(0x2);
        break;
    case 2:
        if (t12 != 0) {
            (((struct o0_float *)0xC22D7F4)->v) = 60.0f;
            SetCameraAngleRatio(0.599999964f, 0.099999994f);
            FUN_0c029ed8(0.799999952f, 0.099999994f);
            SetCameraDistance(600.0f);
            SetCameraMode(0x2);
        }
        if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 2) != 0) {
            (((struct o10_float *)0xC16BEF0)->v) = (((((struct o10_float *)0xC16BEF0)->v)) - 5.0f);
        }
        if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 1) != 0) {
            (((struct o10_float *)0xC16BEF0)->v) = (((((struct o10_float *)0xC16BEF0)->v)) + 5.0f);
        }
        if (300.0f > ((((struct o10_float *)0xC16BEF0)->v))) {
            (((struct o10_float *)0xC16BEF0)->v) = 300.0f;
        }
        nlTranslateV((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78));
        nlRotateAY((unsigned short)((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
        nlRotateAX((unsigned short)((((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
        *(float *)(((int)stk + 12)) = 0.0f;
        *(float *)(((int)stk + 16)) = 0.0f;
        *(float *)(((int)stk + 20)) = 120.0f;
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
        camSetAngles(0xCC00, ((unsigned short)((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x8000), 0x0, 0x2);
        camSetTarget((((int)stk + 0) + 0xC), 0x2);
        break;
    case 3:
        if (t12 != 0) {
            SetCameraDistance(60.0f);
        }
        SetCameraMode(0x4);
        { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC095C70); }
        (((struct o0_ushort *)0xC22D7A8)->v) = (((((struct o0_short *)0xC22D7A8)->v)) & 0xFF00);
        (((struct o2_ushort *)0xC22D7A8)->v) = (((((struct o2_short *)0xC22D7A8)->v)) & 0xFF00);
        (((struct o4_ushort *)0xC22D7A8)->v) = 0x0;
        t82 = (((struct o4_short *)0xC288B78)->v);
        if (((unsigned short)t82 & 0x8000) != 0) {
            t88 = (((struct o4_short *)0xC288B78)->v);
            if (((0x2 & (unsigned short)t88) != 0) && ((0x1 & (unsigned short)t88) != 0)) {
                if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 32) != 0) {
                    (((struct o4_float *)0xC16BFB4)->v) = (((((struct o4_float *)0xC16BFB4)->v)) + 0.199999988f);
                }
                if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 16) != 0) {
                    (((struct o4_float *)0xC16BFB4)->v) = (((((struct o4_float *)0xC16BFB4)->v)) - 0.199999988f);
                }
            } else {
                if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 4) != 0) {
                    *(float *)(((int)stk + 0)) = 1.0f;
                }
                if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 8) != 0) {
                    *(float *)(((int)stk + 0)) = -1.0f;
                }
                if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 32) != 0) {
                    *(float *)(((int)stk + 4)) = 1.0f;
                }
                if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 16) != 0) {
                    *(float *)(((int)stk + 4)) = -1.0f;
                }
                if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 2) != 0) {
                    *(float *)(((int)stk + 8)) = -1.0f;
                }
                if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 1) != 0) {
                    *(float *)(((int)stk + 8)) = 1.0f;
                }
            }
        } else {
            if (((unsigned short)t82 & 32) != 0) {
                (((struct o0_ushort *)0xC22D7A8)->v) = (((((struct o0_short *)0xC22D7A8)->v)) + 0x100);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 16) != 0) {
                (((struct o0_ushort *)0xC22D7A8)->v) = (((((struct o0_short *)0xC22D7A8)->v)) - 0x100);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 4) != 0) {
                (((struct o2_ushort *)0xC22D7A8)->v) = (((((struct o2_short *)0xC22D7A8)->v)) - 0x100);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 8) != 0) {
                (((struct o2_ushort *)0xC22D7A8)->v) = (((((struct o2_short *)0xC22D7A8)->v)) + 0x100);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 2) != 0) {
                *(float *)(((int)stk + 8)) = -10.0f;
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 1) != 0) {
                *(float *)(((int)stk + 8)) = 10.0f;
            }
            t159 = (((struct o0_short *)0xC22D7A8)->v);
            t163 = 0xFFFFC000;
            if ((int)t159 < (int)0xFFFFC000) {
            } else {
                t163 = t159;
                if ((int)t159 > (int)0x4000) {
                    t163 = 0x4000;
                }
            }
            (((struct o0_ushort *)0xC22D7A8)->v) = t163;
        }
        t174 = ((int (*)(void))(nlPushUnitMatrix))();
        nlRotateAY((unsigned short)((((struct o2_short *)0xC22D7A8)->v)));
        nlRotateAX((unsigned short)((((struct o0_short *)0xC22D7A8)->v)));
        nlCalcVector(((int)stk + 0), ((int)stk + 0));
        nlPopMatrix(0x1);
        nlAddVector(0xC22D790, ((int)stk + 0));
        (((struct o0_float *)0xC22D7F4)->v) = ((((struct o4_float *)0xC16BFB4)->v));
        break;
    default:
        t258 = 0;
        if (t11 == 4) {
            t258 = 1;
        } else if (t11 == 5) {
            t258 = 1;
        } else {
            if (t11 == 6) {
                (((struct o4_ushort *)0xC22D7A8)->v) = 0x0;
                if (((unsigned short)((((struct o0_short *)0xC288B78)->v)) & 4) != 0) {
                    (((struct o4_uint *)0xC22D7F4)->v) = (((((struct o4_int *)0xC22D7F4)->v)) + 0x1);
                }
                if (((unsigned short)((((struct o0_short *)0xC288B78)->v)) & 8) != 0) {
                    (((struct o4_uint *)0xC22D7F4)->v) = (((((struct o4_int *)0xC22D7F4)->v)) - 1);
                }
                if ((int)((((struct o4_int *)0xC22D7F4)->v)) < (int)0x1) {
                    (((struct o4_uint *)0xC22D7F4)->v) = 0x1;
                }
                t193 = (((struct o60_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
                t196 = (((struct o4_int *)0xC22D7F4)->v);
                t202 = (int)((int)(((t193 - ((int)((int)t193 % (int)((((struct o4_int *)0xC22D7F4)->v))))) + t196) - (((int)((unsigned int)((int)((unsigned int)t196 + (unsigned int)0x0)) + ((((int)0x0 > (int)t196)) ? 1u : 0u))) >> 1)) % (int)((((struct o4_int *)0xC29FA60)->v)));
                { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(((((t202 << 1) + t202) << 2) + ((((struct o0_int *)0xC29FA60)->v)))); }
                *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) + 20.0f);
                t206 = ((int (*)(int, int))(camSetEye))(((int)stk + 0), 0x2);
                camSetTarget((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78), 0x2);
                t208 = nlLength(0xC22D820, 0xC22D84C);
                u209 = (t208 - 50.0f);
                if ((t208 - 50.0f) > 550.0f) {
                    u209 = 550.0f;
                }
                u211 = u209;
                if (0.0f > u209) {
                    u211 = 0.0f;
                }
                u213 = (((550.0f - u211) / 550.0f) * ((550.0f - u211) / 550.0f));
                u214 = 6.0f;
                u214 = u214 + 45.0f * u213;
                (((struct o0_float *)0xC22D7F4)->v) = u214;
                if (((((struct o20_int *)0xC16BEF0)->v)) != 0) {
                    (((struct o0_float *)0xC22D7F4)->v) = 60.0f;
                    t216 = ((int (*)(int, int))(camSetEye))(((int)stk + 0), 0x0);
                    camSetTarget((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78), 0x0);
                    FUN_0c029ed8(0.799999952f, 0.099999994f);
                    SetCameraMode(0x1);
                }
            } else {
                if (t11 == 7) {
                } else {
                    if (t11 == 9) {
                        KyaCamera(0x0);
                    } else {
                        if (t11 == 10) {
                            KyaCamera(0x1);
                        }
                    }
                }
            }
        }
        if (t258) {
            if (t12 != 0) {
                (((struct o0_float *)0xC22D7F4)->v) = 60.0f;
                SetCameraAngleRatio(0.399999976f, 0.099999994f);
                FUN_0c029ed8(0.799999952f, 0.099999994f);
                SetCameraDistance(60.0f);
                SetCameraMode(0x2);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 32) != 0) {
                (((struct o14_uint *)0xC16BEF0)->v) = (((((struct o14_int *)0xC16BEF0)->v)) - 0x100);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 16) != 0) {
                (((struct o14_uint *)0xC16BEF0)->v) = (((((struct o14_int *)0xC16BEF0)->v)) + 0x100);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 4) != 0) {
                (((struct o18_uint *)0xC16BEF0)->v) = (((((struct o18_int *)0xC16BEF0)->v)) - 0x100);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 8) != 0) {
                (((struct o18_uint *)0xC16BEF0)->v) = (((((struct o18_int *)0xC16BEF0)->v)) + 0x100);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 2) != 0) {
                (((struct o10_float *)0xC16BEF0)->v) = (((((struct o10_float *)0xC16BEF0)->v)) - 1.0f);
            }
            if (((unsigned short)((((struct o4_short *)0xC288B78)->v)) & 1) != 0) {
                (((struct o10_float *)0xC16BEF0)->v) = (((((struct o10_float *)0xC16BEF0)->v)) + 1.0f);
            }
            if (1.0f > ((((struct o10_float *)0xC16BEF0)->v))) {
                (((struct o10_float *)0xC16BEF0)->v) = 1.0f;
            }
            t304 = (((struct o14_int *)0xC16BEF0)->v);
            t308 = 0xFFFFC000;
            if ((int)t304 >= (int)0xFFFFC000) {
                t308 = t304;
                if ((int)t304 > (int)0x4000) {
                    t308 = 0x4000;
                }
            }
            (((struct o14_uint *)0xC16BEF0)->v) = t308;
            if (((((struct o4_int *)0xC16BEF0)->v)) != 0) {
                if (((((struct o8_int *)0xC22D7A8)->v)) == 5) {
                    t317 = (((struct oC_int *)0xC16BEF0)->v);
                    if (t317 != 0) {
                        MultiRot4Vec(t317);
                    } else {
                        t320 = (((struct o8_int *)0xC16BEF0)->v);
                        if (t320 != 0) {
                            nlRotateAY((unsigned short)(*(short *)((t320 + 0x2))));
                            nlRotateAX((unsigned short)(*(short *)((((((struct o8_int *)0xC16BEF0)->v)) + 0x0))));
                            nlRotateAZ((unsigned short)(*(short *)((((((struct o8_int *)0xC16BEF0)->v)) + 0x4))));
                        }
                    }
                }
                nlRotateAY(((((struct o18_int *)0xC16BEF0)->v)));
                nlRotateAX(((((struct o14_int *)0xC16BEF0)->v)));
                { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D864) = *(struct mv3 *)(((((struct o4_int *)0xC16BEF0)->v))); }
                nlAddVector(0xC22D864, 0xC22D80C);
                GetAng4Mat(0xC22D890);
            }
            (((struct o18_float *)0xC22D7F4)->v) = 0.0f;
            (((struct o1C_float *)0xC22D7F4)->v) = 5.0f;
            (((struct o20_float *)0xC22D7F4)->v) = 0.0f;
        }
        break;
    }
    nlPopMatrix(0x1);
    (((struct o4_uint *)0xC16BEF0)->v) = (((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78);
    (((struct o8_uint *)0xC16BEF0)->v) = (0x84 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760));
    (((struct oC_uint *)0xC16BEF0)->v) = 0x0;
    (((struct o20_uint *)0xC16BEF0)->v) = 0x0;
    nlMatrixMode(0x3);
    nlUnitMatrix();
    u637 = ((((((struct o0_float *)0xC22D7F4)->v)) * 65536.0f) / 360.0f);
    FUN_0c064df0(((int)(u637 + 0.5f) & 0xFFFF), ((((struct o0_float *)0xC16BEF0)->v)), 0.299999982f, 300.0f);
    (((struct o0_float *)0xC16BEF0)->v) = 1.33333325f;
    t639 = ((int (*)(void))(nlPushUnitMatrix))();
    t640 = (((struct o14_int *)0xC22D7F4)->v);
    switch (t640) {
    case 0:
        CalcHomingVector(0xC22D820);
        CalcHomingAngle(0xC22D878);
        nlTranslateV(0xC22D820);
        nlRotateAY(((((struct o4_int *)0xC22D878)->v)));
        nlRotateAX(((((struct o0_int *)0xC22D878)->v)));
        nlRotateAZ(((((struct o8_int *)0xC22D878)->v)));
        nlPushMatrix(0x0);
        nlTranslate(0.0f, 0.0f, (-((((struct o10_float *)0xC16BEF0)->v))));
        nlGetTranslate(((int)stk + 0));
        nlSubVector3op(0xC22D858, ((int)stk + 0), 0xC22D84C);
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D84C) = *(struct mv3 *)(((int)stk + 0)); }
        nlPopMatrix(0x1);
        nlInvertMatrix(0x0);
        nlGetMatrix(0xC22D7B4);
        break;
    case 1:
        CalcHomingVector(0xC22D820);
        CalcHomingVector(0xC22D84C);
        FUN_0c063440(0xC22D820, 0xC22D84C, ((((struct o8_int *)0xC22D878)->v)));
        nlGetMatrix(0xC22D7B4);
        nlInvertMatrix(0x0);
        GetAng4Mat(((int)stk + 0));
        (((struct oC_uint *)0xC22D878)->v) = ((*(int *)(((int)stk + 0))) - ((((struct o0_int *)0xC22D878)->v)));
        (((struct o10_uint *)0xC22D878)->v) = ((*(int *)(((int)stk + 4))) - ((((struct o4_int *)0xC22D878)->v)));
        (((struct o0_uint *)0xC22D878)->v) = (*(int *)(((int)stk + 0)));
        (((struct o4_uint *)0xC22D878)->v) = (*(int *)(((int)stk + 4)));
        (((struct o10_float *)0xC16BEF0)->v) = (nlLength(0xC22D820, 0xC22D84C));
        break;
    case 2:
        CalcHomingVector(0xC22D84C);
        CalcHomingAngle(0xC22D878);
        nlTranslateV(0xC22D84C);
        nlRotateAY(((((struct o4_int *)0xC22D878)->v)));
        nlRotateAX(((((struct o0_int *)0xC22D878)->v)));
        nlRotateAZ(((((struct o8_int *)0xC22D878)->v)));
        nlTranslate(0.0f, 0.0f, ((((struct o10_float *)0xC16BEF0)->v)));
        nlGetTranslate(((int)stk + 0));
        nlSubVector3op(0xC22D82C, ((int)stk + 0), 0xC22D820);
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D820) = *(struct mv3 *)(((int)stk + 0)); }
        nlInvertMatrix(0x0);
        nlGetMatrix(0xC22D7B4);
        break;
    case 4:
        t670 = ((int (*)(int, int))(camSetEye))(0xC22D790, 0x0);
        camSetAngles((unsigned short)((((struct o0_short *)0xC22D7A8)->v)), (unsigned short)((((struct o2_short *)0xC22D7A8)->v)), (unsigned short)((((struct o4_short *)0xC22D7A8)->v)), 0x0);
        CalcHomingVector(0xC22D820);
        CalcHomingAngle(0xC22D878);
        nlTranslateV(0xC22D820);
        nlRotateAY(((((struct o4_int *)0xC22D878)->v)));
        nlRotateAX(((((struct o0_int *)0xC22D878)->v)));
        nlRotateAZ(((((struct o8_int *)0xC22D878)->v)));
        nlPushMatrix(0x0);
        nlTranslate(0.0f, 0.0f, (-((((struct o10_float *)0xC16BEF0)->v))));
        nlGetTranslate(((int)stk + 0));
        nlSubVector3op(0xC22D858, ((int)stk + 0), 0xC22D84C);
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D84C) = *(struct mv3 *)(((int)stk + 0)); }
        nlPopMatrix(0x1);
        nlInvertMatrix(0x0);
        nlGetMatrix(0xC22D7B4);
        break;
    }
    nlPopMatrix(0x1);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D790) = *(struct mv3 *)(0xC22D820); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D79C) = *(struct mv3 *)(0xC22D84C); }
    (((struct o0_ushort *)0xC22D7A8)->v) = ((((struct o0_int *)0xC22D878)->v));
    (((struct o2_ushort *)0xC22D7A8)->v) = ((((struct o4_short *)0xC22D878)->v));
    (((struct o4_ushort *)0xC22D7A8)->v) = ((((struct o8_short *)0xC22D878)->v));
    nlMatrixMode(0x2);
    nlLoadMatrix(0xC22D7B4);
    nlMatrixMode(0x1);
    FUN_0c064bb0();
    return (SetNewClippingAngle(((((struct o0_float *)0xC22D7F4)->v))));
}

int FUN_0c02785a(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8)
{
    int stk[13];

    register int v0_4;
    register int v0_0;
    register int v0_7;
    register int v0_3;
    register float w0_1;
    register int v0_1;
    register int v0_6;
    register float w0_2;
    register int v0_8;
    register int v0_2;
    register float w0_4;
    register float w0_0;
    register float w0_3;
    register int v0_10;
    register int v0_9;
    register int v0_11;
    register int FPUL_;
    register int v0_5;
    v0_4 = a6;
    v0_5 = a7;
    w0_0 = f8;
    v0_9 = (((struct o2_short *)0xC25D946)->v);
    v0_10 = (((struct o8_int *)0xC22D764)->v);
    v0_7 = (v0_10);
    v0_0 = (0xC0625E0);
    v0_6 = (0xC22D778);
    v0_1 = (0xC22D76C);
    v0_0 = (0xC0625F0);
    v0_0 = (0xC22D5DC);
    v0_8 = (((((struct o1C_int *)0xC22D5B4)->v)));
    v0_11 = (((((struct o18_int *)0xC22D5B4)->v)));
    v0_2 = (0xC22D774);
    v0_3 = (0xC22D7A8);
    w0_0 = (1.0f);
    w0_2 = ((1.0f + 1.0f));
    w0_1 = (0.0199999996f);
    w0_3 = ((float)v0_9);
    FPUL_ = (v0_9);
    if ((v0_10 == 0)) goto L_C027988;
    if ((v0_7 != 1)) goto L_C0278AA;
    if ((v0_8 == 0)) goto L_C027B84;
    *(unsigned int *)((v0_1 + 0x0)) = 0x0;
    L_C027B8E:;
    dbg_set_cursor_cell(0x1, 0x28);
    FUN_0c0625e0(0xFFFF0000);
    *(int *)((int)stk + 36) = 0xC095B64;
    nlPrintf(0xC095B64);
    L_C027F32:;
    *(int *)((int)stk + 36) = 0xC095A50;
    *(unsigned int *)(((int)stk + 36)) = 0xC095A50;
    L_C027F36:;
    nlPrintf(*(int *)((int)stk + 36));
    v0_8 = (0xFFFFFF);
    L_C027FAA:;
    FUN_0c0625e0(v0_8);
    L_C027FB8:;
    if (!(((int)(*(int *)((v0_1 + 0x0))) >= (int)0x2))) goto L_C0280B4;
    FUN_0c0625e0(0xFFFF0000);
    v0_4 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_4);
    if ((v0_4 == 0)) goto L_C027FE4;
    if ((v0_7 == 1)) goto L_C027FF8;
    if ((v0_7 == 2)) goto L_C028038;
    if ((v0_7 == 3)) goto L_C028038;
    if ((v0_7 == 4)) goto L_C028038;
    goto L_C0280B0;
    L_C0280B4:;
    dbg_set_cursor_cell(0x3, 0x17);
    FUN_0c0625e0(0xFFFF0000);
    v0_4 = ((((struct oC_int *)0xC22D764)->v));
    *(int *)((int)stk + 36) = v0_4;
    *(int *)((int)stk + 32) = 0xC095AD0;
    nlPrintf(0xC095AD0, v0_4);
    FUN_0c0625e0(0xFFFFFFFF);
    v0_6 = (0xC063DB0);
    w0_1 = (0.0f);
    if (((*(int *)((v0_0 + 0x4))) == -1)) goto L_C0281D0;
    v0_4 = (*(int *)((v0_0 + 0x4)));
    *(int *)((int)stk + 36) = v0_4;
    *(int *)((int)stk + 32) = 0xC095AE0;
    nlPrintf(0xC095AE0, v0_4);
    w0_2 = (((struct o8_float *)(v0_0))->v);
    *(float *)(((int)stk + 28)) = w0_2;
    *(int *)((int)stk + 24) = 0xC095AEC;
    nlPrintf(0xC095AEC, w0_2);
    w0_2 = (((struct oC_float *)(v0_0))->v);
    *(float *)(((int)stk + 20)) = w0_2;
    *(int *)((int)stk + 16) = 0xC095AFC;
    nlPrintf(0xC095AFC, w0_2);
    w0_2 = (((struct o10_float *)(v0_0))->v);
    *(float *)(((int)stk + 12)) = w0_2;
    *(int *)((int)stk + 8) = 0xC095B0C;
    nlPrintf(0xC095B0C, w0_2);
    v0_4 = (*(int *)((v0_0 + 0x14)));
    *(int *)((int)stk + 4) = v0_4;
    *(int *)((int)stk + 0) = 0xC095B1C;
    nlPrintf(0xC095B1C, v0_4);
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    *(unsigned int *)(((int)stk + 44)) = 0x0;
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    L_C02819A:;
    if (((int)(*(int *)(((int)stk + 48))) < (int)0x3)) goto L_C028124;
    if ((((*(int *)0xC288BE8) & 4) == 0)) goto L_C0281B4;
    nlObjPutSetFadeColor(w0_0, w0_1, w0_1);
    L_C0281B4:;
    nlPushMatrix(0x0);
    psgFrame(0xC22D60C);
    nlPopMatrix(0x1);
    v0_7 = ((ResetFadeColor()));
    L_C0281D8:;
    if (!(((int)(*(int *)((v0_1 + 0x0))) >= (int)0x2))) goto L_C028458;
    v0_4 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_4);
    w0_2 = (5.0f);
    w0_3 = (2000.0f);
    if ((v0_4 == 0)) goto L_C028212;
    if ((v0_7 == 1)) goto L_C02826C;
    if ((v0_7 != 2)) goto L_C0281FE;
    goto L_C0283B4;
    L_C028458:;
    return v0_7;
    L_C0283B4:;
    nlPushMatrix(0x0);
    if ((((*(int *)0xC288BE8) & 1) == 0)) goto L_C0283CC;
    nlObjPutSetFadeColor(w0_1, w0_1, w0_0);
    L_C0283CC:;
    if (((*(int *)(((v0_0 + 0x18) + (((*(int *)((v0_2 + 0x0))) - 2) << 2)))) == -1)) goto L_C0283F0;
    PutKyakuStopArea((*(int *)((((((*(int *)((v0_2 + 0x0))) - 2) << 2) + (v0_0 + 0x18)) + 0x0))));
    L_C0283F0:;
    ResetFadeColor();
    nlPopMatrix(0x1);
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)0xC095EB8);
    *(unsigned char *)((v0_3 + 0x1)) = (*(signed char *)0xC095EB9);
    *(unsigned char *)((v0_3 + 0x2)) = (*(signed char *)0xC095EBA);
    *(unsigned char *)((v0_3 + 0x3)) = (*(signed char *)0xC095EBB);
    *(unsigned char *)((v0_3 + 0x4)) = (*(signed char *)0xC095EBC);
    *(unsigned char *)((v0_3 + 0x5)) = (*(signed char *)0xC095EBD);
    *(unsigned short *)((v0_3 + 0x0)) = 0xC000;
    if (((*(int *)(((v0_0 + 0x18) + (((*(int *)((v0_2 + 0x0))) - 2) << 2)))) == -1)) goto L_C02844E;
    v0_0 = *(int *)((((((*(int *)((v0_2 + 0x0))) - 2) << 2) + (v0_0 + 0x18)) + 0x0));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D790) = *(struct mv3 *)(((short)((((v0_0 << 1) + v0_0) << 2) << 1) + 0xC22CF70)); }
    (((struct o30_float *)0xC22D764)->v) = (((((struct o30_float *)0xC22D764)->v)) + (*(float *)0xC028520));
    v0_7 = (0xC028520);
    goto L_C028458;
    L_C02844E:;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D790) = *(struct mv3 *)(0xC095EA0); }
    goto L_C028458;
    L_C0281FE:;
    if ((v0_7 != 3)) goto L_C028206;
    goto L_C0283B4;
    L_C028206:;
    if ((v0_7 != 4)) goto L_C02820E;
    goto L_C0283B4;
    L_C02820E:;
    goto L_C028458;
    L_C02826C:;
    *(unsigned short *)((v0_3 + 0x4)) = 0x0;
    *(unsigned short *)((v0_3 + 0x0)) = 0xF800;
    v0_8 = (0x0);
    if (((*(int *)((v0_1 + 0x0))) != 2)) goto L_C028288;
    *(unsigned short *)((v0_3 + 0x2)) = ((((*(short *)0xC288BE8) << 2) << 2) << 2);
    L_C028288:;
    nlPushMatrix(v0_8);
    nlTranslate(((((struct o0_float *)0xC22D610)->v)), ((((struct o4_float *)0xC22D610)->v)), ((((struct o8_float *)0xC22D610)->v)));
    nlRotateAY((unsigned short)(*(short *)((v0_3 + 0x2))));
    nlRotateAX((unsigned short)(*(short *)((v0_3 + 0x0))));
    (((struct o8_float *)0xC2885C8)->v) = w0_1;
    (((struct oC_float *)0xC2885C8)->v) = w0_2;
    (((struct o10_float *)0xC2885C8)->v) = 85.0f;
    nlCalcPoint(0xC2885D0, 0xC22D790);
    v0_1 = nlPopMatrix(0x1);
    *(unsigned int *)(((int)stk + 44)) = 0xC22CF6C;
    v0_7 = (v0_1);
    v0_4 = (0x0);
    L_C0283A6:;
    *(unsigned int *)(((int)stk + 40)) = v0_4;
    if (((int)v0_4 < (int)0x21)) goto L_C028374;
    goto L_C028458;
    L_C028374:;
    v0_1 = abs(((*(int *)(((*(int *)(((int)stk + 44))) + 0x10))) - (*(int *)((v0_0 + 0x14)))));
    (((struct o0_uint *)0xC2885C8)->v) = v0_1;
    v0_7 = (v0_1);
    if (((int)v0_1 >= (int)0x14)) goto L_C02839C;
    nlPushMatrix(0x0);
    PutKyakuStopArea((*(int *)(((int)stk + 40))));
    v0_7 = ((nlPopMatrix(0x1)));
    L_C02839C:;
    *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) + 0x18);
    v0_4 = (((*(int *)(((int)stk + 40))) + 0x1));
    goto L_C0283A6;
    L_C028212:;
    *(unsigned short *)((v0_3 + 0x4)) = 0x0;
    *(unsigned short *)((v0_3 + 0x0)) = 0xF900;
    *(unsigned short *)((v0_3 + 0x2)) = ((((*(short *)0xC288BE8) << 2) << 2) << 2);
    nlPushMatrix(0x0);
    nlTranslate(((((struct o0_float *)0xC22D610)->v)), ((((struct o4_float *)0xC22D610)->v)), ((((struct o8_float *)0xC22D610)->v)));
    nlRotateAY((unsigned short)(*(short *)((v0_3 + 0x2))));
    nlRotateAX((unsigned short)(*(short *)((v0_3 + 0x0))));
    (((struct o8_float *)0xC2885C8)->v) = w0_1;
    (((struct oC_float *)0xC2885C8)->v) = w0_2;
    (((struct o10_float *)0xC2885C8)->v) = 50.0f;
    nlCalcPoint(0xC2885D0, 0xC22D790);
    v0_7 = ((nlPopMatrix(0x1)));
    goto L_C028458;
    L_C028124:;
    FUN_0c0625e0(0xFFFF0000);
    v0_4 = (*(int *)((((v0_0 + 0x18) + (*(int *)(((int)stk + 40)))) + 0x0)));
    *(int *)((int)stk + 36) = v0_4;
    *(int *)((int)stk + 32) = 0xC095B28;
    nlPrintf(0xC095B28, v0_4);
    FUN_0c0625e0(0xFFFFFFFF);
    if (((*(int *)(((*(int *)(((int)stk + 40))) + (v0_0 + 0x18)))) == -1)) goto L_C028176;
    v0_4 = *(int *)((((v0_0 + 0x18) + (*(int *)(((int)stk + 44)))) + 0x0));
    v0_4 = (*(int *)(((short)((((v0_4 << 1) + v0_4) << 2) << 1) + 0xC22CF7C)));
    *(int *)((int)stk + 36) = v0_4;
    *(int *)((int)stk + 32) = 0xC095B34;
    nlPrintf(0xC095B34, v0_4);
    L_C028188:;
    *(unsigned int *)(((int)stk + 48)) = ((*(int *)(((int)stk + 48))) + 0x1);
    *(unsigned int *)(((int)stk + 44)) = ((*(int *)(((int)stk + 44))) + 0x4);
    *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x4);
    goto L_C02819A;
    L_C028176:;
    FUN_0c0625e0(0xFFFF0000);
    *(int *)((int)stk + 36) = 0xC095B40;
    nlPrintf(0xC095B40);
    FUN_0c0625e0(0xFFFFFFFF);
    goto L_C028188;
    L_C0281D0:;
    *(int *)((int)stk + 36) = 0xC095B7C;
    v0_7 = ((nlPrintf(0xC095B7C)));
    goto L_C0281D8;
    L_C0280B0:;
    FUN_0c0625e0(0xFFFFFFFF);
    goto L_C0280B4;
    L_C028038:;
    dbg_set_cursor_cell(0x1, ((((*(int *)((v0_2 + 0x0))) - 2) << 1) + 0x1F));
    if (((int)(*(int *)((v0_1 + 0x0))) < (int)0x3)) goto L_C0280A0;
    L_C02804E:;
    *(int *)((int)stk + 36) = 0xC095A64;
    nlPrintf(0xC095A64);
    v0_4 = (0xC095A64);
    L_C0280AA:;
    v0_4 = v0_4;
    *(int *)((int)stk + 36) = v0_4;
    nlPrintf(v0_4);
    goto L_C0280B0;
    L_C0280A0:;
    *(int *)((int)stk + 36) = 0xC095B78;
    nlPrintf(0xC095B78);
    v0_4 = (0xC095B78);
    goto L_C0280AA;
    L_C027FF8:;
    dbg_set_cursor_cell(0x1, 0x1A);
    if (((int)(*(int *)((v0_1 + 0x0))) < (int)0x3)) goto L_C02801E;
    *(int *)((int)stk + 36) = 0xC095A64;
    nlPrintf(0xC095A64);
    *(int *)((int)stk + 32) = 0xC095A64;
    nlPrintf(0xC095A64);
    goto L_C02804E;
    L_C02801E:;
    *(int *)((int)stk + 36) = 0xC095B78;
    nlPrintf(0xC095B78);
    *(int *)((int)stk + 32) = 0xC095B78;
    nlPrintf(0xC095B78);
    goto L_C0280A0;
    L_C027FE4:;
    dbg_set_cursor_cell(0x1, 0x18);
    if (((int)(*(int *)((v0_1 + 0x0))) >= (int)0x3)) goto L_C028018;
    v0_4 = (0xC095B78);
    L_C028030:;
    v0_4 = v0_4;
    *(int *)((int)stk + 36) = v0_4;
    nlPrintf(v0_4);
    goto L_C0280B0;
    L_C028018:;
    v0_4 = (0xC095A64);
    goto L_C028030;
    L_C027B84:;
    if ((v0_11 == 0)) goto L_C027B8E;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x1);
    goto L_C027B8E;
    L_C0278AA:;
    if ((v0_7 != 2)) goto L_C0278B2;
    w0_4 = (*(float *)((v0_6 + 0x0)));
    w0_4 = w0_4 + w0_1 * w0_3;
    *(float *)((v0_6 + 0x0)) = w0_4;
    if ((!(w0_4 > w0_2))) goto L_C027C24;
    *(unsigned int *)((v0_2 + 0x0)) = ((int)((int)((*(int *)((v0_2 + 0x0))) + 0x1) % (int)0x5));
    *(float *)((v0_6 + 0x0)) = w0_0;
    L_C027C24:;
    if ((!(0.0f > (*(float *)((v0_6 + 0x0)))))) goto L_C027C3E;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) - 1);
    *(float *)((v0_6 + 0x0)) = w0_0;
    if (((int)(*(int *)((v0_2 + 0x0))) >= 0)) goto L_C027C3E;
    *(unsigned int *)((v0_2 + 0x0)) = 0x4;
    L_C027C3E:;
    if ((((((struct o1C_int *)0xC22D5B4)->v)) == 0)) goto L_C027C4C;
    *(unsigned int *)((v0_1 + 0x0)) = 0x0;
    goto L_C027FB8;
    L_C027C4C:;
    if (!((((((struct o18_int *)0xC22D5B4)->v)) == 0))) goto L_C027DF8;
    goto L_C027FB8;
    L_C027DF8:;
    v0_4 = (((*(int *)((v0_1 + 0x0))) + 0x1));
    L_C027FB6:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_4;
    goto L_C027FB8;
    L_C0278B2:;
    if ((v0_7 != 3)) goto L_C0278BA;
    v0_8 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_8);
    if ((v0_8 == 0)) goto L_C027C70;
    if ((v0_7 == 1)) goto L_C027C70;
    if ((v0_7 == 2)) goto L_C027C70;
    if ((v0_7 == 3)) goto L_C027C70;
    L_C027C70:;
    *(float *)((v0_6 + 0x0)) = w0_0;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x1);
    L_C027C78:;
    v0_9 = (((struct o2_short *)0xC25D946)->v);
    v0_10 = *(int *)((v0_2 + 0x0));
    v0_7 = (v0_10);
    v0_8 = (((((struct o18_int *)0xC22D5B4)->v)));
    w0_3 = ((float)v0_9);
    FPUL_ = (v0_9);
    if ((v0_10 == 0)) goto L_C027CAA;
    if ((v0_7 == 1)) goto L_C027D26;
    if (!((v0_7 != 2))) goto L_C027DF4;
    if ((v0_7 != 3)) goto L_C027C9E;
    goto L_C027DF4;
    L_C027DF4:;
    if ((v0_8 == 0)) goto L_C027E44;
    goto L_C027DF8;
    L_C027E44:;
    w0_4 = (*(float *)((v0_6 + 0x0)));
    w0_4 = w0_4 + w0_1 * w0_3;
    *(float *)((v0_6 + 0x0)) = w0_4;
    if ((!(w0_4 > w0_2))) goto L_C027E6C;
    v0_4 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((((v0_4 - 2) << 2) + (v0_0 + 0x18)) + 0x0)) = ((int)((int)((*(int *)(((((v0_4 - 2) << 2) + (v0_0 + 0x18)) + 0x0))) + 0x1) % (int)0x21));
    *(float *)((v0_6 + 0x0)) = w0_0;
    L_C027E6C:;
    if ((0.0f > (*(float *)((v0_6 + 0x0))))) goto L_C027E78;
    goto L_C027FB8;
    L_C027E78:;
    v0_4 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((((v0_4 - 2) << 2) + (v0_0 + 0x18)) + 0x0)) = ((*(int *)(((((v0_4 - 2) << 2) + (v0_0 + 0x18)) + 0x0))) - 1);
    *(float *)((v0_6 + 0x0)) = w0_0;
    if (((int)(*(int *)((((((*(int *)((v0_2 + 0x0))) - 2) << 2) + (v0_0 + 0x18)) + 0x0))) < (int)0xFFFFFFFF)) goto L_C027EA4;
    goto L_C027FB8;
    L_C027EA4:;
    *(unsigned int *)((((((*(int *)((v0_2 + 0x0))) - 2) << 2) + (v0_0 + 0x18)) + 0x0)) = 0x20;
    goto L_C027FB8;
    L_C027C9E:;
    if ((v0_7 != 4)) goto L_C027CA6;
    goto L_C027DF4;
    L_C027CA6:;
    goto L_C027FB8;
    L_C027D26:;
    if ((v0_8 == 0)) goto L_C027D32;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x1);
    L_C027DDA:;
    Psg_SetPosPtrSet(0xC22D60C, (v0_0 + 0x8));
    { struct mv3 { int w[3]; }; *(struct mv3 *)((v0_0 + 0x8)) = *(struct mv3 *)(0xC22D610); }
    goto L_C027FB8;
    L_C027D32:;
    if ((((((struct o14_int *)0xC22D5B4)->v)) == 0)) goto L_C027DDA;
    *(int *)((int)stk + 36) = (0x8 + v0_0);
    w0_1 = ((nlSin(((unsigned short)(*(short *)((v0_3 + 0x2))) + 0x8000))) * (float)((((struct o2_short *)0xC25D946)->v)));
    w0_1 = (-(w0_1 * 0.049999997f));
    (((struct o8_float *)(v0_0))->v) = (((((struct o8_float *)(v0_0))->v)) + w0_1);
    *(int *)((int)stk + 36) = (0x10 + v0_0);
    w0_1 = ((nlCos(((unsigned short)(*(short *)((v0_3 + 0x2))) + 0x8000))) * (float)((((struct o2_short *)0xC25D946)->v)));
    w0_1 = (-(w0_1 * 0.049999997f));
    (((struct o10_float *)(v0_0))->v) = (((((struct o10_float *)(v0_0))->v)) + w0_1);
    *(int *)((int)stk + 36) = (0x8 + v0_0);
    w0_1 = ((nlCos(((unsigned short)(*(short *)((v0_3 + 0x2))) + 0x8000))) * (float)((((struct o0_short *)0xC25D946)->v)));
    w0_1 = (-(w0_1 * 0.049999997f));
    (((struct o8_float *)(v0_0))->v) = (((((struct o8_float *)(v0_0))->v)) + w0_1);
    *(int *)((int)stk + 36) = (v0_0 + 0x10);
    w0_1 = nlSin(((unsigned short)(*(short *)((v0_3 + 0x2))) + 0x8000));
    v0_6 = (((struct o0_short *)0xC25D946)->v);
    w0_1 = (w0_1 * (float)v0_6);
    w0_2 = ((((struct o10_float *)(v0_0))->v));
    w0_2 = w0_2 + 0.049999997f * w0_1;
    (((struct o10_float *)(v0_0))->v) = w0_2;
    FPUL_ = (v0_6);
    goto L_C027DDA;
    L_C027CAA:;
    if ((v0_8 == 0)) goto L_C027CB2;
    goto L_C027DF8;
    L_C027CB2:;
    w0_4 = (*(float *)((v0_6 + 0x0)));
    w0_4 = w0_4 + w0_1 * w0_3;
    *(float *)((v0_6 + 0x0)) = w0_4;
    if ((!(((((struct o0_float *)0xC22D764)->v)) > w0_2))) goto L_C027CEA;
    *(unsigned int *)((v0_0 + 0x4)) = ((int)((int)((*(int *)((v0_0 + 0x4))) + 0x1) % (int)0x24));
    *(float *)((v0_6 + 0x0)) = w0_0;
    Psg_Init(0xC22D60C, (*(int *)((((*(int *)((v0_0 + 0x4))) << 2) + 0xC0959A8))), 0x0);
    Psg_SetPosPtrSet(0xC22D60C, (v0_0 + 0x8));
    L_C027CEA:;
    if ((0.0f > (*(float *)((v0_6 + 0x0))))) goto L_C027CF6;
    goto L_C027FB8;
    L_C027CF6:;
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) - 1);
    *(float *)((v0_6 + 0x0)) = w0_0;
    v0_4 = (0x0);
    if (((int)(*(int *)((v0_0 + 0x4))) >= 0)) goto L_C027D0A;
    *(unsigned int *)((v0_0 + 0x4)) = 0x23;
    L_C027D0A:;
    Psg_Init(0xC22D60C, (*(int *)((((*(int *)((v0_0 + 0x4))) << 2) + 0xC0959A8))), v0_4);
    Psg_SetPosPtrSet(0xC22D60C, (v0_0 + 0x8));
    goto L_C027FB8;
    L_C0278BA:;
    if ((v0_7 != 4)) goto L_C0278C2;
    goto L_C027C78;
    L_C0278C2:;
    if ((v0_7 != 5)) goto L_C0278CA;
    if ((v0_11 == 0)) goto L_C027EC4;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x1);
    L_C027F16:;
    dbg_set_cursor_cell(0x1, 0x28);
    FUN_0c0625e0(0xFFFF0000);
    v0_4 = ((((struct oC_int *)0xC22D764)->v));
    *(int *)((int)stk + 36) = v0_4;
    *(int *)((int)stk + 32) = 0xC095AAC;
    nlPrintf(0xC095AAC, v0_4);
    goto L_C027F32;
    L_C027EC4:;
    if ((v0_8 == 0)) goto L_C027F16;
    if (((*(int *)0xC22CB20) != 1)) goto L_C027EF2;
    v0_4 = (((struct oC_short *)0xC22D764)->v);
    { struct mv12 { int w[12]; }; *(struct mv12 *)(v0_0) = *(struct mv12 *)(((short)((((v0_4 << 1) + v0_4) << 2) << 2) + 0xC1698C0)); }
    L_C027F10:;
    *(float *)((v0_6 + 0x0)) = w0_0;
    *(unsigned int *)((v0_1 + 0x0)) = 0x2;
    goto L_C027F16;
    L_C027EF2:;
    v0_4 = (((struct oC_short *)0xC22D764)->v);
    { struct mv12 { int w[12]; }; *(struct mv12 *)(v0_0) = *(struct mv12 *)(((short)((((v0_4 << 1) + v0_4) << 2) << 2) + 0xC166AA0)); }
    goto L_C027F10;
    L_C0278CA:;
    if ((v0_7 != 6)) goto L_C0278D2;
    *(int *)((int)stk + 36) = (v0_0 + 0x8);
    getNearLineIndex(0x0, ((((struct o0_int *)0xC29FA60)->v)), ((((struct o4_int *)0xC29FA60)->v)), (v0_0 + 0x14), (v0_0 + 0x8), w0_2);
    v0_4 = (((struct oC_short *)0xC22D764)->v);
    v0_8 = ((short)((((v0_4 << 1) + v0_4) << 2) << 2));
    if (((*(int *)0xC22CB20) != 1)) goto L_C027F82;
    { struct mv12 { int w[12]; }; *(struct mv12 *)((0xC1698C0 + v0_8)) = *(struct mv12 *)(v0_0); }
    L_C027F8E:;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x1);
    FUN_0c0625e0(0xFFFF0000);
    dbg_set_cursor_cell(0x1, 0x28);
    *(int *)((int)stk + 36) = 0xC095AC0;
    nlPrintf(0xC095AC0);
    v0_8 = (0xFFFFFFFF);
    goto L_C027FAA;
    L_C027F82:;
    { struct mv12 { int w[12]; }; *(struct mv12 *)((0xC166AA0 + v0_8)) = *(struct mv12 *)(v0_0); }
    goto L_C027F8E;
    L_C0278D2:;
    if ((v0_7 != 7)) goto L_C0278DA;
    *(float *)((v0_6 + 0x0)) = w0_0;
    v0_4 = (0x2);
    goto L_C027FB6;
    L_C0278DA:;
    goto L_C027FB8;
    L_C027988:;
    w0_4 = (*(float *)((v0_6 + 0x0)));
    w0_4 = w0_4 + 0.0799999982f * w0_3;
    *(float *)((v0_6 + 0x0)) = w0_4;
    w0_1 = (0.0799999982f);
    w0_1 = (800.0f);
    if ((!(w0_4 > w0_2))) goto L_C027A40;
    v0_8 = ((((((struct oC_int *)0xC22D764)->v)) + 0x1));
    if (((*(int *)0xC22CB20) != 1)) goto L_C0279B4;
    v0_7 = (((int)((int)v0_8 % (int)0xCA)));
    L_C0279BC:;
    (((struct oC_uint *)0xC22D764)->v) = v0_7;
    *(float *)((v0_6 + 0x0)) = w0_0;
    if (((*(int *)0xC22CB20) != 1)) goto L_C0279EA;
    v0_4 = (((struct oC_short *)0xC22D764)->v);
    { struct mv12 { int w[12]; }; *(struct mv12 *)(v0_0) = *(struct mv12 *)(((short)((((v0_4 << 1) + v0_4) << 2) << 2) + 0xC1698C0)); }
    L_C027A06:;
    Psg_Init(0xC22D60C, (*(int *)((((*(int *)((v0_0 + 0x4))) << 2) + 0xC0959A8))), 0x0);
    Psg_SetPosPtrSet(0xC22D60C, (v0_0 + 0x8));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D790) = *(struct mv3 *)(0xC22D610); }
    (((struct o30_float *)0xC22D764)->v) = (((((struct o30_float *)0xC22D764)->v)) + w0_1);
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)0xC095EB8);
    *(unsigned char *)((v0_3 + 0x1)) = (*(signed char *)0xC095EB9);
    *(unsigned char *)((v0_3 + 0x2)) = (*(signed char *)0xC095EBA);
    *(unsigned char *)((v0_3 + 0x3)) = (*(signed char *)0xC095EBB);
    *(unsigned char *)((v0_3 + 0x4)) = (*(signed char *)0xC095EBC);
    *(unsigned char *)((v0_3 + 0x5)) = (*(signed char *)0xC095EBD);
    *(unsigned short *)((v0_3 + 0x0)) = 0xC000;
    L_C027A40:;
    if ((!(0.0f > (*(float *)((v0_6 + 0x0)))))) goto L_C027B40;
    (((struct oC_uint *)0xC22D764)->v) = (((((struct oC_int *)0xC22D764)->v)) - 1);
    *(float *)((v0_6 + 0x0)) = w0_0;
    if (((int)((((struct oC_int *)0xC22D764)->v)) >= 0)) goto L_C027AC2;
    if (((*(int *)0xC22CB20) != 1)) goto L_C027ABC;
    (((struct oC_uint *)0xC22D764)->v) = 0xC9;
    L_C027AC2:;
    if (((*(int *)0xC22CB20) != 1)) goto L_C027AEA;
    v0_4 = (((struct oC_short *)0xC22D764)->v);
    { struct mv12 { int w[12]; }; *(struct mv12 *)(v0_0) = *(struct mv12 *)(((short)((((v0_4 << 1) + v0_4) << 2) << 2) + 0xC1698C0)); }
    L_C027B06:;
    Psg_Init(0xC22D60C, (*(int *)((((*(int *)((v0_0 + 0x4))) << 2) + 0xC0959A8))), 0x0);
    Psg_SetPosPtrSet(0xC22D60C, (v0_0 + 0x8));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D790) = *(struct mv3 *)(0xC22D610); }
    (((struct o30_float *)0xC22D764)->v) = (((((struct o30_float *)0xC22D764)->v)) + w0_1);
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)0xC095EB8);
    *(unsigned char *)((v0_3 + 0x1)) = (*(signed char *)0xC095EB9);
    *(unsigned char *)((v0_3 + 0x2)) = (*(signed char *)0xC095EBA);
    *(unsigned char *)((v0_3 + 0x3)) = (*(signed char *)0xC095EBB);
    *(unsigned char *)((v0_3 + 0x4)) = (*(signed char *)0xC095EBC);
    *(unsigned char *)((v0_3 + 0x5)) = (*(signed char *)0xC095EBD);
    *(unsigned short *)((v0_3 + 0x0)) = 0xC000;
    L_C027B40:;
    if ((((((struct o1C_int *)0xC22D5B4)->v)) == 0)) goto L_C027B58;
    (((struct o0_uint *)0xC22D5B4)->v) = 0x0;
    *(unsigned int *)0xC22D7B0 = 0x0;
    v0_7 = (0xC22D5B4);
    goto L_C028458;
    L_C027B58:;
    v0_11 = (0x28);
    if ((((((struct o18_int *)0xC22D5B4)->v)) == 0)) goto L_C027B68;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) + 0x1);
    L_C027B68:;
    dbg_set_cursor_cell(0x1, v0_11);
    FUN_0c0625e0(0xFFFF0000);
    *(int *)((int)stk + 36) = 0xC095B4C;
    *(unsigned int *)(((int)stk + 36)) = 0xC095B4C;
    goto L_C027F36;
    L_C027AEA:;
    v0_4 = (((struct oC_short *)0xC22D764)->v);
    { struct mv12 { int w[12]; }; *(struct mv12 *)(v0_0) = *(struct mv12 *)(((short)((((v0_4 << 1) + v0_4) << 2) << 2) + 0xC166AA0)); }
    goto L_C027B06;
    L_C027ABC:;
    (((struct oC_uint *)0xC22D764)->v) = 0xF5;
    goto L_C027AC2;
    L_C0279EA:;
    v0_4 = (((struct oC_short *)0xC22D764)->v);
    { struct mv12 { int w[12]; }; *(struct mv12 *)(v0_0) = *(struct mv12 *)(((short)((((v0_4 << 1) + v0_4) << 2) << 2) + 0xC166AA0)); }
    goto L_C027A06;
    L_C0279B4:;
    v0_7 = (((int)((int)v0_8 % (int)0xF6)));
    goto L_C0279BC;
}
