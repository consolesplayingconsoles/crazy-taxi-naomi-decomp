/* Straight-line functions with calls and guards (batch gen_ev): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
extern float BigOneKeyValue();
int GetCollision2D(int, float);
int CheckColliWall(int, float);
int FUN_0c035ed0(int, int, int, int, int, int, int);
int FUN_0c036c90(int, int);
int CableControlInit(int);
int signalInit(int);
int Sound_Request(int, int);
int nlArcTan2(float, float);
float nlFloor(float);
int nlScaleUnitVector(int, int, float);
int nlObjPutUseViewMatrix(int);
int GetRotVec(int);
int HomingAngle1(int, int, float);
int MultiRot4Vec(int);
extern float _builtin_sqrtf(float);
int extRand(void);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetPushedMatrix(int);
float nlInnerProduct(int, int);
float nlLength(int, int);
int nlOuterProduct(int, int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotate(int, int);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlScaleVector(int, int, float);
float nlScalor(int);
float nlScalor2(int);
int nlSubVector(int, int);
int nlSubVector3op(int, int, int);
int nlTranslateNV(int);
int nlTranslateV(int);
float FUN_0c05d354(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_0c036806(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int SetObjFly(int a4, int a5, int a6, int a7);

float FUN_0c05d354(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[26];
    register int t168;
    register int t3;
    register int t65;
    register int t117;
    register float u44;
    register float u94;
    register float u145;
    register float u184;
    register float u36;
    register float u37;
    register float u38;
    register float u39;
    register int t63;
    register int t64;
    register int t73;
    register int t77;
    register float u86;
    register float u87;
    register float u88;
    register float u89;
    register int t115;
    register int t116;
    register int t125;
    register int t129;
    register float u137;
    register float u138;
    register float u139;
    register float u140;
    register int t169;
    register int t177;
    register float u185;
    register float t186;
    register float u14;
    register float u18;
    register float u42;
    register float u43;
    register float u92;
    register float u93;
    register float u143;
    register float u144;
    register float u187;
    register float u197;

    { struct mv9 { int w[9]; }; *(struct mv9 *)((((int)stk + 0) + 0x44)) = *(struct mv9 *)(0xC158D58); }
    t3 = *(int *)(((*(int *)(((*(int *)0xC1AB2C8) + 0x4))) + 0x4));
    if (((((struct o0_int *)0xC2A7FEC)->v)) != 0) {
    } else {
        *(float *)(((int)stk + 56)) = (((float (*)(int, int, int, int, float, float, float, float, float, float, float, float))(BigOneKeyValue))(0xC1AA020, 0x2, a6, a7, ((((struct o1C_float *)0xC2A7FEC)->v)), f5, f6, f7, f8, f9, f10, f11));
        *(float *)(((int)stk + 60)) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1A9FE0, 0x4, ((((struct o1C_float *)0xC2A7FEC)->v))));
        *(float *)(((int)stk + 64)) = (*(float *)(((int)stk + 56)));
        nlSubVector3op((((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x38), 0xC2A7FF0);
        nlScaleVector((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x2C), 0.0749999955f);
        nlAddVector(0xC2A7FF0, (((int)stk + 0) + 0x38));
        u14 = (((((float (*)(int, int, float))(BigOneKeyValue))(0xC1A9F80, 0x4, ((((struct o1C_float *)0xC2A7FEC)->v)))) * 65536.0f) / 360.0f);
        HomingAngle1((0xFFFF & (int)(u14 + 0.5f)), 0xC2A7FFC, 0.0749999955f);
        u18 = (((((float (*)(int, int, float))(BigOneKeyValue))(0xC1A9FC0, 0x2, ((((struct o1C_float *)0xC2A7FEC)->v)))) * 65536.0f) / 360.0f);
        HomingAngle1((0xFFFF & (int)(u18 + 0.5f)), 0xC2A8000, 0.0749999955f);
        (((struct o18_uint *)0xC2A7FEC)->v) = ((((struct o14_int *)0xC2A7FEC)->v));
        nlPushUnitMatrix();
        nlRotateAZ(((((struct o18_int *)0xC2A7FEC)->v)));
        nlRotateAY(((((struct o14_int *)0xC2A7FEC)->v)));
        nlRotateAX(((((struct o10_int *)0xC2A7FEC)->v)));
        nlPushMatrix(0x0);
        nlCalcPoint((((int)stk + 0) + 0x5C), (((int)stk + 0) + 0x20));
        (((struct o14_float *)(((int)stk + 0)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA040, 0x2, ((((struct o1C_float *)0xC2A7FEC)->v))));
        (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA060, 0x6, ((((struct o1C_float *)0xC2A7FEC)->v))));
        (((struct o8_float *)((((int)stk + 0) + 0x14)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA0C0, 0x5, ((((struct o1C_float *)0xC2A7FEC)->v))));
        u36 = *(float *)(((int)stk + 32));
        u37 = *(float *)(((int)stk + 40));
        u38 = (((struct o8_float *)((((int)stk + 0) + 0x14)))->v);
        u39 = (((struct o14_float *)(((int)stk + 0)))->v);
        u42 = (u39 - u36);
        u43 = (u39 - u36);
        u44 = ((u38 - u37) * (u38 - u37));
        u44 = u44 + u42 * u43;
        *(unsigned int *)(((int)stk + 4)) = ((nlArcTan2((((((struct o4_float *)((((int)stk + 0) + 0x14)))->v)) - (*(float *)(((int)stk + 36)))), _builtin_sqrtf(u44))) - ((((struct o10_int *)0xC2A7FEC)->v)));
        *(unsigned int *)(((int)stk + 0)) = ((nlArcTan2((((((struct o14_float *)(((int)stk + 0)))->v)) - (*(float *)(((int)stk + 32)))), (((((struct o8_float *)((((int)stk + 0) + 0x14)))->v)) - (*(float *)(((int)stk + 40)))))) - ((((struct o14_int *)0xC2A7FEC)->v)));
        HomingAngle1((*(int *)(((int)stk + 4))), 0xC2A8010, 0.0749999955f);
        HomingAngle1((*(int *)(((int)stk + 0))), 0xC2A8014, 0.0749999955f);
        nlTranslateV((((int)stk + 0) + 0x5C));
        nlRotateAY(((((struct o28_int *)0xC2A7FEC)->v)));
        nlRotateAX(((((struct o24_int *)0xC2A7FEC)->v)));
        nlTranslateNV((((int)stk + 0) + 0x5C));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        for (;;) {
            t63 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 4)) = ((t63 << 2) + 0xC1A9EA4);
            t64 = *(int *)((((t63 << 2) + 0xC1A9EA4) + 0x0));
            t65 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 8)) = ((short)((((t65 << 1) + t65) << 2) << 1) + 0xC2A802C);
            nlCalcPoint(((short)((((t65 << 1) + t65) << 2) << 1) + 0xC2A802C), (((((t64 << 1) + t64) << 2) << 1) + t3));
            t73 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
            nlCalcVector(((*(int *)(((int)stk + 8))) + 0xC), ((((((t73 << 1) + t73) << 2) << 1) + t3) + 0xC));
            t77 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t77 + 0x1);
            if ((unsigned int)(t77 + 0x1) >= (unsigned int)0x19) {
                break;
            }
        }
        nlGetPushedMatrix(0x0);
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x44);
        nlCalcPoint((((int)stk + 0) + 0x44), (((int)stk + 0) + 0x20));
        (((struct o14_float *)(((int)stk + 0)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA110, 0x2, ((((struct o1C_float *)0xC2A7FEC)->v))));
        (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA130, 0x6, ((((struct o1C_float *)0xC2A7FEC)->v))));
        (((struct o8_float *)((((int)stk + 0) + 0x14)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA190, 0x6, ((((struct o1C_float *)0xC2A7FEC)->v))));
        u86 = *(float *)(((int)stk + 32));
        u87 = *(float *)(((int)stk + 40));
        u88 = (((struct o8_float *)((((int)stk + 0) + 0x14)))->v);
        u89 = (((struct o14_float *)(((int)stk + 0)))->v);
        u92 = (u89 - u86);
        u93 = (u89 - u86);
        u94 = ((u88 - u87) * (u88 - u87));
        u94 = u94 + u92 * u93;
        *(unsigned int *)(((int)stk + 12)) = ((nlArcTan2((((((struct o4_float *)((((int)stk + 0) + 0x14)))->v)) - (*(float *)(((int)stk + 36)))), _builtin_sqrtf(u94))) - ((((struct o10_int *)0xC2A7FEC)->v)));
        *(unsigned int *)(((int)stk + 4)) = ((nlArcTan2((((((struct o14_float *)(((int)stk + 0)))->v)) - (*(float *)(((int)stk + 32)))), ((-((((struct o8_float *)((((int)stk + 0) + 0x14)))->v))) + (*(float *)(((int)stk + 40)))))) - ((((struct o14_int *)0xC2A7FEC)->v)));
        HomingAngle1((*(int *)(((int)stk + 12))), 0xC2A8018, 0.0749999955f);
        HomingAngle1((*(int *)(((int)stk + 4))), 0xC2A801C, 0.0749999955f);
        nlTranslateV((*(int *)(((int)stk + 0))));
        nlRotateAY(((((struct o30_int *)0xC2A7FEC)->v)));
        nlRotateAX(((((struct o2C_int *)0xC2A7FEC)->v)));
        nlTranslateNV((*(int *)(((int)stk + 0))));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        for (;;) {
            t115 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 8)) = ((t115 << 2) + 0xC1A9F08);
            t116 = *(int *)((((t115 << 2) + 0xC1A9F08) + 0x0));
            t117 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 16)) = ((signed char)((((t117 << 1) + t117) << 2) << 1) + 0xC2A8284);
            nlCalcPoint(((signed char)((((t117 << 1) + t117) << 2) << 1) + 0xC2A8284), (((((t116 << 1) + t116) << 2) << 1) + t3));
            t125 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
            nlCalcVector(((*(int *)(((int)stk + 16))) + 0xC), ((((((t125 << 1) + t125) << 2) << 1) + t3) + 0xC));
            t129 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t129 + 0x1);
            if ((unsigned int)(t129 + 0x1) >= (unsigned int)0x4) {
                break;
            }
        }
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x50);
        nlCalcPoint((((int)stk + 0) + 0x50), (((int)stk + 0) + 0x20));
        (((struct o14_float *)(((int)stk + 0)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA1F0, 0x2, ((((struct o1C_float *)0xC2A7FEC)->v))));
        (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA210, 0x8, ((((struct o1C_float *)0xC2A7FEC)->v))));
        (((struct o8_float *)((((int)stk + 0) + 0x14)))->v) = (((float (*)(int, int, float))(BigOneKeyValue))(0xC1AA290, 0x7, ((((struct o1C_float *)0xC2A7FEC)->v))));
        u137 = *(float *)(((int)stk + 32));
        u138 = *(float *)(((int)stk + 40));
        u139 = (((struct o8_float *)((((int)stk + 0) + 0x14)))->v);
        u140 = (((struct o14_float *)(((int)stk + 0)))->v);
        u143 = (u140 - u137);
        u144 = (u140 - u137);
        u145 = ((u139 - u138) * (u139 - u138));
        u145 = u145 + u143 * u144;
        *(unsigned int *)(((int)stk + 8)) = (((nlArcTan2((((((struct o4_float *)((((int)stk + 0) + 0x14)))->v)) - (*(float *)(((int)stk + 36)))), _builtin_sqrtf(u145))) - ((((struct o10_int *)0xC2A7FEC)->v))) - (*(int *)(((int)stk + 12))));
        *(unsigned int *)(((int)stk + 4)) = (((nlArcTan2((((((struct o14_float *)(((int)stk + 0)))->v)) - (*(float *)(((int)stk + 32)))), ((-((((struct o8_float *)((((int)stk + 0) + 0x14)))->v))) + (*(float *)(((int)stk + 40)))))) - ((((struct o14_int *)0xC2A7FEC)->v))) - (*(int *)(((int)stk + 4))));
        HomingAngle1((*(int *)(((int)stk + 8))), 0xC2A8020, 0.0749999955f);
        HomingAngle1((*(int *)(((int)stk + 4))), 0xC2A8024, 0.0749999955f);
        nlTranslateV((*(int *)(((int)stk + 0))));
        nlRotateAY(((((struct o38_int *)0xC2A7FEC)->v)));
        nlRotateAX(((((struct o34_int *)0xC2A7FEC)->v)));
        nlTranslateNV((*(int *)(((int)stk + 0))));
        t168 = 0x0;
        for (;;) {
            *(unsigned int *)(((int)stk + 4)) = ((t168 << 2) + 0xC1A9F18);
            t169 = *(int *)((((t168 << 2) + 0xC1A9F18) + 0x0));
            *(unsigned int *)(((int)stk + 0)) = ((short)((((t168 << 1) + t168) << 2) << 1) + 0xC2A82E4);
            nlCalcPoint(((short)((((t168 << 1) + t168) << 2) << 1) + 0xC2A82E4), (((((t169 << 1) + t169) << 2) << 1) + t3));
            t177 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
            nlCalcVector(((*(int *)(((int)stk + 0))) + 0xC), ((((((t177 << 1) + t177) << 2) << 1) + t3) + 0xC));
            t168 = (t168 + 0x1);
            if ((unsigned int)t168 >= (unsigned int)0x10) {
                break;
            }
        }
        nlPopMatrix(0x2);
        (((struct o1C_float *)0xC2A7FEC)->v) = (((((struct o1C_float *)0xC2A7FEC)->v)) + ((((struct o20_float *)0xC2A7FEC)->v)));
        u184 = *(float *)0xC05D960;
        u185 = (((struct o1C_float *)0xC2A7FEC)->v);
        t186 = nlFloor((u185 / u184));
        u187 = (t186 * u184);
        (((struct o1C_float *)0xC2A7FEC)->v) = (u185 - u187);
        u197 = (t186 * u184);
    }
    return u197;
}

float FUN_0c036806(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[13];

    int R7;
    register int v0_6;
    register int v0_5;
    register int v0_0;
    register int v0_8;
    register int v0_2;
    register int v0_3;
    register int v0_7;
    register int v0_1;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register int v0_10;
    register int v0_11;
    register float F0;
    register int v0_9;
    v0_6 = a4;
    v0_7 = a5;
    w0_0 = f4;
    w0_1 = f10;
    *(unsigned int *)(((int)stk + 24)) = v0_7;
    *(unsigned int *)(((int)stk + 40)) = 0x3;
    *(unsigned int *)(((int)stk + 36)) = 0x11D;
    w0_0 = (w0_0);
    if ((v0_6 != 0)) goto L_C0368BC;
    v0_0 = *(int *)(((int)stk + 40));
    v0_7 = (v0_0);
    v0_8 = ((((v0_0 << 2) << 1) + 0xC29FAB4));
    L_C036894:;
    if (((int)v0_7 < (int)(*(int *)(((int)stk + 36))))) goto L_C036878;
    FUN_0c036c90(0xFFFFFFFF, 0x0);
    v0_2 = (0xC03B918);
    v0_0 = (0x22);
    v0_5 = (0x0);
    L_C0368AE:;
    if (((int)v0_5 < (int)v0_0)) goto L_C0368A8;
    v0_8 = ((CableControlInit(0x0)));
    L_C036C78:;
    return F0;
    L_C0368A8:;
    signalInit(v0_5);
    v0_5 = ((v0_5 + 0x1));
    goto L_C0368AE;
    L_C036878:;
    (((struct oC_uint *)0xC29FAA4)->v) = 0x0;
    v0_6 = (0x2);
    R7 = (v0_8);
    L_C03688C:;
    if ((v0_6 != 0)) goto L_C036884;
    v0_7 = ((v0_7 + 0x1));
    v0_8 = ((v0_8 + 0x8));
    goto L_C036894;
    L_C036884:;
    *(unsigned int *)((R7 + 0x0)) = 0x0;
    v0_6 = ((v0_6 - 1));
    R7 = ((R7 + 0x4));
    goto L_C03688C;
    L_C0368BC:;
    v0_0 = (((struct oC_int *)0xC29FAA4)->v);
    (((struct oC_uint *)0xC29FAA4)->v) = (v0_0 + 0x1);
    (((struct oC_uint *)0xC29FAA4)->v) = ((v0_0 + 0x1) & 0x1);
    v0_0 = *(int *)(((int)stk + 40));
    *(unsigned int *)(((int)stk + 28)) = ((v0_0 << 2) << 1);
    *(unsigned int *)(((int)stk + 12)) = ((((v0_0 << 1) + v0_0) << 2) + 0xC14640C);
    *(unsigned int *)(((int)stk + 32)) = ((v0_0 << 2) << 1);
    v0_8 = (0xC14640C);
    v0_3 = (v0_0);
    L_C03699C:;
    if (((int)v0_3 < (int)(*(int *)(((int)stk + 36))))) goto L_C0368E6;
    v0_0 = ((*(int *)(((int)stk + 40))));
    L_C036C6E:;
    if (((int)v0_0 >= (int)(*(int *)(((int)stk + 36))))) goto L_C036C78;
    v0_2 = *(int *)((((((v0_0 << 1) + v0_0) << 2) + 0xC14640C) + 0x8));
    *(volatile int *)((((((v0_0 << 1) + v0_0) << 2) + 0xC14640C) + 0x0));
    v0_1 = *(int *)((((((v0_0 << 1) + v0_0) << 2) + 0xC14640C) + 0x4));
    v0_3 = *(int *)((0xC1448BC + ((((int)(*(int *)((v0_2 + 0x0))) >> 8) & 0xF) << 2)));
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    v0_2 = (v0_3);
    v0_6 = (0x8);
    v0_1 = (v0_1);
    if (((int)v0_3 <= (int)0x8)) goto L_C036A02;
    v0_3 = (((struct o0_int *)0xC29FAA4)->v);
    v0_7 = ((v0_2 - v0_3));
    if (((int)(v0_2 - v0_3) >= (int)v0_6)) goto L_C0369FC;
    v0_8 = (v0_6);
    L_C036A00:;
    *(unsigned int *)(((int)stk + 12)) = v0_8;
    L_C036A02:;
    if ((((*(int *)(((*(int *)(((((v0_0 << 1) + v0_0) << 2) + 0xC146414))) + 0x0))) & 0x1000) == 0)) goto L_C036A1E;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) << 1);
    L_C036A1E:;
    *(unsigned int *)(((int)stk + 28)) = (0xC29FAB4 + (short)((short)((((struct oC_short *)0xC29FAA4)->v)) * (short)0x920));
    *(unsigned int *)(((int)stk + 32)) = ((v0_0 << 2) << 1);
    *(unsigned int *)(((int)stk + 40)) = (((v0_0 << 2) << 1) + (*(int *)(((int)stk + 28))));
    *(unsigned int *)(((int)stk + 48)) = ((((v0_0 << 1) + v0_0) << 2) + 0xC14640C);
    v0_8 = (0xC14640C);
    v0_4 = (0x0);
    v0_3 = (0x0);
    v0_2 = (0x0);
    L_C036C62:;
    if (((int)v0_3 >= (int)0x2)) goto L_C036C6C;
    v0_5 = *(int *)(((int)stk + 40));
    v0_8 = (v0_5);
    if (!((((*(int *)(((v0_3 << 2) + v0_5))) & ((int)0x1 << (int)v0_4)) != 0))) goto L_C036C50;
    if ((v0_4 == 0)) goto L_C036A7A;
    v0_6 = (v0_0);
    v0_7 = (v0_3);
    v0_8 = ((v0_4 - 1));
    goto L_C036ABE;
    L_C036C50:;
    v0_5 = (int)(v0_2 + 0xF) >= (int)v0_1;
    v0_2 = ((v0_2 + 0xF));
    if (v0_5) goto L_C036C6C;
    v0_5 = (int)(v0_4 + 0x1) < (int)0x20;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_C036C62;
    v0_4 = (0x0);
    v0_3 = ((v0_3 + 0x1));
    goto L_C036C62;
    L_C036C6C:;
    v0_0 = ((v0_0 + 0x1));
    goto L_C036C6E;
    L_C036ABE:;
    v0_9 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 24)) = ((int)0x1 << (int)v0_8);
    v0_10 = (((struct oC_short *)0xC29FAA4)->v);
    v0_11 = *(int *)(((int)stk + 32));
    v0_8 = ((((short)((short)((v0_10 + 0x1) & 0x1) * (short)0x920) + 0xC29FAB4) + v0_11));
    v0_5 = ((v0_7 << 2));
    R7 = ((((v0_6 << 2) << 1) + v0_9));
    if ((((*(int *)(((v0_3 << 2) + (((short)((short)((v0_10 + 0x1) & 0x1) * (short)0x920) + 0xC29FAB4) + v0_11)))) & ((int)0x1 << (int)v0_4)) == 0)) goto L_C036AFC;
    v0_6 = ((*(int *)(((v0_5 + R7) + 0x0))) & (*(int *)(((int)stk + 24)))) != 0;
    v0_5 = ((v0_5 + R7));
    if (v0_6) goto L_C036C50;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x8);
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
    v0_8 = ((FUN_0c035ed0(0x2, v0_0, v0_2, (*(int *)(((int)stk + 12))), (((int)stk + 4) + 0xC), 0x0, (((int)stk + 12) + 0x8))));
    goto L_C036C50;
    L_C036AFC:;
    v0_6 = (0xE);
    v0_7 = (0xC03BBAA);
    if ((((*(int *)(((v0_5 + R7) + 0x0))) & (*(int *)(((int)stk + 24)))) != 0)) goto L_C036BA4;
    v0_5 = (v0_6);
    if (((int)(v0_2 + 0xE) < (int)v0_1)) goto L_C036B20;
    v0_5 = ((v0_5 - (((v0_5 - v0_1) + v0_2) + 0x1)));
    L_C036B20:;
    v0_6 = ((extRand()) & 15) == 0;
    if (v0_6) goto L_C036B50;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    L_C036B60:;
    v0_6 = extRand();
    *(unsigned int *)(((int)stk + 24)) = (v0_6 & 0x1);
    v0_8 = ((v0_6 & 0x1));
    L_C036B9C:;
    if (((int)v0_5 >= 0)) goto L_C036B6A;
    goto L_C036C50;
    L_C036B6A:;
    v0_8 = ((v0_5 + v0_2));
    if (((int)(v0_5 + v0_2) >= (int)(v0_1 - (*(int *)(((int)stk + 16)))))) goto L_C036B96;
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x8);
    v0_6 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 4) = v0_6;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
    v0_6 = FUN_0c035ed0(0x1, v0_0, v0_8, (*(int *)(((int)stk + 12))), (((int)stk + 4) + 0xC), v0_6, (((int)stk + 12) + 0x8));
    v0_8 = (v0_6);
    if ((v0_6 == 0)) goto L_C036B9A;
    L_C036B96:;
    v0_5 = ((v0_5 - (*(int *)(((int)stk + 16)))));
    L_C036B9A:;
    v0_5 = ((v0_5 - 1));
    goto L_C036B9C;
    L_C036B50:;
    *(unsigned int *)(((int)stk + 16)) = 0x3;
    *(unsigned int *)(((int)stk + 20)) = ((int)((int)(extRand()) % (int)0x3));
    goto L_C036B60;
    L_C036BA4:;
    v0_5 = (v0_6);
    if (((int)(v0_2 - 14) > 0)) goto L_C036BBA;
    v0_5 = ((v0_5 - ((v0_5 - v0_2) + 0x1)));
    L_C036BBA:;
    v0_6 = ((extRand()) & 15) == 0;
    if (v0_6) goto L_C036BCC;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    L_C036BDC:;
    v0_6 = extRand();
    *(unsigned int *)(((int)stk + 24)) = (v0_6 & 0x1);
    v0_8 = ((v0_6 & 0x1));
    L_C036C18:;
    if (((int)v0_5 >= 0)) goto L_C036BE6;
    goto L_C036C50;
    L_C036BE6:;
    v0_8 = ((v0_2 - v0_5));
    if (((int)(v0_2 - v0_5) >= (int)(v0_1 - (*(int *)(((int)stk + 16)))))) goto L_C036C12;
    *(int *)((int)stk + 8) = (((int)stk + 12) + 0x8);
    v0_6 = (*(int *)(((int)stk + 24)));
    *(int *)((int)stk + 4) = v0_6;
    *(int *)((int)stk + 0) = (((int)stk + 4) + 0xC);
    v0_6 = FUN_0c035ed0(0x0, v0_0, v0_8, (*(int *)(((int)stk + 12))), (((int)stk + 4) + 0xC), v0_6, (((int)stk + 12) + 0x8));
    v0_8 = (v0_6);
    if ((v0_6 == 0)) goto L_C036C16;
    L_C036C12:;
    v0_5 = ((v0_5 - (*(int *)(((int)stk + 16)))));
    L_C036C16:;
    v0_5 = ((v0_5 - 1));
    goto L_C036C18;
    L_C036BCC:;
    *(unsigned int *)(((int)stk + 16)) = 0x3;
    *(unsigned int *)(((int)stk + 20)) = ((int)((int)(extRand()) % (int)0x3));
    goto L_C036BDC;
    L_C036A7A:;
    R7 = (0x1F);
    if ((v0_3 == 0)) goto L_C036A8A;
    v0_6 = (v0_0);
    v0_7 = ((v0_3 - 1));
    v0_8 = (R7);
    goto L_C036ABE;
    L_C036A8A:;
    v0_6 = *(int *)(((*(int *)(((*(int *)(((int)stk + 48))) + 0x8))) + 0xC));
    *(unsigned int *)(((int)stk + 44)) = ((((v0_6 << 1) + v0_6) << 2) + 0xC14640C);
    v0_5 = *(int *)((((((v0_6 << 1) + v0_6) << 2) + 0xC14640C) + 0x4));
    v0_6 = (v0_6);
    v0_7 = (((int)((int)((int)v0_5 / (int)0xF)) >> 5));
    v0_8 = ((((int)((int)(v0_5 - 1) / (int)0xF)) & R7));
    goto L_C036ABE;
    L_C0369FC:;
    v0_8 = (v0_7);
    goto L_C036A00;
    L_C0368E6:;
    v0_6 = (0x2);
    v0_7 = ((((short)((short)((((struct oC_short *)0xC29FAA4)->v)) * (short)0x920) + 0xC29FAB4) + (*(int *)(((int)stk + 32)))));
    L_C03691C:;
    if ((v0_6 != 0)) goto L_C036914;
    v0_4 = ((*(int *)(((*(int *)(((int)stk + 12))) + 0x4))));
    v0_2 = (0x0);
    v0_0 = (0x0);
    v0_5 = (0x0);
    v0_1 = ((0x0 + (((short)((short)((((struct oC_short *)0xC29FAA4)->v)) * (short)0x920) + 0xC29FAB4) + (*(int *)(((int)stk + 28))))));
    v0_7 = ((*(int *)(((*(int *)(((int)stk + 12))) + 0x0))));
    if (((int)0x0 >= (int)0x2)) goto L_C036988;
    L_C03694E:;
    w0_1 = nlLength((*(int *)(((int)stk + 24))), ((((v0_2 << 1) + v0_2) << 2) + v0_7));
    v0_2 = ((v0_2 + 0xF));
    F0 = (w0_1);
    if ((!(w0_0 > w0_1))) goto L_C036970;
    *(unsigned int *)((v0_1 + 0x0)) = ((*(int *)((v0_1 + 0x0))) | ((int)0x1 << (int)v0_0));
    L_C036970:;
    if (((int)v0_2 >= (int)v0_4)) goto L_C036988;
    v0_6 = (int)(v0_0 + 0x1) < (int)0x20;
    v0_0 = ((v0_0 + 0x1));
    v0_8 = (0x2);
    if (v0_6) goto L_C036984;
    v0_0 = (0x0);
    v0_5 = ((v0_5 + 0x1));
    v0_1 = ((v0_1 + 0x4));
    L_C036984:;
    if (((int)v0_5 < (int)v0_8)) goto L_C03694E;
    L_C036988:;
    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x8);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0xC);
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x8);
    v0_3 = ((v0_3 + 0x1));
    goto L_C03699C;
    L_C036914:;
    *(unsigned int *)((v0_7 + 0x0)) = 0x0;
    v0_6 = ((v0_6 - 1));
    v0_7 = ((v0_7 + 0x4));
    goto L_C03691C;
}

int SetObjFly(int a4, int a5, int a6, int a7)
{
    int stk[17];
    register int t48;
    register int t50;
    register int t51;
    register int t35;
    register int t49;
    register float t96;
    register float u52;
    register float u54;
    register int t65;
    register float u69;
    register float u70;
    register float t100;
    register float u101;
    register float u103;
    register float t2;
    register float u62;
    register float u63;
    register float t99;
    register float u108;
    register int t64;
    register int t88;
    register float u4;
    register int t34;
    register float u107;
    register float u109;
    register float u113;
    float u29;
    register float u114;
    register int t173;
    register float u139;

    nlPushUnitMatrix();
    nlTranslateV(a4);
    t2 = nlScalor((a4 + 0x48));
    if (t2 > 0.000999999931f) {
        u4 = ((t2 * 65536.0f) / 6.28318501f);
        nlRotate((a4 + 0x48), ((int)(u4 + 0.5f) & 0xFFFF));
    } else {
        if (((((struct o68_int *)(a4))->v)) == 5) {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x58)) = *(struct mv3 *)(0xC099C88); }
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0xC)) = *(struct mv3 *)(0xC099C88); }
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x48)) = *(struct mv3 *)(0xC099C88); }
            (((struct o68_uint *)(a4))->v) = 0x0;
        }
    }
    MultiRot4Vec((a4 + 0x30));
    if (1500.0f > ((((struct o18_float *)(a4))->v))) {
        nlObjPutUseViewMatrix(((((struct o64_int *)(a4))->v)));
    }
    t35 = 0;
    if ((*(int *)((a4 + 0x20))) != 0) {
        (((struct o68_uint *)(a4))->v) = 0x1;
        if ((((*(int *)((a4 + 0x20))) & 1) != 0) && (u29 = (((struct o1C_float *)(a4))->v), u29 > 0.00999999978f)) {
            Sound_Request((*(int *)((((((struct o54_int *)(a4))->v)) + 0x14))), 0x1);
            t35 = 1;
        } else {
            t35 = 1;
        }
    } else {
        if (((((struct o68_int *)(a4))->v)) == 0) {
            t34 = nlPopMatrix(0x1);
        } else {
            t35 = 1;
        }
    }
    if (t35) {
        GetRotVec((a4 + 0x30));
        nlScaleVector((a4 + 0xC), (a4 + 0xC), 0.979999959f);
        nlScaleVector((a4 + 0x48), (a4 + 0x48), 0.959999979f);
        (((struct o10_float *)(a4))->v) = (((((struct o10_float *)(a4))->v)) - 0.166666657f);
        nlAddVector(a4, (a4 + 0xC));
        CheckColliWall(a4, ((((struct o1C_float *)(((((struct o54_int *)(a4))->v))))->v)));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x38)) = *(struct mv3 *)(0xC099C88); }
        t48 = (((struct o54_int *)(a4))->v);
        t51 = *(int *)((t48 + 0x4));
        t50 = *(int *)((t48 + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (*(int *)((t48 + 0x8)));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        t49 = 0x0;
        u52 = 0.0f;
        for (;;) {
            u54 = (((struct o0_float *)0xC033A58)->v);
            if ((*(int *)(((int)stk + 4))) != 0) {
                t65 = 0;
                if (((((struct o4_float *)(t51))->v)) > 1.0f) {
                    t48 = t50;
                    t50 = (t50 + 0xC);
                    nlCalcPoint(t48, (((int)stk + 0) + 0x2C));
                    t48 = a4;
                    t48 = (t48 + 0x3C);
                    nlOuterProduct(t48, 0xC099CDC, (((int)stk + 0) + 0x20));
                    t48 = a4;
                    t48 = (t48 + 0x3C);
                    nlOuterProduct(t48, (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x20));
                    t48 = ((int)stk + 0);
                    t48 = (t48 + 0x20);
                    nlScaleUnitVector(t48, (((int)stk + 0) + 0x20), ((((struct o4_float *)(t51))->v)));
                    t64 = (((int)stk + 0) + 0x20);
                    t65 = 1;
                } else {
                    t48 = t50;
                    t50 = (t50 + 0xC);
                    nlCalcVector(t48, (((int)stk + 0) + 0x2C));
                    u62 = (((struct o4_float *)(t51))->v);
                    u63 = *(float *)(((int)stk + 48));
                    *(float *)(((int)stk + 48)) = (u63 - u62);
                    if (!((u63 - u62) > 0.0f)) {
                        t64 = a4;
                        t65 = 1;
                    }
                }
                if (t65) {
                    t48 = ((int)stk + 0);
                    t48 = (t48 + 0x2C);
                    nlAddVector(t48, t64);
                    t48 = ((int)stk + 0);
                    t48 = (t48 + 0x2C);
                    t48 = (GetCollision2D(t48, u54));
                    t88 = t48;
                    if ((*(int *)((t48 + 0x1C))) != -1) {
                        u69 = (((struct o18_float *)(t48))->v);
                        u70 = *(float *)(((int)stk + 48));
                        if (0.0f > (u70 - u69)) {
                            t48 = ((int)stk + 0);
                            t48 = (t48 + 0x38);
                            nlAddVector(t48, (((int)stk + 0) + 0x2C));
                            t49 = (t49 + 0x1);
                            if (u52 > (u70 - u69)) {
                                u52 = (u70 - u69);
                            }
                            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + (*(int *)((t51 + 0x0))));
                        } else {
                            t88 = t48;
                        }
                    }
                }
                t48 = t88;
                t51 = (t51 + 0x8);
                *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) - 1);
                continue;
            }
            break;
        }
        if (t49 == 0) {
        } else {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x8)) = *(struct mv3 *)(((GetCollision2D((((int)stk + 0) + 0x2C), u54)) + 0xC)); }
            nlScaleVector((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x38), (1.0f / (float)t49));
            nlSubVector((((int)stk + 0) + 0x38), a4);
            (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a4))->v)) - u52);
            nlOuterProduct((a4 + 0x48), (((int)stk + 0) + 0x38), (((int)stk + 0) + 0x20));
            nlAddVector((((int)stk + 0) + 0x20), (a4 + 0xC));
            t96 = nlInnerProduct((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x8));
            if (!((-t96) > 0.0f)) {
                (((struct o68_uint *)(a4))->v) = 0x1;
            } else {
                if ((int)((((struct o68_int *)(a4))->v)) < (int)0x3) {
                    t99 = nlInnerProduct((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x38));
                    t100 = nlScalor2((((int)stk + 0) + 0x38));
                    u101 = (t99 * (-t99));
                    u103 = (((struct o20_float *)(((((struct o54_int *)(a4))->v))))->v);
                    nlScaleVector((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (-t96));
                    nlAddVector((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x20));
                    nlScaleVector((((int)stk + 0) + 0x14), (((int)stk + 0) + 0x14), 0.00999999978f);
                    u107 = (_builtin_sqrtf((u101 + t100)) * u103);
                    u108 = (((struct o18_float *)0xC033A58)->v);
                    u109 = ((-t96) * u108);
                    nlScaleVector((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x8), ((1.0f - u107) * u109));
                    nlSubVector((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14));
                    nlAddVector((a4 + 0xC), (((int)stk + 0) + 0x20));
                    u113 = ((-t96) * u108);
                    u114 = (_builtin_sqrtf((u101 + t100)) * u103);
                    nlScaleVector((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x8), ((u113 * u114) / ((((struct o18_float *)(((((struct o54_int *)(a4))->v))))->v))));
                    nlSubVector((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14));
                    nlOuterProduct((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x20));
                    nlAddVector((a4 + 0x48), (((int)stk + 0) + 0x20));
                    (((struct o68_uint *)(a4))->v) = (((((struct o68_int *)(a4))->v)) + 0x1);
                    u139 = (_builtin_sqrtf((u101 + t100)) * u103);
                } else {
                    nlSubVector((a4 + 0xC), (((int)stk + 0) + 0x20));
                    nlScaleVector((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x20), (((((struct o1C_float *)0xC033A58)->v)) / ((((struct o18_float *)(((((struct o54_int *)(a4))->v))))->v))));
                    nlOuterProduct((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x20), (((int)stk + 0) + 0x20));
                    nlAddVector((a4 + 0x48), (((int)stk + 0) + 0x20));
                    if ((int)(*(int *)(((int)stk + 0))) > (int)0x2) {
                        nlScaleVector((a4 + 0x48), (a4 + 0x48), ((((struct o20_float *)0xC033A58)->v)));
                        (((struct o68_uint *)(a4))->v) = 0x5;
                    }
                    u139 = u54;
                }
            }
        }
        nlPopMatrix(0x1);
        t173 = 0x54;
        if ((*(int *)((((((struct o54_int *)(a4))->v)) + 0x10))) != 0) {
            return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((((struct o54_int *)(a4))->v)) + 0x10)))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
    } else {
        return t34;
    }
    return t173;
}
