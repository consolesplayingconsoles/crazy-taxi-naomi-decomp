/* Straight-line functions with calls and guards (batch gen_ei): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_int { char p[0x10]; int v; };
struct o118_float { char p[0x118]; float v; };
struct o120_int { char p[0x120]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o154_float { char p[0x154]; float v; };
struct o158_float { char p[0x158]; float v; };
struct o16C_float { char p[0x16C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_short { char p[0x28]; short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_short { char p[0x2C]; short v; };
struct o3B0_int { char p[0x3B0]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ExecHelicopter(void);
int exec_CarMain(void);
int FUN_0c0288f8(void);
int camUpdate(int);
int FUN_0c02a09e(void);
int FUN_0c02d640(void);
int FUN_0c02d660(void);
int FUN_0c02d6ec(void);
int GetCollision2D(int, float);
int FUN_0c02f3d4(void);
int ExecKyakuArea(void);
int FUN_0c0319bc(int, float);
int ExecSetObject(void);
int trafficControl(int);
int entryCarPut(int);
int FUN_0c03bf08(int);
int FUN_0c03f008(int);
int FUN_0c03f30c(void);
int FUN_0c0406ce(void);
int crowdSpawn(void);
int FUN_0c048fa8(int, int);
int FUN_0c04cd38(void);
int FcvStoreBuffer(int, int, float);
int FcvPlayBuffer(int, int);
float FUN_0c061560(float);
float nlSin(int);
int nlObjPut(int);
int nlObjPutUseViewMatrix(int);
int FUN_0c065770(int, float);
int nlObjPutSetLightDirectionV(int);
int ResetFadeColor(void);
float carEngineTorque(float);
int nlExecuteEvent(void);
int nlGetMatrix(int);
float nlInnerProduct(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
float nlRoundUp(float);
int nlScale(float, float, float);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int exec_loop_Replay(void);
int FUN_0c028ac2(int a4, int a5, float f4);
float FUN_0c023312(int a4);
int drvJolt(void);

int exec_loop_Replay(void)
{
    int stk[4];
    register int t37;
    register int t46;
    register int t57;
    register int t7;
    register int t9;
    register int t69;
    register int t73;
    register int t77;

    FUN_0c02a09e();
    camUpdate(0x0);
    if ((*(int *)0xC288B60) == 0) {
        FUN_0c02d660();
    } else {
        FUN_0c02d640();
    }
    t7 = FUN_0c03f008(0x0);
    if (t7 != 4) {
        exec_CarMain();
        t9 = FUN_0c03f30c();
        if (t9 == 0) {
            FUN_0c0288f8();
        }
        ExecSetObject();
        ExecKyakuArea();
        ExecHelicopter();
        FUN_0c04cd38();
    } else {
        nlPushUnitMatrix();
        nlTranslateV(0xC22C7D8);
        nlRotateAY((unsigned short)((((struct o2_short *)0xC22C7E4)->v)));
        nlRotateAX((unsigned short)((((struct o0_short *)0xC22C7E4)->v)));
        nlRotateAZ((unsigned short)((((struct o4_short *)0xC22C7E4)->v)));
        nlPushMatrix(0x0);
        nlRotateAX((unsigned short)((((struct o28_short *)0xC22C7E4)->v)));
        nlRotateAZ((unsigned short)((((struct o2C_short *)0xC22C7E4)->v)));
        nlTranslate(0.0f, -2.5f, 0.0f);
        nlGetMatrix(0xC22C814);
        nlObjPutUseViewMatrix((*(int *)((((*(int *)0xC22CB1C) << 2) + 0xC16C010))));
        nlPopMatrix(0x1);
        nlPopMatrix(0x1);
        *(unsigned int *)(((int)stk + 0)) = 0xF6;
        t37 = 0xC166AA0;
        for (;;) {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)((t37 + 0x8)); }
            *(float *)(((int)stk + 8)) = ((((struct o18_float *)((GetCollision2D((((int)stk + 0) + 0x4), 0.0f))))->v));
            nlPushMatrix(0x0);
            nlTranslateV((((int)stk + 0) + 0x4));
            nlRotateAY((unsigned short)(*(short *)0xC22D7AA));
            nlObjPutUseViewMatrix(0xD0E2088);
            nlPopMatrix(0x1);
            t46 = *(int *)((t37 + 0x18));
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)(((short)((((t46 << 1) + t46) << 2) << 1) + 0xC22CF58)); }
            *(float *)(((int)stk + 8)) = ((((struct o18_float *)((GetCollision2D((((int)stk + 0) + 0x4), 0.0f))))->v));
            nlPushMatrix(0x0);
            nlTranslateV((((int)stk + 0) + 0x4));
            nlRotateAY((unsigned short)(*(short *)0xC22D7AA));
            nlObjPutUseViewMatrix(0xD0E2180);
            nlPopMatrix(0x1);
            t57 = *(int *)(((int)stk + 0));
            t37 = (t37 + 0x30);
            *(unsigned int *)(((int)stk + 0)) = (t57 - 1);
            if ((t57 - 1) == 0) {
                break;
            }
        }
    }
    entryCarPut(0x1);
    t69 = FUN_0c03f008(0x0);
    if (t69 != 4) {
        trafficControl(0x1);
    }
    t73 = FUN_0c03f008(0x0);
    if (t73 != 4) {
        crowdSpawn();
    }
    t77 = FUN_0c03f008(0x0);
    if (t77 != 4) {
        nlExecuteEvent();
        FUN_0c02f3d4();
    }
    FUN_0c0406ce();
    return (FUN_0c03bf08(0x1));
}

int FUN_0c028ac2(int a4, int a5, float f4)
{
    int stk[8];
    register float u53;
    register float u19;
    register float t24;
    register float u30;
    register float u35;
    register float u40;
    register float u44;
    register int t0;
    register int t108;
    register float t12;
    register float u29;
    int t76;
    int t6;
    register float u34;
    register float u39;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t0 = *(int *)0xC2A1EB0;
    t108 = t0;
    if (t0 == 1) {
    } else {
        t108 = 0xC22D7B0;
        if ((((((struct o0_int *)0xC288B60)->v)) == 0) && (t6 = *(int *)0xC22D7B0, t6 != 0)) {
        } else {
            if (((((struct o4_int *)0xC16BEE4)->v)) != a5) {
                (((struct o8_uint *)0xC16BEE4)->v) = 0x0;
                (((struct o0_ushort *)0xC16BEE4)->v) = 0x0;
            }
            (((struct o4_uint *)0xC16BEE4)->v) = a5;
            if (!(1800.0f > f4)) {
                { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x14)) = *(struct mv3 *)(0xC16BED0); }
                u53 = 1.0f;
            } else {
                if (0.0f > (((f4 + -200.0f) / 1600.0f) * 4.0f)) {
                    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x8)) = *(struct mv3 *)(0xC16BEA0); }
                    u19 = 0.0f;
                } else {
                    t12 = nlRoundUp((((f4 + -200.0f) / 1600.0f) * 4.0f));
                    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x8)) = *(struct mv3 *)(((signed char)((((int)t12 << 1) + (int)t12) << 2) + 0xC16BEA0)); }
                    u19 = (((f4 + -200.0f) / 1600.0f) * 4.0f);
                }
                t24 = FUN_0c061560(u19);
                { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x14)) = *(struct mv3 *)(((signed char)((((int)u19 << 1) + (int)u19) << 2) + 0xC16BEA0)); }
                u29 = (((((struct o8_float *)(((int)stk + 0)))->v)) - (*(float *)(((int)stk + 20))));
                u30 = (*(float *)(((int)stk + 20)));
                u30 = u30 + t24 * u29;
                *(float *)(((int)stk + 20)) = u30;
                u34 = (((((struct o4_float *)((((int)stk + 0) + 0x8)))->v)) - (*(float *)(((int)stk + 24))));
                u35 = (*(float *)(((int)stk + 24)));
                u35 = u35 + t24 * u34;
                *(float *)(((int)stk + 24)) = u35;
                u39 = (((((struct o8_float *)((((int)stk + 0) + 0x8)))->v)) - (*(float *)(((int)stk + 28))));
                u40 = (*(float *)(((int)stk + 28)));
                u40 = u40 + t24 * u39;
                *(float *)(((int)stk + 28)) = u40;
                (((struct o0_ushort *)0xC16BEE4)->v) = (((((struct o0_short *)0xC16BEE4)->v)) + ((int)(1800.0f - f4) + 0x120));
                u44 = 1.19999993f;
                u44 = u44 + 0.269999981f * (nlSin((unsigned short)((((struct o0_short *)0xC16BEE4)->v))));
                u53 = u44;
            }
            nlObjPutSetFadeColor((*(float *)(((int)stk + 20))), (*(float *)(((int)stk + 24))), (*(float *)(((int)stk + 28))));
            *(unsigned int *)(((int)stk + 4)) = (FUN_0c0319bc(a5, f4));
            if (a5 == 0) {
                nlPushMatrix(0x0);
                nlTranslate(0.0f, 0.199999988f, -0.699999988f);
                nlRotateAY((((-(unsigned short)((((struct o0_short *)0xC22D7AA)->v))) + (unsigned short)(*(short *)(((int)stk + 0)))) - 32768));
                *(float *)(((int)stk + 20)) = -0.149999991f;
                *(float *)(((int)stk + 24)) = -0.399999976f;
                *(float *)(((int)stk + 28)) = 0.5f;
                nlObjPutSetLightDirectionV((((int)stk + 0) + 0x14));
                nlScale(u53, u53, u53);
                if ((*(int *)(((int)stk + 4))) != 0) {
                    FUN_0c065770(0xCF6DE20, 0.5f);
                } else {
                    nlObjPut(0xCF6DE20);
                }
                nlPopMatrix(0x1);
            } else {
                t76 = (((struct o8_int *)0xC16BEE4)->v);
                if ((int)(0x1F & t76) < (int)0x1B) {
                    FUN_0c048fa8(((((int)(t76 & 0x7F) >= (int)0x3F)) ? 1 : 0), ((((struct o10_int *)0xC288B60)->v)));
                }
                (((struct o8_uint *)0xC16BEE4)->v) = (((((struct o8_int *)0xC16BEE4)->v)) + 0x1);
            }
            ResetFadeColor();
            return (FUN_0c02d6ec());
        }
    }
    return t108;
}

float FUN_0c023312(int a4)
{
    int stk[1];

    register int v0_0;
    register float w0_3;
    register float w0_1;
    register int v0_2;
    register int v0_3;
    register float w0_2;
    register float w0_0;
    register float w0_4;
    register int v0_1;
    register int v0_4;
    register float w0_5;
    register int FPUL_;
    v0_3 = a4;
    v0_2 = (0x158);
    v0_1 = (0xC095904);
    v0_0 = (v0_3);
    w0_0 = ((*(float *)((0xC095904 + (((((struct o120_int *)(v0_3))->v)) << 2)))));
    w0_1 = (2900.0f);
    w0_3 = (3.0f);
    if ((!(2900.0f > ((((struct o158_float *)(v0_3))->v))))) goto L_C023398;
    w0_1 = ((carEngineTorque(w0_1)));
    L_C02339C:;
    (((struct o154_float *)(v0_0))->v) = (((((struct o118_float *)(v0_0))->v)) * (w0_1 + w0_3));
    v0_2 = (0x154);
    w0_1 = (0.0f);
    if ((!(0.0f > ((((struct o154_float *)(v0_0))->v))))) goto L_C0233B4;
    *(float *)((v0_0 + v0_2)) = w0_1;
    L_C0233B4:;
    w0_1 = (((((struct o158_float *)(v0_0))->v)) * 0.00137499999f);
    (((struct o154_float *)(v0_0))->v) = (((((struct o154_float *)(v0_0))->v)) - w0_1);
    v0_3 = (0xC288B74);
    w0_2 = (0.00137499999f);
    if ((((((struct o120_int *)(v0_0))->v)) == 0)) goto L_C0233E2;
    if ((((unsigned short)(*(short *)((v0_3 + 0x0))) & 16) == 0)) goto L_C0233E2;
    (((struct o120_uint *)(v0_0))->v) = 0x0;
    L_C0233E2:;
    if ((((((struct o120_int *)(v0_0))->v)) != 0)) goto L_C0233F6;
    if ((((unsigned short)(*(short *)((v0_3 + 0x0))) & 32) != 0)) goto L_C023408;
    L_C02359E:;
    if ((((((struct o124_int *)(v0_0))->v)) != 0)) goto L_C0235C4;
    w0_0 = ((((struct o158_float *)(v0_0))->v));
    w0_0 = w0_0 + 9.35831738f * ((((struct o154_float *)(v0_0))->v));
    (((struct o158_float *)(v0_0))->v) = w0_0;
    (((struct o154_float *)(v0_0))->v) = 0.0f;
    v0_2 = (0x154);
    w0_1 = (9.35831738f);
    FPUL_ = (0x4115BBAB);
    L_C0235E4:;
    return w0_1;
    L_C0235C4:;
    w0_0 = (((((struct o16C_float *)(v0_0))->v)) * w0_0);
    w0_0 = (w0_0 - ((((struct o158_float *)(v0_0))->v)));
    w0_1 = ((((struct o158_float *)(v0_0))->v));
    w0_1 = w0_1 + 0.034299992f * w0_0;
    (((struct o158_float *)(v0_0))->v) = w0_1;
    v0_2 = (0x158);
    w0_1 = (0.034299992f);
    FPUL_ = (0x3D0C7E26);
    goto L_C0235E4;
    L_C023408:;
    (((struct o120_uint *)(v0_0))->v) = 0x1;
    goto L_C02359E;
    L_C0233F6:;
    if ((((((struct o124_int *)(v0_0))->v)) == 0)) goto L_C023408;
    v0_2 = (0x16C);
    if ((!(0.0f > ((((struct o16C_float *)(v0_0))->v))))) goto L_C023424;
    goto L_C023408;
    L_C023424:;
    w0_3 = *(float *)((v0_0 + v0_2));
    *(float *)(((int)stk + 0)) = (w0_0 * _builtin_fabsf(w0_3));
    w0_1 = carEngineTorque((w0_0 * _builtin_fabsf(w0_3)));
    v0_3 = (int)((((struct o120_int *)(v0_0))->v)) <= (int)0x1;
    w0_4 = ((*(float *)(((int)stk + 0))) * w0_2);
    v0_2 = (0x120);
    w0_1 = ((w0_1 - w0_4));
    w0_3 = (_builtin_fabsf(w0_3));
    if (v0_3) goto L_C023478;
    w0_4 = carEngineTorque((w0_3 * (*(float *)((v0_1 + (((*(int *)((v0_0 + v0_2))) - 1) << 2))))));
    w0_5 = (w0_3 * (*(float *)((v0_1 + ((((((struct o120_int *)(v0_0))->v)) - 1) << 2)))));
    w0_5 = (w0_5 * w0_2);
    if ((!(((w0_4 - w0_5) * 1.5999999f) > w0_1))) goto L_C023478;
    (((struct o120_uint *)(v0_0))->v) = (((((struct o120_int *)(v0_0))->v)) - 1);
    L_C023478:;
    v0_4 = (v0_1);
    v0_3 = (0x4);
    if (((int)(*(int *)0xC22CB1C) >= (int)0x4)) goto L_C023518;
    if ((((((struct o3B0_int *)(v0_0))->v)) != 2)) goto L_C0234CA;
    v0_2 = (0x120);
    if (((int)((((struct o120_int *)(v0_0))->v)) >= (int)v0_3)) goto L_C0234C6;
    w0_4 = carEngineTorque((w0_3 * ((((struct o4_float *)((v0_4 + ((*(int *)((v0_0 + v0_2))) << 2))))->v))));
    w0_3 = (w0_3 * ((((struct o4_float *)((v0_1 + (((((struct o120_int *)(v0_0))->v)) << 2))))->v)));
    w0_2 = (w0_3 * w0_2);
    if ((((w0_4 - w0_2) * 0.399999976f) > w0_1)) goto L_C023596;
    goto L_C02359E;
    L_C023596:;
    (((struct o120_uint *)(v0_0))->v) = (((((struct o120_int *)(v0_0))->v)) + 0x1);
    goto L_C02359E;
    L_C0234C6:;
    *(unsigned int *)((v0_0 + v0_2)) = v0_3;
    goto L_C02359E;
    L_C0234CA:;
    v0_2 = (0x120);
    if (((int)((((struct o120_int *)(v0_0))->v)) >= (int)0x5)) goto L_C02359E;
    w0_4 = carEngineTorque((w0_3 * ((((struct o4_float *)((v0_4 + ((*(int *)((v0_0 + v0_2))) << 2))))->v))));
    w0_3 = (w0_3 * ((((struct o4_float *)((v0_1 + (((((struct o120_int *)(v0_0))->v)) << 2))))->v)));
    w0_2 = (w0_3 * w0_2);
    if ((((w0_4 - w0_2) * 0.399999976f) > w0_1)) goto L_C023596;
    goto L_C02359E;
    L_C023518:;
    if ((((((struct o3B0_int *)(v0_0))->v)) != 2)) goto L_C023560;
    v0_2 = (0x120);
    v0_3 = (0x3);
    if (((int)((((struct o120_int *)(v0_0))->v)) >= (int)0x3)) goto L_C02355C;
    w0_4 = carEngineTorque((w0_3 * ((((struct o4_float *)((v0_4 + ((*(int *)((v0_0 + v0_2))) << 2))))->v))));
    w0_3 = (w0_3 * ((((struct o4_float *)((v0_1 + (((((struct o120_int *)(v0_0))->v)) << 2))))->v)));
    w0_2 = (w0_3 * w0_2);
    if ((!(((w0_4 - w0_2) * 0.399999976f) > w0_1))) goto L_C02359E;
    goto L_C023596;
    L_C02355C:;
    *(unsigned int *)((v0_0 + v0_2)) = v0_3;
    goto L_C02359E;
    L_C023560:;
    v0_2 = (0x120);
    if (((int)((((struct o120_int *)(v0_0))->v)) >= (int)v0_3)) goto L_C02359E;
    w0_4 = carEngineTorque((w0_3 * ((((struct o4_float *)((v0_4 + ((*(int *)((v0_0 + v0_2))) << 2))))->v))));
    w0_3 = (w0_3 * ((((struct o4_float *)((v0_1 + (((((struct o120_int *)(v0_0))->v)) << 2))))->v)));
    w0_2 = (w0_3 * w0_2);
    if ((!(((w0_4 - w0_2) * 0.399999976f) > w0_1))) goto L_C02359E;
    goto L_C023596;
    L_C023398:;
    w0_1 = ((carEngineTorque((*(float *)((v0_0 + v0_2))))));
    goto L_C02339C;
}

int drvJolt(void)
{
    int stk[4];
    register float u21;
    register float u22;
    register float u35;
    register float u25;
    register float u60;
    register float u71;
    register float u12;
    register float u15;
    register float u46;
    register float u47;
    register int t48;
    register float u49;
    register float u57;
    register int t58;
    register int t61;
    register int t72;
    register float u30;
    register float u32;
    register float u45;

    (((struct o4_float *)(((int)stk + 0)))->v) = (nlInnerProduct(0xC2A75B0, 0xC2A7508));
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (nlInnerProduct(0xC2A75B0, 0xC2A7514));
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = (nlInnerProduct(0xC2A75B0, 0xC2A7520));
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(((int)stk + 0)))->v)) / 4.0f);
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x4)))->v)) / (1.0f + 1.0f));
    (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = (((((struct o8_float *)((((int)stk + 0) + 0x4)))->v)) / (1.0f + 1.0f));
    if (((((struct o4_float *)(((int)stk + 0)))->v)) > 1.0f) {
        (((struct o4_float *)(((int)stk + 0)))->v) = 1.0f;
    } else {
        if (-1.0f > ((((struct o4_float *)(((int)stk + 0)))->v))) {
            (((struct o4_float *)(((int)stk + 0)))->v) = -1.0f;
        }
    }
    u12 = (((struct o4_float *)((((int)stk + 0) + 0x4)))->v);
    if (u12 > 1.0f) {
        (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = 1.0f;
    } else {
        if (-1.0f > u12) {
            (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = -1.0f;
        }
    }
    u15 = (((struct o8_float *)((((int)stk + 0) + 0x4)))->v);
    if (u15 > 1.0f) {
        (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = 1.0f;
    } else {
        if (-1.0f > u15) {
            (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = -1.0f;
        }
    }
    FcvStoreBuffer(((((struct o20_int *)0xC2A7328)->v)), 0xC2A7788, ((((struct o24_float *)0xC2A7328)->v)));
    u21 = (((struct o2C_float *)0xC2A7328)->v);
    u22 = *(float *)0xC2A778C;
    if (((u22 - u21) > -0.5f) && (0.5f > (u22 - u21))) {
        u25 = ((((struct o0_float *)0xC1A9AE0)->v));
        u25 = u25 + 0.5f * ((((struct o4_float *)((((int)stk + 0) + 0x4)))->v));
        (((struct o0_float *)0xC1A9AE0)->v) = u25;
    }
    if (!(0.0f > (u22 - u21))) {
        u30 = ((0.849999964f * (u22 - u21)) / 65.0f);
        u35 = (((((struct o0_float *)0xC1A9AE0)->v)) - u30);
    } else {
        u32 = ((7.0f * (u22 - u21)) / 65.0f);
        u35 = (((((struct o0_float *)0xC1A9AE0)->v)) - u32);
    }
    (((struct o0_float *)0xC1A9AE0)->v) = (u35 * 0.799999952f);
    if ((u35 * 0.799999952f) > 5.0f) {
        (((struct o0_float *)0xC1A9AE0)->v) = 5.0f;
    } else {
        if (-1.0f > (u35 * 0.799999952f)) {
            (((struct o0_float *)0xC1A9AE0)->v) = -1.0f;
        }
    }
    *(float *)0xC2A778C = ((*(float *)0xC2A778C) + ((((struct o0_float *)0xC1A9AE0)->v)));
    u45 = (float)(-(int)(((((struct o4_float *)(((int)stk + 0)))->v)) * 2730.0f));
    u46 = (float)(int)(((float)(((((struct o0_int *)0xC2A77CC)->v)) - ((((struct o0_int *)0xC2A7394)->v))) * 0.5f) / 65.0f);
    u47 = (((((struct o4_float *)0xC1A9AE0)->v)) + u45);
    (((struct o4_float *)0xC1A9AE0)->v) = (float)(int)(0.849999964f * (u47 - u46));
    t48 = (((struct o0_int *)0xC2A77CC)->v);
    u49 = (float)(int)(0.849999964f * (u47 - u46));
    (((struct o0_uint *)0xC2A77CC)->v) = (int)((float)t48 + u49);
    if ((int)(int)((float)t48 + u49) > (int)0xE39) {
        (((struct o0_uint *)0xC2A77CC)->v) = 0xE39;
    } else {
        if ((int)((((struct o0_int *)0xC2A77CC)->v)) < (int)0xFFFFF1C7) {
            (((struct o0_uint *)0xC2A77CC)->v) = 0xFFFFF1C7;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = (((((struct o8_int *)0xC2A77CC)->v)) - ((((struct o8_int *)0xC2A7394)->v)));
    u57 = (((struct o4_float *)(((int)stk + 0)))->v);
    t58 = (((struct o8_int *)0xC1A9AE0)->v);
    (((struct o8_uint *)0xC1A9AE0)->v) = (t58 + (-(int)(u57 * 2730.0f)));
    u60 = (float)((t58 + (-(int)(u57 * 2730.0f))) - (int)(((float)(*(int *)(((int)stk + 0))) * 3.0f) / 15.0f));
    (((struct o8_uint *)0xC1A9AE0)->v) = (int)(u60 * 0.799999952f);
    t61 = (((struct o8_int *)0xC2A77CC)->v);
    (((struct o8_uint *)0xC2A77CC)->v) = (t61 + (int)(u60 * 0.799999952f));
    if ((int)(t61 + (int)(u60 * 0.799999952f)) > (int)0xE39) {
        (((struct o8_uint *)0xC2A77CC)->v) = 0xE39;
    } else {
        if ((int)((((struct o8_int *)0xC2A77CC)->v)) < (int)0xFFFFF1C7) {
            (((struct o8_uint *)0xC2A77CC)->v) = 0xFFFFF1C7;
        }
    }
    u71 = (float)((((((struct oC_int *)0xC1A9AE0)->v)) + (int)(((((struct o8_float *)((((int)stk + 0) + 0x4)))->v)) * 2730.0f)) - (int)(((float)(((((struct oC_int *)0xC2A77CC)->v)) - ((((struct oC_int *)0xC2A7394)->v))) * 0.599999964f) / 15.0f));
    (((struct oC_uint *)0xC1A9AE0)->v) = (int)(u71 * 0.949999988f);
    t72 = (((struct oC_int *)0xC2A77CC)->v);
    (((struct oC_uint *)0xC2A77CC)->v) = (t72 + (int)(u71 * 0.949999988f));
    if ((int)(t72 + (int)(u71 * 0.949999988f)) > (int)0x4E39) {
        (((struct oC_uint *)0xC2A77CC)->v) = 0x4E39;
    } else {
        if ((int)((((struct oC_int *)0xC2A77CC)->v)) < (int)0x2000) {
            (((struct oC_uint *)0xC2A77CC)->v) = 0x2000;
        }
    }
    return (FcvPlayBuffer(0xC2A7788, ((((struct o0_int *)0xC2A7328)->v))));
}
