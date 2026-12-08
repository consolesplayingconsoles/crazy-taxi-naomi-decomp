/* Straight-line functions with calls and guards (batch gen_z): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_short { char p[0x40]; short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int CalcShadow4Normal(int, int);
int CarSel_SetBackColor(void);
int Chat_Choin(int, int);
int CheckClipping(int, float);
int DrawTennisPlayers(int);
int Drv_StartAction(int, int, int);
int FUN_0c0215ce(int, int, int);
int FUN_0c0216ec(int, int);
int FUN_0c0217d8(int, int);
int FUN_0c021a74(int);
int FUN_0c021aac(int);
int FUN_0c0222b8(void);
int FUN_0c02260e(void);
int InputReadJvs(float, float, float, float, float);
int InputUpdateWheelPedals(void);
int GetCollision2D(int, int, float);
int InitHomingVector(int, int);
int InitHomingAngle(int, int);
int FUN_0c03352e(void);
int FUN_0c034ec8(int);
int FUN_0c04344c(void);
int FUN_0c04354a(void);
int FUN_0c04362a(void);
int FUN_0c043752(void);
int FUN_0c043b74(void);
int FUN_0c043c4a(void);
int FUN_0c043d60(void);
int FUN_0c043fdc(void);
int hudDraw(int, ...);
int End_Pass_Judgement2(void);
int nd_SprPut(int, int, float, float);
float FUN_0c04efe4(int, int, int, int);
int FcvStoreBuffer(int, int, float);
int FcvInterpolateBuffer(int, int, float);
int Psg_Init(int, int, int);
int psgSetState(int, int, int, int);
int FUN_0c057ac0(int, int);
int FUN_0c05d1b0(void);
int FUN_0c05d354(void);
int Voice_Request(int, int, int, int);
int nlSetFogColor(int);
int nlSetFogVertexColor(int);
int nlRand(void);
int FUN_0c066050(int, int);
int FUN_0c06b77a(void);
int nlSprPut(int);
int kmSetFogDensity(int);
int FUN_0c0907c0(void);
int Init_Adv_Title_LOGO(void);
int Init_Time_Spark(int, int);
int Voice_ShutUp(int);
int njSetRenderWidth(int);
int nlCalcVector(int, int);
int nlFree(int);
float nlLength(int, int);
int nlMultiViewMatrix(void);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlRotateV(int, int);
int nlSetBackColor(int, int, int);
int nlTranslateV(int);
int nlUnitMatrix(void);
int nlaUpdateUserBackup(void);
int psgAllocIpBuff(int);
int set_event(int, int);
int thunk_kmSetFogTable(int);
int FUN_0c04cba0(int a4);
int Psg_SetPosPtrSet(int a4, int a5);
int FUN_0c04334c(int a4);
void FUN_0c02231c(void);
int FUN_0c02272a(int a4, int a5);
int FUN_0c02b9fe(void);
int FUN_0c02d8dc(int a4, int a5, int a6);
int FUN_0c0320a0(void);
void SetHelicopter(void);
int findSplineSection(int a4, int a5, int a6, int a7);
int Drv_ExecBlend(void);
int FUN_0c02f32a(void);
int carColliReflection(int a4);
int Put_TotalDrum_Meter(float f4, float f5);
int FUN_0c05e314(void);
int EndPsg_Start(int a4, int a5, int a6, int a7);
int InputUpdate(float f4, float f5, float f6, float f7, float f8);
void hudDrawJudgement2(void);
int Psg_ChoinIt(int a4);
int KillColliObj(int a4, int a5, int a6, int a7);
int CarSel_GotoMotion(int a4, int a5, int a6);
int Init_Remain_Time(void);
int FUN_0c048dc6(void);
int FUN_0c048f04(void);
int Start_Adv_Title_LOGO(int a4, int a5, float f4);
void LetsPlayTennis(void);
int FUN_0c021722(int a4, int a5);
int SEGA_LOGO_SetFog(int a4);
int Result_Face_Put(void);
void Result_Name_Put(void);
int Result_Check_Digit_Disp(int a4);
int FUN_0c04ef86(int a4, int a5, int a6, int a7);
int FUN_0c05d0c2(void);
int num2char(int a4);
int FUN_0c034f06(int a4);
int nd_StartWait_SetFog(void);
int FUN_0c043d04(void);
int Init_Pass_Time(void);
int Start_Time_Sparks(void);
int FUN_0c04c8d4(void);
int Chat_DamnIt(int a4);
int camSnapToCar(int a4);
int Result_Class_Shadow_Put(void);

int FUN_0c04cba0(int a4)
{
    register int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = (a4 + 0x1);
    if (a4 == 10) {
        t0 = 0x0;
        t1 = 0xA;
    }
    t2 = a4;
    t3 = t0;
    t4 = (0xC19FE88 + (t0 << 2));
    t5 = (0xC14C690 + (t0 << 2));
    for (;;) {
        if ((int)t3 >= (int)t1) {
            break;
        }
        t0 = 0x0;
        for (;;) {
            t6 = (*(int *)((t5 + 0x0)));
            if ((int)t0 >= (int)t6) {
                break;
            }
            t6 = (*(int *)((t4 + 0x0)));
            t2 = (FUN_0c066050((*(int *)(((((t0 << 2) << 1) + t6) + 0x4))), 0xC1AB308));
            t0 = (t0 + 0x1);
        }
        t5 = (t5 + 0x4);
        t4 = (t4 + 0x4);
        t3 = (t3 + 0x1);
    }
    return t2;
}

int Psg_SetPosPtrSet(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = GetCollision2D(a5, a5, 5.0f);
    if ((*(int *)((t0 + 0x1C))) != -1) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x4)) = *(struct mv3 *)(t0); }
        return CalcShadow4Normal((a4 + 0x14), (t0 + 0xC));
    }
    t0 = *(int *)((a4 + 0x20));
    if (t0 != 2) {
        t1 = t0;
        if (t0 == 4) {
            t0 = *(int *)((a4 + 0x24));
            t1 = t0;
            if (t0 == 2) {
                (((struct o4_float *)(a4))->v) = (*(float *)((a5 + 0x0)));
                (((struct oC_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
                t1 = 0xC;
            }
        }
        return t1;
    } else {
        (((struct o4_float *)(a4))->v) = (*(float *)((a5 + 0x0)));
        (((struct oC_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
        return 0xC;
    }
    return t0;
}

int FUN_0c04334c(int a4)
{
    nlUnitMatrix();
    (((struct o4_uint *)0xC2A4914)->v) = a4;
    FUN_0c043c4a();
    FUN_0c043d04();
    CarSel_SetBackColor();
    if (((((struct o0_int *)0xC2A4914)->v)) == 0) {
        if ((int)((((struct o0_int *)0xC2A4D78)->v)) < (int)0x3B0) {
            FUN_0c04362a();
        }
        FUN_0c04344c();
        FUN_0c04354a();
    }
    hudDraw(a4);
    FUN_0c043fdc();
    FUN_0c043752();
    FUN_0c043d60();
    if ((int)((((struct o0_int *)0xC2A4D78)->v)) > 0) {
        (((struct o0_uint *)0xC2A4D78)->v) = (((((struct o0_int *)0xC2A4D78)->v)) - 1);
    }
    (((struct o38_uint *)0xC2A4D78)->v) = (int)(*(float *)0xC288BAC);
    return FUN_0c043b74();
}

void FUN_0c02231c(void)
{
    register int t6;

    if (((((struct o24_int *)0xC22C724)->v)) != 0) {
        if ((int)((((struct o28_int *)0xC22C724)->v)) > 0) {
            (((struct o28_uint *)0xC22C724)->v) = (((((struct o28_int *)0xC22C724)->v)) - 1);
            return;
        }
        t6 = (((struct o2C_int *)0xC22C724)->v);
        if ((int)t6 > 0) {
            FUN_0c021722(((((struct o0_int *)0xC22C724)->v)), (short)(int)(((float)t6 / (float)((((struct o30_int *)0xC22C724)->v))) * (float)(*(signed char *)0xC15E160)));
            (((struct o2C_uint *)0xC22C724)->v) = (((((struct o2C_int *)0xC22C724)->v)) - 1);
            return;
        }
        (((struct o24_uint *)0xC22C724)->v) = 0x0;
        FUN_0c0222b8();
    return;
    }
}

int FUN_0c02272a(int a4, int a5)
{
    register int t4;
    register int t3;
    register int t2;
    register int t1;
    int t6;

    t1 = *(int *)(((unsigned short)((((a4 << 2) << 1) + a4) << 2) + 0xC15E260));
    t2 = a4;
    t3 = 0xC22BB98;
    t4 = 0x0;
    for (;;) {
        if ((((((struct o42_short *)(t3))->v)) == 1) && (t6 = (((struct o40_short *)(t3))->v), (int)t6 < 0)) {
            break;
        }
        t4 = (t4 + 0x1);
        t2 = 0x8C;
        t3 = (t3 + t2);
        if ((int)t4 >= (int)0x6) {
            return 0xFFFFFFFF;
        }
    }
    FUN_0c0215ce(t4, t1, a5);
    FUN_0c021a74(t4);
    return t4;
}

int FUN_0c02b9fe(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0xC288BE8;
    t1 = (int)((int)t0 % (int)0x500);
    if ((*(signed char *)(((0xC020000 + t1) + 0x0))) != (*(signed char *)((t1 + 0xC2885E8)))) {
        *(unsigned int *)(((0xC300000 + (t0 << 2)) + 0x0)) = (nlRand());
        (((struct o0_uint *)0xC22BFFC)->v) = 0xA318008;
        *(unsigned int *)((0xC22BFFC + ((*(int *)0xC288BE8) << 2))) = 0x0;
        FUN_0c06b77a();
        (((struct o1C_uint *)0xC22BFFC)->v) = 0xA318008C;
        *(unsigned int *)((0xC22C018 + ((*(int *)0xC288BE8) << 2))) = 0x0;
        nlaUpdateUserBackup();
        return FUN_0c02260e();
    }
    return 0xC2885E8;
}

int FUN_0c02d8dc(int a4, int a5, int a6)
{
    int t0;
    register int t2;
    register float u0;
    register float u2;
    register float u1;
    register int t1;
    register float u3;

    u0 = (((struct o0_float *)0xC02D974)->v);
    u1 = (((struct o4_float *)0xC02D974)->v);
    t1 = 0xC02D978;
    if (((int)(*(int *)((a4 + 0x0))) >= 0) && (t0 = *(int *)((a4 + 0x18)), t0 != 0)) {
        t0 = (a4 + 0x18);
        u2 = u0;
        u0 = u1;
        for (;;) {
            u1 = (((struct o1C_float *)(t0))->v);
            u3 = (((struct o14_float *)(t0))->v);
            t2 = t0;
            t0 = (t0 + 0x50);
            if ((u3 + u1) > u2) {
                u2 = ((((struct o14_float *)(t2))->v));
                u2 = (u2 + ((((struct o1C_float *)(t2))->v)));
            }
            if (u0 > (((((struct o14_float *)(t2))->v)) - ((((struct o1C_float *)(t2))->v)))) {
                u0 = ((((struct o14_float *)(t2))->v));
                u0 = (u0 - ((((struct o1C_float *)(t2))->v)));
            }
            t0 = (t0 + ((((struct o4C_int *)(t2))->v)));
            if ((*(int *)((t0 + 0x0))) == 0) {
                break;
            }
        }
        (((struct oC_float *)(a4))->v) = ((u2 + u0) * ((((struct o8_float *)0xC02D974)->v)));
        return 0xC;
    }
    return t1;
}

int FUN_0c0320a0(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0xC16E578;
    t1 = 0x0;
    for (;;) {
        t2 = *(int *)((t0 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned int *)((t2 + 0x20)) = ((*(int *)((t2 + 0x20))) & 0x3F);
        t2 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        *(unsigned int *)((t2 + 0x20)) = ((*(int *)((t2 + 0x20))) | 0x941604C0);
        if ((int)t1 >= (int)0x5) {
            break;
        }
    }
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((0xC16E558 + t0)) = 0x0;
        *(unsigned int *)((0xC16E548 + t0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x4) {
            break;
        }
    }
    (((struct oC_uint *)0xC16E568)->v) = 0x0;
    (((struct o8_uint *)0xC16E568)->v) = 0x0;
    (((struct o4_uint *)0xC16E568)->v) = 0x0;
    (((struct o0_uint *)0xC16E568)->v) = 0x0;
    (((struct o0_uint *)0xC28D7C0)->v) = 0x1E;
    (((struct o4_uint *)0xC28D7C0)->v) = 0x0;
    (((struct oC_uint *)0xC28D7C0)->v) = 0x1E;
    (((struct o10_uint *)0xC28D7C0)->v) = 0x1;
    (((struct o8_uint *)0xC28D7C0)->v) = 0x1;
    return 0xC28D7D0;
}

void SetHelicopter(void)
{
    register int t0;

    t0 = set_event(0x5C, 0xC032B10);
    *(unsigned int *)0xC28D7F0 = t0;
    if (t0 != 0) {
        (((struct o14_float *)(t0))->v) = ((((struct o0_float *)0xC03309C)->v));
        (((struct o18_float *)(t0))->v) = ((((struct o4_float *)0xC03309C)->v));
        (((struct o1C_float *)(t0))->v) = ((((struct o8_float *)0xC03309C)->v));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((t0 + 0x20)) = *(struct mv3 *)(0xC099C88); }
        (((struct o58_uint *)(t0))->v) = 0x0;
        { struct mv9 { int w[9]; }; *(struct mv9 *)((t0 + 0x2C)) = *(struct mv9 *)(0xC099CA0); }
        (((struct o50_float *)(t0))->v) = ((((struct o18_float *)0xC03309C)->v));
        (((struct o54_uint *)(t0))->v) = 0x0;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC28D7D8) = *(struct mv3 *)((t0 + 0x14)); }
    }
}

int findSplineSection(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    if ((int)(t0 - 1) >= 0) {
        t1 = 0x0;
        t2 = (t0 - 1);
        for (;;) {
            t0 = (int)((unsigned int)((int)((unsigned int)(t1 + t2) + (unsigned int)0x0)) + ((((int)0x0 > (int)(t1 + t2))) ? 1u : 0u));
            if ((*(int *)((a4 + ((t0 >> 1) << 2)))) != (*(int *)((a6 + 0x0)))) {
                if ((int)(*(int *)((a4 + ((t0 >> 1) << 2)))) < (int)(*(int *)((a6 + 0x0)))) {
                    t1 = (t0 >> 1);
                    t1 = (t1 + 0x1);
                } else {
                    t2 = (t0 >> 1);
                    t2 = (t2 - 1);
                }
                if ((int)t1 > (int)t2) {
                    break;
                }
                continue;
            }
            return (t0 >> 1);
        }
        t1 = (t0 >> 1);
    } else {
        t1 = a7;
    }
    t0 = 0xFFFFFFFF;
    if ((int)t1 > (int)(*(int *)((a5 + 0x0)))) {
    } else {
        t2 = t1;
        if ((int)(*(int *)((a4 + (t1 << 2)))) < (int)(*(int *)((a6 + 0x0)))) {
            t2 = (t1 + 0x1);
        }
        return t2;
    }
    return t0;
}

int Drv_ExecBlend(void)
{
    register int t0;
    register float u0;

    u0 = (((struct o4_float *)0xC2A741C)->v);
    if (u0 == 0.0f) {
        t0 = *(signed char *)0xC2A7507;
        *(unsigned char *)0xC2A7507 = (t0 & 0x7F);
        return (t0 & 0x7F);
    }
    FcvInterpolateBuffer(0xC2A7350, 0xC2A742C, (((((struct o0_float *)0xC2A741C)->v)) / u0));
    (((struct o0_float *)0xC2A741C)->v) = (((((struct o0_float *)0xC2A741C)->v)) + 1.0f);
    t0 = 0xF4;
    if (((((struct o0_float *)0xC2A741C)->v)) == ((((struct o4_float *)0xC2A741C)->v))) {
        *(unsigned char *)0xC2A7507 = ((*(signed char *)0xC2A7507) & 0x7F);
        (((struct o0_uint *)0xC2A7348)->v) = ((((struct o8_int *)0xC2A741C)->v));
        (((struct o4_float *)0xC2A7348)->v) = ((((struct oC_float *)0xC2A741C)->v));
        return 0x24;
    }
    return t0;
}

int FUN_0c02f32a(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0xC2894C0;
    t1 = 0x0;
    for (;;) {
        t2 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        t3 = t2;
        for (;;) {
            if (t3 == 0) {
                break;
            }
            *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x2C)) = 0x0;
            t2 = (*(int *)((t3 + 0xC)));
            nlFree(t3);
            t3 = t2;
        }
        t1 = (t1 + 0x1);
        if ((int)t1 >= (int)0x13) {
            break;
        }
    }
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((0xC28950C + t0)) = 0x0;
        *(unsigned int *)((0xC2894C0 + t0)) = 0x0;
        *(unsigned int *)((0xC289558 + t0)) = 0x0;
        t2 = t0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x13) {
            break;
        }
    }
    *(unsigned int *)0xC2895A4 = 0x0;
    return t2;
}

int carColliReflection(int a4)
{
    int stk[3];

    nlPushUnitMatrix();
    *(float *)(((int)stk + 8)) = 0.0f;
    *(float *)(((int)stk + 0)) = 0.0f;
    *(float *)(((int)stk + 4)) = 1.0f;
    nlRotateV((0xEC + a4), ((int)stk + 0));
    nlCalcVector((0x98 + a4), (0x98 + a4));
    (((struct o9C_float *)(a4))->v) = (-(((((struct o9C_float *)(a4))->v)) * 0.299999982f));
    nlUnitMatrix();
    nlRotateV(((int)stk + 0), (0xEC + a4));
    nlCalcVector((0x98 + a4), (0x98 + a4));
    return (nlPopMatrix(0x1));
}

int Put_TotalDrum_Meter(float f4, float f5)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o2C_int *)0xC2A5D94)->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 == 1) {
            u0 = (((struct o0_float *)0xC2A5D94)->v);
            if (!(0.0f > u0)) {
                (((struct oC_float *)0xC2A550C)->v) = u0;
                (((struct o18_float *)0xC2A550C)->v) = 0.0f;
                (((struct o1C_float *)0xC2A550C)->v) = 0.0f;
                (((struct o10_float *)0xC2A550C)->v) = -1.0f;
                (((struct o14_float *)0xC2A550C)->v) = (-((((struct o0_float *)0xC2A5D94)->v)));
                (((struct o2C_uint *)0xC2A550C)->v) = 0x2006;
                (((struct o0_float *)0xC2A550C)->v) = (float)((*(int *)0xC2A5E7C) + 0xC);
                t0 = 0x8;
            } else {
                (((struct o10_float *)0xC2A550C)->v) = 0.0f;
                (((struct o14_float *)0xC2A550C)->v) = 0.0f;
                (((struct o18_float *)0xC2A550C)->v) = 0.0f;
                (((struct o1C_float *)0xC2A550C)->v) = 0.0f;
                (((struct oC_float *)0xC2A550C)->v) = 0.0f;
                t0 = 0x14;
            }
            t1 = t0;
        }
        return t1;
    } else {
        (((struct oC_float *)0xC2A550C)->v) = 0.0f;
        return 0x14;
    }
    return t0;
}

int FUN_0c05e314(void)
{
    register int t0;
    register int t4;

    t0 = 0x0;
    for (;;) {
        *(unsigned int *)(((((t0 << 2) << 1) + 0xC2A8918) + 0x0)) = 0x7F;
        *(unsigned int *)(((((t0 << 2) << 1) + 0xC2A8918) + 0x4)) = 0x0;
        *(unsigned int *)(((((t0 << 2) << 2) + 0xC2A8938) + 0x0)) = 0x0;
        *(unsigned int *)(((((t0 << 2) << 2) + 0xC2A8938) + 0x4)) = 0x7F;
        *(unsigned int *)(((((t0 << 2) << 2) + 0xC2A8938) + 0x8)) = 0x0;
        *(unsigned int *)(((((t0 << 2) << 2) + 0xC2A8938) + 0xC)) = 0x0;
        FUN_0c021aac(t0);
        FUN_0c021722(t0, 0x7F);
        t4 = FUN_0c0217d8(t0, 0x0);
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x4) {
            break;
        }
    }
    return t4;
}

int EndPsg_Start(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = set_event(0x178, 0xC05C984);
    if (t0 == 0) {
        return 0x0;
    }
    *(unsigned int *)((t0 + 0x14)) = a6;
    *(unsigned int *)((t0 + 0x18)) = a7;
    Psg_Init((t0 + 0x1C), a4, a5);
    psgSetState((t0 + 0x1C), 0x3, 0x0, 0x0);
    psgAllocIpBuff((t0 + 0x1C));
    (((struct o170_uint *)(t0))->v) = 0x0;
    (((struct o174_uint *)(t0))->v) = 0x0;
    return t0;
}

int InputUpdate(float f4, float f5, float f6, float f7, float f8)
{
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t4;

    t1 = (InputReadJvs(f4, f5, f6, f7, f8));
    t2 = 0xC288B74;
    t3 = 0x0;
    t5 = t4;
    t6 = 0xC288179;
    for (;;) {
        if ((int)t3 >= (int)(*(int *)0xC2885BC)) {
            break;
        }
        t1 = (*(short *)((t2 + 0x0)));
        t5 = t6;
        t3 = (t3 + 0x1);
        *(unsigned short *)((t2 + 0x2)) = t1;
        t6 = (t6 + 0x10);
        t1 = (*(signed char *)((t5 + 0x1)));
        t1 = (unsigned char)t1;
        t1 = (t1 << 8);
        t1 = (t1 | (unsigned char)(*(signed char *)((t5 + 0x0))));
        *(unsigned short *)((t2 + 0x0)) = t1;
        t1 = (*(short *)((t2 + 0x2)));
        t1 = (~t1);
        t1 = (t1 & (*(short *)((t2 + 0x0))));
        *(unsigned short *)((t2 + 0x4)) = t1;
        t1 = (*(short *)((t2 + 0x0)));
        t1 = (~t1);
        t15 = t1;
        t1 = (*(short *)((t2 + 0x2)));
        t1 = (t1 & t15);
        *(unsigned short *)((t2 + 0x6)) = t1;
        t2 = (t2 + 0x8);
    }
    t16 = 0xC288B94;
    t17 = 0xC2883BA;
    t18 = 0x0;
    for (;;) {
        t19 = *(short *)((t17 + 0x0));
        t17 = (t17 + 0x2);
        t18 = (t18 + 0x1);
        *(unsigned char *)((t16 + 0x0)) = ((unsigned int)(unsigned short)t19 >> 8);
        t16 = (t16 + 0x1);
        if ((int)t18 >= (int)0x8) {
            break;
        }
    }
    return InputUpdateWheelPedals();
}

void hudDrawJudgement2(void)
{
    register int t0;

    t0 = (((struct o0_int *)0xC2A6098)->v);
    if ((int)t0 > (int)0xFFFFFFFE) {
        if ((int)t0 <= (int)0x2) {
            (((struct o0_uint *)0xC2A5424)->v) = (*(int *)(((t0 << 2) + 0xC19A0FC)));
            (((struct o4_float *)0xC2A5424)->v) = 320.0f;
            (((struct o8_float *)0xC2A5424)->v) = 430.0f;
            (((struct o10_float *)0xC2A5424)->v) = 1.0f;
            (((struct o14_float *)0xC2A5424)->v) = 1.0f;
            (((struct o2C_float *)0xC2A5424)->v) = 1.0f;
            (((struct o28_uint *)0xC2A5424)->v) = 0x0;
            (((struct o34_uint *)0xC2A5424)->v) = 0xA;
            nlSprPut(0xC2A5424);
            t0 = (((struct o4_int *)0xC2A6098)->v);
            (((struct o4_uint *)0xC2A6098)->v) = (t0 + 0x1);
            if ((int)(t0 + 0x1) > (int)0xB4) {
                End_Pass_Judgement2();
    return;
            }
            return;
        }
        return;
    }
}

int Psg_ChoinIt(int a4)
{
    register int t0;
    register int t12;

    t0 = *(signed char *)0xC2A7507;
    if ((-(((((t0 & 2) == 0)) ? 1 : 0) - 1)) == 1) {
        if ((*(int *)0xC2A7500) != 0) {
            t12 = *(int *)(((*(int *)0xC2A7500) + 0x20));
            if (t12 == 3) {
                if ((*(int *)(((*(int *)0xC2A7500) + 0x24))) == 0) {
                    *(unsigned int *)0xC2A7C00 = a4;
                    *(unsigned int *)(((*(int *)0xC2A7500) + 0x24)) = 0xF;
                    FUN_0c057ac0((*(int *)0xC2A7500), 0xF);
                    return Chat_Choin((*(int *)0xC2A7500), a4);
                }
                return 0x1D8;
            }
            return t12;
        }
        return 0x1D8;
    }
    return (-(((((t0 & 2) == 0)) ? 1 : 0) - 1));
}

int KillColliObj(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x2C));
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x4));
        if ((*(int *)((t0 + 0x8))) == 0) {
            *(unsigned int *)(((t1 << 2) + 0xC2894C0)) = (*(int *)((t0 + 0xC)));
        } else {
            *(unsigned int *)(((*(int *)((t0 + 0x8))) + 0xC)) = (*(int *)((t0 + 0xC)));
        }
        if ((*(int *)((t0 + 0xC))) == 0) {
            *(unsigned int *)(((t1 << 2) + 0xC28950C)) = (*(int *)((t0 + 0x8)));
        } else {
            *(unsigned int *)(((*(int *)((t0 + 0xC))) + 0x8)) = (*(int *)((t0 + 0x8)));
        }
        *(unsigned int *)((t0 + 0x4)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x2C)) = 0x0;
        (((struct o18_float *)(a4))->v) = (*(float *)0xC02FAE8);
        *(unsigned int *)((a4 + 0x24)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        *(unsigned int *)(((t1 << 2) + 0xC289558)) = ((*(int *)(((t1 << 2) + 0xC289558))) - 1);
        *(unsigned int *)0xC2895A4 = ((*(int *)0xC2895A4) - 1);
        return 0xC289558;
    }
    return t0;
}

int CarSel_GotoMotion(int a4, int a5, int a6)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = (((struct o0_int *)0xC2A4914)->v);
    t1 = t0;
    if (t0 == 1) {
        t0 = (((struct o4_int *)0xC2A4914)->v);
        t2 = (((struct o0_int *)0xC2A4DA4)->v);
        if ((int)t2 > (int)(*(int *)((((*(int *)((t0 + 0x0))) << 2) + 0xC199BD4)))) {
            (((struct o4_uint *)0xC2A4DA4)->v) = (*(int *)((0xC2A4934 + ((*(int *)((t0 + 0x0))) << 2))));
            if ((*(int *)((((((struct o4_int *)0xC2A4914)->v)) + 0x0))) == 0) {
                (((struct o8_uint *)0xC2A4DA4)->v) = 0xF;
            } else {
                if ((*(int *)((((((struct o4_int *)0xC2A4914)->v)) + 0x0))) == 2) {
                    (((struct o8_uint *)0xC2A4DA4)->v) = 0x3;
                } else {
                    (((struct o8_uint *)0xC2A4DA4)->v) = 0x8;
                }
            }
            t0 = *(int *)((((((struct o4_int *)0xC2A4914)->v)) + 0x0));
            *(unsigned int *)((0xC2A4934 + (t0 << 2))) = 0x0;
            (((struct o0_uint *)0xC2A4914)->v) = 0x2;
            return (t0 << 2);
        } else {
            (((struct o0_uint *)0xC2A4DA4)->v) = (t2 + 0x1);
            return 0xC199BD4;
        }
    }
    return t1;
}

int Init_Remain_Time(void)
{
    (((struct o0_float *)0xC2A5D94)->v) = ((((struct o0_float *)0xC0448BC)->v));
    (((struct o4_uint *)0xC2A5D94)->v) = 0x0;
    (((struct o24_uint *)0xC2A5D94)->v) = 0x0;
    (((struct o28_uint *)0xC2A5D94)->v) = 0x0;
    (((struct o0_float *)0xC2A5498)->v) = ((((struct o18_float *)0xC0448BC)->v));
    (((struct o4_float *)0xC2A5498)->v) = ((((struct o1C_float *)0xC0448BC)->v));
    (((struct o8_float *)0xC2A5498)->v) = ((((struct o20_float *)0xC0448BC)->v));
    (((struct oC_float *)0xC2A5498)->v) = 1.0f;
    (((struct o10_float *)0xC2A5498)->v) = 1.0f;
    (((struct o14_float *)0xC2A5498)->v) = 0.0f;
    (((struct o18_float *)0xC2A5498)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5498)->v) = 1.0f;
    (((struct o20_float *)0xC2A5498)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5498)->v) = 0x0;
    (((struct o30_uint *)0xC2A5498)->v) = 0x200A;
    (((struct o28_float *)0xC2A5498)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A5498)->v) = 0x2;
    (((struct o20_uint *)0xC2A5D94)->v) = 0x0;
    return 0xC2A5DB4;
}

int FUN_0c048dc6(void)
{
    register int t1;
    register int t4;

    (((struct o0_float *)0xC2A5434)->v) = 1.0f;
    (((struct o4_float *)0xC2A5434)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5434)->v) = 0xA;
    (((struct o18_uint *)0xC2A5434)->v) = 0x0;
    t1 = (int)((int)(((((struct o0_int *)0xC2A60B8)->v)) + 0x1) % (int)0x78);
    (((struct o0_uint *)0xC2A60B8)->v) = t1;
    if ((int)t1 < (int)0x3C) {
        t4 = 0x168;
        if (((((struct oC_int *)0xC2A60B8)->v)) == 0) {
            t4 = 0x15A;
        }
        return nd_SprPut(0xC2A5424, t4, 320.0f, 180.0f);
    }
    return t1;
}

int FUN_0c048f04(void)
{
    register int t1;
    register int t4;

    (((struct o0_float *)0xC2A5434)->v) = 1.0f;
    (((struct o4_float *)0xC2A5434)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5434)->v) = 0xA;
    (((struct o18_uint *)0xC2A5434)->v) = 0x0;
    t1 = (int)((int)(((((struct o0_int *)0xC2A60C0)->v)) + 0x1) % (int)0x78);
    (((struct o0_uint *)0xC2A60C0)->v) = t1;
    if ((int)t1 < (int)0x3C) {
        t4 = 0x168;
        if (((((struct o4_int *)0xC2A60C0)->v)) == 0) {
            t4 = 0x15D;
        }
        return nd_SprPut(0xC2A5424, t4, 320.0f, 180.0f);
    }
    return t1;
}

int Start_Adv_Title_LOGO(int a4, int a5, float f4)
{
    register int t8;

    nlSetBackColor(0xFFFFC500, 0xFFFFC500, 0xFFFFC500);
    Init_Adv_Title_LOGO();
    (((struct o8_uint *)0xC2A65C4)->v) = a5;
    *(unsigned short *)0xC2A6518 = ((*(short *)0xC2A6518) | 0x1);
    if (a4 == 0) {
        t8 = (Voice_Request(0xC19A388, 0x0, 0x7F, 0x0));
    } else {
        t8 = a4;
        if (a4 == -1) {
            (((struct o0_uint *)0xC2A65C4)->v) = 0x1;
            (((struct o4_uint *)0xC2A65C4)->v) = 0x0;
            t8 = 0x0;
        }
    }
    (((struct oC_uint *)0xC2A65C4)->v) = a4;
    return t8;
}

void LetsPlayTennis(void)
{
    register int t0;
    register float u2;
    register float u0;
    register float u1;

    u0 = (((struct o0_float *)0xC05D120)->v);
    u1 = (((struct o4_float *)0xC05D120)->v);
    u2 = nlLength(0xC158D10, 0xC22D790);
    if (u1 > u2) {
        t0 = CheckClipping(0xC158D10, u0);
        if (t0 != 0) {
            DrawTennisPlayers(0x0);
        }
    }
    u2 = nlLength(0xC158D1C, 0xC22D790);
    if (u1 > u2) {
        t0 = CheckClipping(0xC158D1C, u0);
        if (t0 != 0) {
            DrawTennisPlayers(0x1);
        }
    }
    *(unsigned int *)0xC1A9E6C = ((*(int *)0xC1A9E6C) + 0x1);
}

int FUN_0c021722(int a4, int a5)
{
    register int t2;
    register int t14;

    t14 = 0xFFFFFFFF;
    if (a4 == -1) {
    } else {
        t2 = 0x0;
        if ((int)a5 < 0) {
        } else {
            t2 = a5;
            if ((int)a5 > (int)0x7F) {
                t2 = 0x7F;
            }
        }
        FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (0xA20000 | t2));
        if ((int)((((struct o42_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) > (int)0x1) {
            FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (0xA20800 | t2));
        }
        return 0x0;
    }
    return t14;
}

int SEGA_LOGO_SetFog(int a4)
{
    register int t2;
    register float u3;
    register float u4;

    nlSetFogColor(a4);
    nlSetFogVertexColor(0xFFFFFF);
    *(float *)0xC19A380 = 0.0f;
    t2 = 0x0;
    u3 = 1.0999999f;
    u4 = 0.00499999989f;
    for (;;) {
        *(float *)((0xC2A66AC + (t2 << 2))) = ((*(float *)0xC19A380) / u3);
        u3 = (u3 + u4);
        if ((int)t2 > (int)0x20) {
            u4 = (u4 + 0.0014999999f);
        }
        t2 = (t2 + 0x1);
        if ((int)t2 > (int)0x80) {
            break;
        }
    }
    thunk_kmSetFogTable(0xC2A66AC);
    return kmSetFogDensity(0x808F);
}

int Result_Face_Put(void)
{
    if ((int)((((struct o20_int *)0xC2A71C8)->v)) > (int)0x2A) {
        (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((((((struct o0_int *)0xC2A71C8)->v)) << 2) + 0xC19A420)));
        (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
        (((struct o4_float *)0xC2A72F0)->v) = (*(float *)0xC04B3E8);
        (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0xBE);
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        return nlSprPut(0xC2A72F0);
    }
    return 0xC2A71E8;
}

void Result_Name_Put(void)
{
    if ((int)((((struct o20_int *)0xC2A71C8)->v)) > (int)0x2A) {
        (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((((((struct o0_int *)0xC2A71C8)->v)) << 2) + 0xC19A430)));
        (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
        (((struct o4_float *)0xC2A72F0)->v) = 528.0f;
        (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x114);
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        nlSprPut(0xC2A72F0);
    return;
    }
}

int Result_Check_Digit_Disp(int a4)
{
    if ((*(int *)(((a4 << 2) + 0xC2A7270))) != 0) {
        if ((a4 != 0) && ((a4 != 1) && (a4 != 2))) {
            switch (a4) {
            case 3:
                if (((((struct o0_int *)0xC2A71FC)->v)) == 0) {
                    if (((((struct o4_int *)0xC2A71FC)->v)) == 0) {
                        if (((((struct o8_int *)0xC2A71FC)->v)) == 0) {
                            if (((((struct oC_int *)0xC2A71FC)->v)) == 0) {
                            } else {
                                return 0x1;
                            }
                        } else {
                            return 0x1;
                        }
                    } else {
                        return 0x1;
                    }
                } else {
                    return 0x1;
                }
                break;
            case 4:
                if (((((struct o4_int *)0xC2A71FC)->v)) == 0) {
                    if (((((struct o8_int *)0xC2A71FC)->v)) == 0) {
                        if (((((struct oC_int *)0xC2A71FC)->v)) == 0) {
                        } else {
                            return 0x1;
                        }
                    } else {
                        return 0x1;
                    }
                } else {
                    return 0x1;
                }
                break;
            case 5:
                if (((((struct o8_int *)0xC2A71FC)->v)) == 0) {
                    if (((((struct oC_int *)0xC2A71FC)->v)) == 0) {
                    } else {
                        return 0x1;
                    }
                } else {
                    return 0x1;
                }
                break;
            case 6:
                if (((((struct oC_int *)0xC2A71FC)->v)) == 0) {
                } else {
                    return 0x1;
                }
                break;
            case 7:
                break;
            default:
                return a4;
            }
            if (((((struct o10_int *)0xC2A71FC)->v)) != 0) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_0c04ef86(int a4, int a5, int a6, int a7)
{
    register float t3;

    *(unsigned char *)0xC2A7507 = ((*(signed char *)0xC2A7507) | 0x40);
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        Drv_ExecBlend();
    } else {
        t3 = FUN_0c04efe4(a4, a5, a6, a7);
        (((struct o4_float *)0xC2A7348)->v) = t3;
        FcvStoreBuffer(((((struct o0_int *)0xC2A7348)->v)), 0xC2A7350, t3);
    }
    if (((((struct o0_int *)0xC22C880)->v)) != 0) {
        if (((((struct o3C_float *)0xC22C880)->v)) > (*(float *)0xC04F034)) {
            return Drv_StartAction(0x0, 0x0, 0x0);
        }
        return 0x15C;
    }
    return 0x120;
}

int FUN_0c05d0c2(void)
{
    FUN_0c05d1b0();
    FUN_0c05d354();
    nlPushUnitMatrix();
    nlMultiViewMatrix();
    nlTranslateV(0xC2A7FD0);
    nlRotateAZ(((((struct o8_int *)0xC2A7FDC)->v)));
    nlRotateAY(((((struct o4_int *)0xC2A7FDC)->v)));
    nlRotateAX(((((struct o0_int *)0xC2A7FDC)->v)));
    nlTranslateV(0xC2A7FF0);
    nlRotateAZ(((((struct o28_int *)0xC2A7FDC)->v)));
    nlRotateAY(((((struct o24_int *)0xC2A7FDC)->v)));
    nlRotateAX(((((struct o20_int *)0xC2A7FDC)->v)));
    *(volatile int *)0xC1AB2C8;
    FUN_0c0907c0();
    return nlPopMatrix(0x1);
}

int num2char(int a4)
{
    register int t10;

    if ((int)a4 < (int)0x1A) {
        return (a4 + 0x41);
    }
    if ((int)a4 < (int)0x24) {
        return (a4 + 0x16);
    }
    t10 = 0x2E;
    if (a4 != 36) {
        t10 = 0x26;
        if (a4 != 37) {
            t10 = 0x21;
            if (a4 != 38) {
                t10 = 0x3F;
                if (a4 != 39) {
                    t10 = 0x40;
                    if (a4 != 40) {
                        t10 = 0x2A;
                        if (a4 != 41) {
                            return 0x20;
                        }
                    }
                }
            }
        }
    }
    return t10;
}

int FUN_0c034f06(int a4)
{
    int stk[14];

    FUN_0c034ec8(a4);
    *(unsigned int *)(((int)stk + 0)) = 0x169;
    *(float *)(((int)stk + 4)) = 500.0f;
    *(float *)(((int)stk + 8)) = 128.0f;
    *(float *)(((int)stk + 12)) = 0.299999982f;
    *(float *)(((int)stk + 20)) = 1.0f;
    *(float *)(((int)stk + 16)) = 1.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 36)) = 1.0f;
    *(float *)(((int)stk + 32)) = 1.0f;
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(float *)(((int)stk + 44)) = 1.0f;
    *(unsigned int *)(((int)stk + 52)) = 0x725;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    return (nlSprPut(((int)stk + 0)));
}

int nd_StartWait_SetFog(void)
{
    register int t2;
    register float u3;
    register float u4;

    nlSetFogColor(0xFFFFFF);
    nlSetFogVertexColor(0xFFFFFF);
    t2 = 0x0;
    u3 = 0.00499999989f;
    u4 = 1.0999999f;
    for (;;) {
        *(float *)((0xC2A43AC + (t2 << 2))) = ((*(float *)0xC1991D8) / u4);
        u4 = (u4 + u3);
        if ((int)t2 > (int)0x20) {
            u3 = (u3 + 0.0014999999f);
        }
        t2 = (t2 + 0x1);
        if ((int)t2 > (int)0x80) {
            break;
        }
    }
    thunk_kmSetFogTable(0xC2A43AC);
    return kmSetFogDensity(0x808F);
}

int FUN_0c043d04(void)
{
    register int t0;
    register float u1;
    register float u3;
    register float u0;
    register float u2;

    u0 = (((struct o0_float *)0xC043E20)->v);
    u1 = (((struct o4_float *)0xC043E20)->v);
    nlSetFogColor(0xFFFFFF);
    nlSetFogVertexColor(0xFFFFFF);
    u2 = (((struct o18_float *)0xC043E20)->v);
    t0 = 0x0;
    u3 = u1;
    u1 = u0;
    for (;;) {
        *(float *)((0xC2A4978 + (t0 << 2))) = ((*(float *)0xC199C1C) / u1);
        u1 = (u1 + u3);
        if ((int)t0 > (int)0x20) {
            u3 = (u3 + u2);
        }
        t0 = (t0 + 0x1);
        if ((int)t0 > (int)0x80) {
            break;
        }
    }
    thunk_kmSetFogTable(0xC2A4978);
    return kmSetFogDensity(0x808F);
}

int Init_Pass_Time(void)
{
    register float u3;

    (((struct o0_float *)0xC2A5540)->v) = ((((struct o0_float *)0xC2A4DFC)->v));
    (((struct o4_float *)0xC2A5540)->v) = ((((struct o4_float *)0xC2A4DFC)->v));
    (((struct o8_float *)0xC2A5540)->v) = ((((struct o0_float *)0xC044A20)->v));
    u3 = (((struct o4_float *)0xC044A20)->v);
    (((struct oC_float *)0xC2A5540)->v) = u3;
    (((struct o10_float *)0xC2A5540)->v) = u3;
    (((struct o14_float *)0xC2A5540)->v) = 0.0f;
    (((struct o18_float *)0xC2A5540)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5540)->v) = 1.0f;
    (((struct o20_float *)0xC2A5540)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5540)->v) = 0x0;
    (((struct o30_uint *)0xC2A5540)->v) = 0x300A;
    (((struct o28_float *)0xC2A5540)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A5540)->v) = 0x2;
    (((struct o0_uint *)0xC2A5EF8)->v) = 0x0;
    (((struct o4_uint *)0xC2A5EF8)->v) = 0x0;
    (((struct o8_uint *)0xC2A5EF8)->v) = 0x0;
    (((struct o3C_uint *)0xC2A5EF8)->v) = 0x0;
    return 0xC2A5EF8;
}

int Start_Time_Sparks(void)
{
    int stk[10];
    register int t4;
    register int t2;
    register int t3;
    register int t1;
    register int t8;

    t1 = (int)((int)(nlRand()) % (int)0x4);
    t8 = t1;
    if ((int)t1 > 0) {
        t2 = t1;
        t4 = 0x0;
        for (;;) {
            if ((int)t4 < (int)0xA) {
                t3 = t4;
                t3 = (t3 << 2);
                t3 = (t3 + ((int)stk + 0));
                t2 = (set_event(0x40, 0xC048CD8));
                *(unsigned int *)((t3 + 0x0)) = t2;
                t2 = (Init_Time_Spark(t2, t4));
                t4 = (t4 + 0x1);
                if ((int)t4 >= (int)t1) {
                    break;
                }
                continue;
            }
            break;
        }
        return t2;
    }
    return t8;
}

int FUN_0c04c8d4(void)
{
    register int t0;
    register float u1;
    register float u3;
    register float u0;
    register float u2;

    u0 = (((struct o0_float *)0xC04C9D4)->v);
    u1 = (((struct o4_float *)0xC04C9D4)->v);
    nlSetFogColor(0xFFFFFF);
    nlSetFogVertexColor(0xFFFFFF);
    u2 = (((struct o18_float *)0xC04C9D4)->v);
    t0 = 0x0;
    u3 = u1;
    u1 = u0;
    for (;;) {
        *(float *)((0xC2A6DC4 + (t0 << 2))) = ((*(float *)0xC19A3DC) / u1);
        u1 = (u1 + u3);
        if ((int)t0 > (int)0x20) {
            u3 = (u3 + u2);
        }
        t0 = (t0 + 0x1);
        if ((int)t0 > (int)0x80) {
            break;
        }
    }
    thunk_kmSetFogTable(0xC2A6DC4);
    return njSetRenderWidth(0x808F);
}

int Chat_DamnIt(int a4)
{
    register int t1;
    register int t3;
    register int t7;

    t1 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
    t3 = *(signed char *)0xC1A98F0;
    Voice_ShutUp(0x3);
    t7 = 0xF;
    if (((*(signed char *)((a4 + 0x14A))) & 16) != 0) {
        t7 = 0xFFFFFFF1;
    }
    return Voice_Request((((unsigned char)((((t1 << 1) + t1) << 2) << 2) + 0xC157054) + (unsigned char)((((t3 & 0x1) << 1) + (t3 & 0x1)) << 2)), 0x3, 0x64, t7);
}

int camSnapToCar(int a4)
{
    int stk[3];
    register int t6;

    InitHomingVector(0xC22D84C, (((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78));
    InitHomingVector(0xC22D820, (((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78));
    *(unsigned int *)(((int)stk + 0)) = (unsigned short)((((struct o0_short *)0xC22D7A8)->v));
    *(unsigned int *)(((int)stk + 4)) = (unsigned short)((((struct o2_short *)0xC22D7A8)->v));
    *(unsigned int *)(((int)stk + 8)) = (unsigned short)((((struct o4_short *)0xC22D7A8)->v));
    InitHomingAngle(0xC22D878, ((int)stk + 0));
    t6 = FUN_0c03352e();
    *(unsigned int *)0xC16BF10 = 0x1;
    return t6;
}

int Result_Class_Shadow_Put(void)
{
    nlObjPutSetFadeColor(0.0f, 0.0f, 0.0f);
    (((struct o34_uint *)0xC2A72F0)->v) = 0x200A;
    (((struct o0_uint *)0xC2A72F0)->v) = 0xA8;
    (((struct o4_float *)0xC2A72F0)->v) = (*(float *)0xC04C084);
    (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x18C);
    (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
    (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
    (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
    return nlSprPut(0xC2A72F0);
}
