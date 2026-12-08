/* Straight-line functions with calls and guards (batch gen_af): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o148_int { char p[0x148]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_short { char p[0x44]; short v; };
struct o6_short { char p[0x6]; short v; };
struct o68_int { char p[0x68]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int Advtise(void);
int ChangeColliObj(int, int);
int Drv_ExecBlend(void);
int Drv_SetMotion(int, float);
int Drv_StartAction(int, int, int);
int FUN_0c02109c(int, int);
int FUN_0c02113a(int);
int FUN_0c0216ec(int, int);
int FUN_0c022272(int, int);
int FUN_0c0222b8(void);
int FUN_0c022938(void);
int FUN_0c02a800(void);
int FUN_0c02c836(void);
int FUN_0c02d4b8(int);
int FUN_0c02d5c8(int);
int pfSetFont(int);
int pfSize(float, float);
int Check2DAreaEdge(int, int, int);
int SetObjFly(int);
int MotionBlurOn(void);
int FUN_0c03efe6(int);
int FUN_0c03f3f2(int);
int FUN_0c042884(void);
int FUN_0c0445cc(void);
int FUN_0c04474e(void);
int FUN_0c044bc0(void);
int Start_Time_Bonus(void);
int FUN_0c04587c(int);
int Init_Combo_Entry(int, int, int);
int FUN_0c0492d4(void);
int Result_Score_Line_Put(void);
int Result_Money_Put(void);
int Result_Class_Line_Put(int, int, int, int, int, int, int, int, int, int, int, int);
int Result_Class_Put(int, int, int, int, int, int, int, int, int);
int Result_Ranking_Line_Put(void);
int Result_Rank_Put(void);
int FcvPlay(int, int, float);
int FcvStoreBuffer(int, int, float);
float breathFrameTime(float);
int FUN_0c05e37a(void);
int Voice_Request(int, int, int, int);
int nlArcTan2(int, float, float);
float nlCos(int);
float nlSin(int);
int nlScaleUnitVector(int, int, float);
int nlObjPutUseViewMatrix(int);
int nlObjPutSetLightDirectionV(int);
int nlObjPutMvClosedVolumeUseViewMatrix(int);
int FUN_0c06b716(int, int);
int FUN_0c06b77a(void);
int nlLineSetDiv(float);
int nlSprPut(int);
int Init_Drum_Fare(void);
int Init_RankDrum(void);
int Init_Remain_Time(void);
int Init_TotalDrum(void);
int Init_nd_StartWait(void);
int KillColliObj(int);
int Result_Class_Text_Put(void);
int Result_Earned_Text_Put(void);
int Result_Ranking_Text_Put(void);
int Result_Title_Put(int, int, int, int);
int Start_Adv_Title_LOGO(int, int);
int Start_Time_Sparks(void);
int Voice_ShutUp(int);
int dbg_set_cursor_cell(int, int);
int drvUpdatePartTracks(void);
int nlCalcPoint(int, int);
int nlCloseEvent(int);
int nlInitEvent(void);
int nlInitHeapMemory(int, int);
float nlInnerProduct(int, int);
float nlLength(int, int);
int nlLineBlendFunc(int, int);
int nlLineSetThickness(float);
int nlObjPutMvSetClosingMode(int);
int nlObjPutSetGlobalAmbience(float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
float nlRandom(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlScale(float, float, float);
float nlScalor(int);
int nlSubVector3op(int, int, int);
float nlTan(int);
int nlTranslateV(int);
int nlUnitVector(int);
int nlaInitUserBackup(int, int);
int nlaUpdateUserBackup(void);
int set_event(int, int);
int Psg_SetPosPtr(int a4, Stk3 s, float f4, float f5, float f6);
int FUN_0c041578(float f4);
int FUN_0c04b1a0(int a4, int a5, int a6, int a7);
int breathPut(int a4);
int FUN_0c021780(int a4, int a5);
int FUN_0c0210b2(void);
int FUN_0c02c2f0(void);
int SetLight(int a4, int a5);
int Check2DAreaDX(int a4, int a5, int a6);
int CalcShadow4Normal(int a4, int a5);
float screenOutCheck(int a4);
int Count_Down_Clock(int a4);
int FUN_0c05c92c(void);
int FUN_0c02bee8(void);
int FUN_0c02189e(int a4, int a5);
int setObjPieceExecSleep(int a4);
int Init_TimeUp(void);
int Put_Remain_Time_Frame(void);
int FUN_0c02c348(void);
int FUN_0c021f60(void);
int FUN_0c02bba4(int a4, int a5, int a6, float f4);
int Init_Shift(void);
int FUN_0c04dc1c(int a4);
int FUN_0c04f45a(void);
int FUN_0c04f578(void);
int FUN_0c04f294(void);
int FUN_0c04f8a0(void);
int FUN_0c04f5cc(void);
int FUN_0c03bdac(int a4, int a5, int a6);
int hudStepFareRoll(void);
int Drv_StartSeated(void);
int FUN_0c02ba66(int a4, int a5, int a6);
int SetBubble(int a4, int a5);
int FUN_0c0330d4(void);
int FUN_0c040c44(void);
int Init_Adv_Title_LOGO(void);
int Check_Digit_Disp(int a4, int a5);
int FUN_0c034ba8(int a4, int a5, int a6, float f4);
float hudJudgementWobble(int a4);
int Put_Combo_Entry(int a4, int a5);
int LetsMakeAquarium(void);
int FUN_0c026e9c(void);
int FUN_0c02da5c(int a4);
int FUN_0c02e066(int a4);
int nd_StartWait_SetLight(void);
int FUN_0c043c4a(void);
int selectInitBarSprite(void);
int FUN_0c04c830(void);
int FUN_0c05e738(void);
void FUN_0c02cee0(void);
int isPosInArea(int a4, int a5);
float colliBoxAhead(int a4, int a5, int a6);
float SetNewClippingAngle(float f4);
int FUN_0c021f18(void);
int FUN_0c021fd6(void);
int nd_StartWait_InitSprite(void);
int FUN_0c044706(void);
int FUN_0c044584(void);
int Put_TotalDrum_Roll(void);

int Psg_SetPosPtr(int a4, Stk3 s, float f4, float f5, float f6)
{
    int stk[3];
    register int t3;
    register int t6;
    register int t13;

    *(float *)((((int)stk + 0) + 0x0)) = f4;
    (((struct o4_float *)(((int)stk + 0)))->v) = f5;
    (((struct o8_float *)(((int)stk + 0)))->v) = f6;
    if (s.w[2] != -1) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x4)) = *(struct mv3 *)(((int)stk + 0)); }
        return (CalcShadow4Normal((a4 + 0x14), (((int)stk + 0) + 0xC)));
    } else {
        t3 = *(int *)((a4 + 0x20));
        if (t3 != 2) {
            t13 = t3;
            if (t3 == 4) {
                t6 = *(int *)((a4 + 0x24));
                t13 = t6;
                if (t6 == 2) {
                    (((struct o4_float *)(a4))->v) = f4;
                    (((struct oC_float *)(a4))->v) = f6;
                    return 0xC;
                }
            }
        } else {
            (((struct o4_float *)(a4))->v) = f4;
            (((struct oC_float *)(a4))->v) = f6;
            return 0xC;
        }
    }
    return t13;
}

int FUN_0c041578(float f4)
{
    register int t2;
    register float u6;
    register int t3;
    register int t4;
    register int t5;
    register float u1;
    register int t12;
    register float u13;

    nlObjPutMvSetClosingMode(0xFFFFFFFF);
    u1 = *(float *)0xC041738;
    t2 = 0xC041738;
    t3 = 0x0;
    t4 = 0xC1987D8;
    t5 = 0xC1987D8;
    u6 = f4;
    for (;;) {
        if ((int)t3 >= (int)(*(int *)0xC198800)) {
            break;
        }
        u6 = (nlLength(((*(int *)((t4 + 0x0))) + 0x8), 0xC22D790));
        if (u1 > u6) {
            t2 = (nlObjPutMvClosedVolumeUseViewMatrix((*(int *)((t5 + 0x0)))));
            t12 = t2;
        } else {
            u13 = u6;
        }
        u6 = u13;
        t2 = t12;
        t4 = (t4 + 0x4);
        t5 = (t5 + 0x4);
        t3 = (t3 + 0x1);
    }
    return t2;
}

int FUN_0c04b1a0(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t19;

    if ((int)(*(int *)0xC2A71C4) >= 0) {
        Result_Title_Put(a4, a5, a6, a7);
        Result_Earned_Text_Put();
        Result_Class_Text_Put();
        Result_Ranking_Text_Put();
    }
    if ((int)(*(int *)0xC2A71C4) >= (int)0x1) {
        Result_Score_Line_Put();
        Result_Money_Put();
    }
    t19 = 0x2;
    if ((int)(*(int *)0xC2A71C4) >= (int)0x2) {
        Result_Class_Line_Put(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
        t19 = (Result_Class_Put(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16)));
    }
    if ((int)(*(int *)0xC2A71C4) >= (int)0x3) {
        Result_Ranking_Line_Put();
        return Result_Rank_Put();
    }
    return t19;
}

int breathPut(int a4)
{
    register float u11;

    nlPushMatrix(0x0);
    nlTranslateV(a4);
    nlRotateAY((*(int *)((a4 + 0x10))));
    nlRotateAX((*(int *)((a4 + 0xC))));
    FcvPlay(0xD892D48, 0x15, ((((struct o1C_float *)(a4))->v)));
    (((struct o1C_float *)(a4))->v) = (((((struct o1C_float *)(a4))->v)) + (breathFrameTime(((((struct o18_float *)(a4))->v)))));
    u11 = *(float *)0xC05DEAC;
    if (!(u11 > ((((struct o1C_float *)(a4))->v)))) {
        (((struct o1C_float *)(a4))->v) = (((((struct o1C_float *)(a4))->v)) - u11);
    }
    return nlPopMatrix(0x1);
}

int FUN_0c021780(int a4, int a5)
{
    register int t2;

    if (a4 == -1) {
        return 0xFFFFFFFF;
    }
    t2 = 0xFFFFFFC0;
    if ((int)a5 < (int)0xFFFFFFC0) {
    } else {
        t2 = 0x3F;
        if ((int)a5 <= (int)0x3F) {
            t2 = a5;
        }
    }
    FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), ((t2 + 0x40) | 0xA10C00));
    return 0x0;
}

int FUN_0c0210b2(void)
{
    int stk[2];
    register int t10;
    register int t9;

    FUN_0c02109c(0x4, 0x0);
    FUN_0c02109c(0x1, 0x0);
    FUN_0c02109c(0x3, 0x80);
    FUN_0c02109c(0x2, 0x6);
    FUN_0c02109c(0x0, 0xC0);
    FUN_0c02109c(0x1, 0x3);
    FUN_0c02109c(0x3, 0x2);
    FUN_0c02109c(0x2, 0xC1);
    FUN_0c02109c(0x4, 0xB);
    *(unsigned char *)0xC22BB60 = 0x0;
    for (;;) {
        t9 = FUN_0c02113a(((int)stk + 0));
        if (t9 != 0) {
            break;
        }
    }
    for (;;) {
        t10 = FUN_0c02113a(((int)stk + 0));
        if (t10 != 0) {
            break;
        }
    }
    return t10;
}

int FUN_0c02c2f0(void)
{
    *(unsigned int *)0xC22D934 = 0xC22D938;
    nlInitHeapMemory(0xC22D938, 0x30000);
    nlInitEvent();
    FUN_0c0222b8();
    FUN_0c05e37a();
    FUN_0c0492d4();
    if (((((struct o0_int *)0xC288B34)->v)) != 1) {
        Init_nd_StartWait();
        Start_Adv_Title_LOGO(0xFFFFFFFF, 0x0);
    }
    (((struct o0_uint *)0xC288BEC)->v) = 0x11;
    (((struct o30_uint *)0xC288B34)->v) = (((((struct o30_int *)0xC288B34)->v)) + 0x1);
    (((struct o3C_uint *)0xC288BEC)->v) = 0x0;
    return 0xC288C28;
}

int SetLight(int a4, int a5)
{
    register float u0;

    (((struct o0_uint *)0xC16C030)->v) = a4;
    (((struct o4_uint *)0xC16C030)->v) = a5;
    u0 = nlCos(a4);
    (((struct o0_float *)0xC288CA8)->v) = (u0 * (nlSin(a5)));
    (((struct o4_float *)0xC288CA8)->v) = (nlSin(a4));
    u0 = nlCos(a4);
    (((struct o8_float *)0xC288CA8)->v) = (u0 * (nlCos(a5)));
    return nlObjPutSetLightDirectionV(0xC288CA8);
}

int Check2DAreaDX(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t3;
    register int t5;
    register int t2;
    register int t4;

    t0 = a4;
    t1 = a6;
    t2 = 0x0;
    t3 = a5;
    for (;;) {
        t1 = (t1 - 0x1);
        if (t1 == 0) {
            break;
        }
        t4 = t3;
        t3 = (t3 + 0xC);
        t0 = a4;
        t5 = (Check2DAreaEdge(t0, t3, t4));
        t0 = t5;
        if (t5 != 2) {
            t2 = (t2 + t0);
            continue;
        }
        t5 = 0x1;
        return t5;
    }
    t0 = Check2DAreaEdge(a4, a5, t3);
    t1 = 0x1;
    if ((t0 != 2) && (((t2 + t0) & 0x1) == 0)) {
        return 0x0;
    }
    return t1;
}

int CalcShadow4Normal(int a4, int a5)
{
    register float u1;
    register float u0;
    register float u2;
    register float u3;

    u0 = (((struct o4_float *)(a5))->v);
    if (u0 > (*(float *)0xC032078)) {
        *(float *)((a4 + 0x0)) = 1.0f;
        (((struct o4_float *)(a4))->v) = 0.0f;
        (((struct o8_float *)(a4))->v) = 0.0f;
        return 0x8;
    }
    *(float *)((a4 + 0x0)) = (*(float *)((a5 + 0x0)));
    (((struct o8_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
    u1 = *(float *)((a5 + 0x0));
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (-(u1 * u1));
    u1 = (u2 * u2);
    (((struct o4_float *)(a4))->v) = ((u3 - u1) * (1.0f / u0));
    return nlScaleUnitVector(a4, a4, (1.0f / u0));
}

float screenOutCheck(int a4)
{
    register float u17;
    register float u8;
    register int t3;
    register float u5;

    u17 = 0.0f;
    if (0.0f > ((((struct o8_float *)(a4))->v))) {
        t3 = nlArcTan2(a4, _builtin_fabsf((*(float *)((a4 + 0x0)))), (-((((struct o8_float *)(a4))->v))));
        u5 = (((*(float *)0xC22D7F4) * 65536.0f) / 360.0f);
        u8 = 0.0f;
        if ((int)(unsigned short)t3 < (int)((int)(u5 + 0.5f) & 0xFFFF)) {
            u8 = ((((struct o8_float *)(a4))->v));
        }
        u17 = u8;
    }
    return u17;
}

int Count_Down_Clock(int a4)
{
    register int t1;

    if ((int)(*(int *)0xC2A5F34) > 0) {
        if (((((struct o4_int *)0xC2A6064)->v)) == 0) {
            (((struct o4_uint *)0xC2A6064)->v) = 0x1;
            Start_Time_Bonus();
        }
        t1 = (((struct o0_int *)0xC2A6064)->v);
        (((struct o0_uint *)0xC2A6064)->v) = (t1 + 0x1);
        if ((t1 + 0x1) == 3) {
            Start_Time_Sparks();
            (((struct o0_uint *)0xC2A6064)->v) = 0x0;
        }
        t1 = (int)((int)(*(int *)0xC2A5F34) % (int)0x3C);
        if (t1 == 59) {
            *(unsigned int *)0xC2A5F34 = ((*(int *)0xC2A5F34) - 29);
        } else {
            *(unsigned int *)0xC2A5F34 = ((*(int *)0xC2A5F34) - 30);
        }
    }
    return t1;
}

int FUN_0c05c92c(void)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    for (;;) {
        *(unsigned int *)((0xC2A78A4 + (t0 << 2))) = 0x0;
        t1 = FcvStoreBuffer(0xD7AFDC8, ((short)((short)t0 * (short)0xCC) + 0xC2A78B0), 0.0f);
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x3) {
            break;
        }
    }
    return t1;
}

int FUN_0c02bee8(void)
{
    FUN_0c03f3f2(0xFFFFFFFF);
    FUN_0c02c836();
    FUN_0c03efe6(0x1);
    *(unsigned int *)0xC22D7B0 = 0x6;
    MotionBlurOn();
    if ((*(int *)(((*(int *)0xC288AF0) + 0x4))) == 1) {
        FUN_0c022272(0x5800000, 0x0);
    }
    (((struct o30_uint *)0xC288BEC)->v) = 0x0;
    (((struct o8_uint *)0xC288BEC)->v) = 0x0;
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    (((struct o0_uint *)0xC288BEC)->v) = 0x11;
    return 0x11;
}

int FUN_0c02189e(int a4, int a5)
{
    register int t2;

    if (a4 == -1) {
        return 0xFFFFFFFF;
    }
    t2 = 0x0;
    if ((int)(a5 + 0x40) < 0) {
    } else {
        t2 = 0x7F;
        if ((int)(a5 + 0x40) <= (int)0x7F) {
            t2 = (a5 + 0x40);
        }
    }
    FUN_0c0216ec(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), (t2 | 0xA10800));
    return 0x0;
}

int setObjPieceExecSleep(int a4)
{
    register float t4;

    if (((((struct o18_float *)((a4 + 0x14)))->v)) > 1800.0f) {
        KillColliObj((a4 + 0x14));
        return nlCloseEvent(a4);
    }
    if (((((struct o68_int *)((a4 + 0x14)))->v)) == 5) {
        t4 = nlScalor(((a4 + 0x14) + 0x48));
        if (0.0199999996f > t4) {
            ChangeColliObj((a4 + 0x14), 0x12);
        }
    }
    return SetObjFly((a4 + 0x14));
}

int Init_TimeUp(void)
{
    (((struct o0_float *)0xC2A5B60)->v) = ((((struct o14_float *)0xC044F7C)->v));
    (((struct o4_float *)0xC2A5B60)->v) = ((((struct o18_float *)0xC044F7C)->v));
    (((struct o8_float *)0xC2A5B60)->v) = ((((struct o0_float *)0xC044F7C)->v));
    (((struct oC_float *)0xC2A5B60)->v) = 1.0f;
    (((struct o10_float *)0xC2A5B60)->v) = 1.0f;
    (((struct o14_float *)0xC2A5B60)->v) = 0.0f;
    (((struct o18_float *)0xC2A5B60)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5B60)->v) = 1.0f;
    (((struct o20_float *)0xC2A5B60)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5B60)->v) = 0x0;
    (((struct o30_uint *)0xC2A5B60)->v) = 0x200A;
    (((struct o2C_uint *)0xC2A5B60)->v) = 0x2;
    (((struct o0_uint *)0xC2A60C8)->v) = 0xFFFFFE20;
    (((struct o4_uint *)0xC2A60C8)->v) = 0x0;
    (((struct o28_float *)0xC2A5B60)->v) = 1.0f;
    (((struct o8_uint *)0xC2A60C8)->v) = 0x0;
    return 0x2C;
}

int Put_Remain_Time_Frame(void)
{
    (((struct o4_float *)0xC2A5494)->v) = ((((struct o0_float *)0xC045FD0)->v));
    (((struct o8_float *)0xC2A5494)->v) = ((((struct o4_float *)0xC045FD0)->v));
    (((struct o34_uint *)0xC2A5494)->v) = 0x200B;
    (((struct o0_uint *)0xC2A5494)->v) = 0x42;
    (((struct o18_float *)0xC2A5494)->v) = 0.0f;
    (((struct o20_float *)0xC2A5494)->v) = 1.0f;
    (((struct o1C_float *)0xC2A5494)->v) = 0.0f;
    (((struct o24_float *)0xC2A5494)->v) = 1.0f;
    (((struct o10_float *)0xC2A5494)->v) = 1.0f;
    (((struct o14_float *)0xC2A5494)->v) = 1.0f;
    (((struct o28_uint *)0xC2A5494)->v) = 0x0;
    nlSprPut(0xC2A5494);
    (((struct o10_float *)0xC2A5494)->v) = 1.0f;
    (((struct o14_float *)0xC2A5494)->v) = 1.0f;
    return 0x14;
}

int FUN_0c02c348(void)
{
    int t0;
    register int t1;

    t1 = (((struct o38_int *)0xC288BF0)->v);
    if (t1 != 0) {
        if (t1 != 1) {
        } else {
            (((struct o2C_uint *)0xC288B34)->v) = 0x1;
            (((struct o30_uint *)0xC288B34)->v) = 0x4;
        }
    } else {
        t1 = FUN_0c02d5c8(0x0);
        if ((t1 != 1) && (t0 = (((struct o0_int *)0xC288BF0)->v), t0 == 0)) {
            FUN_0c02d4b8(0x0);
        } else {
            (((struct o38_uint *)0xC288BF0)->v) = 0x1;
        }
    }
    if (((((struct o0_int *)0xC288B34)->v)) != 1) {
        FUN_0c042884();
    }
    return Advtise();
}

int FUN_0c021f60(void)
{
    register int t2;
    register int t0;
    register int t3;
    register int t1;

    t2 = 0xC094F70;
    t3 = 0xC22C018;
    for (;;) { t0 = *(int *)t2; t2 = (t2 + 4); if ((unsigned int)((0xC094F70 + 1768)) < (unsigned int)t2) break; *(unsigned int *)t3 = t0; t3 = (t3 + 4); }
    t0 = nlaInitUserBackup(0x6E8, 0xC22C018);
    t2 = (((struct o20_int *)0xC22BFF8)->v);
    t3 = ((((t0 == 3)) ? 1 : 0) | (-((((t2 == 0xA3100490)) ? 1 : 0) - 1)));
    if (((((t0 == 3)) ? 1 : 0) | (-((((t2 == 0xA3100490)) ? 1 : 0) - 1))) != 0) {
        t0 = 0xC094F70;
        t2 = 0xC22C018;
        for (;;) { t1 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC094F70 + 1768)) < (unsigned int)t0) break; *(unsigned int *)t2 = t1; t2 = (t2 + 4); }
        t3 = (nlaUpdateUserBackup());
    }
    (((struct o4_uint *)0xC22C70C)->v) = 0x0;
    (((struct o0_uint *)0xC22C70C)->v) = 0x0;
    (((struct o0_uint *)0xC22BFF8)->v) = 0x0;
    return t3;
}

int FUN_0c02bba4(int a4, int a5, int a6, float f4)
{
    int stk[1];
    register int t0;
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    register int t2;
    register int t5;

    t0 = *(short *)((a6 + 0x0));
    *(unsigned short *)(((int)stk + 0)) = t0;
    t1 = *(short *)(((int)stk + 0));
    if ((int)(unsigned short)(a5 - t0) >= (int)(unsigned short)(t1 - a5)) {
        t2 = *(short *)((a6 + 0x0));
        t3 = (int)((float)(unsigned short)(t1 - a5) * f4);
        if ((int)(unsigned short)(int)((float)(unsigned short)(t1 - a5) * f4) > (int)(unsigned short)a4) {
            t3 = a4;
        }
        t8 = (t2 - t3);
    } else {
        t5 = *(short *)((a6 + 0x0));
        t6 = (int)((float)(unsigned short)(a5 - t0) * f4);
        if ((int)(unsigned short)(int)((float)(unsigned short)(a5 - t0) * f4) > (int)(unsigned short)a4) {
            t6 = a4;
        }
        t8 = (t5 + t6);
    }
    *(unsigned short *)((a6 + 0x0)) = t8;
    return (unsigned short)a4;
}

int Init_Shift(void)
{
    (((struct o0_float *)0xC2A5B28)->v) = ((((struct o0_float *)0xC044F74)->v));
    (((struct o4_float *)0xC2A5B28)->v) = ((((struct o4_float *)0xC044F74)->v));
    (((struct o8_float *)0xC2A5B28)->v) = ((((struct o8_float *)0xC044F74)->v));
    (((struct oC_float *)0xC2A5B28)->v) = 1.0f;
    (((struct o10_float *)0xC2A5B28)->v) = 1.0f;
    (((struct o14_float *)0xC2A5B28)->v) = 0.0f;
    (((struct o18_float *)0xC2A5B28)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5B28)->v) = 1.0f;
    (((struct o20_float *)0xC2A5B28)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5B28)->v) = 0x0;
    (((struct o30_uint *)0xC2A5B28)->v) = 0xA;
    (((struct o28_float *)0xC2A5B28)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A5B28)->v) = 0x2;
    (((struct o0_uint *)0xC2A5EEC)->v) = 0x0;
    (((struct o4_float *)0xC2A5EEC)->v) = 0.0f;
    (((struct o8_ushort *)0xC2A5EEC)->v) = 0x0;
    return 0x2C;
}

int FUN_0c04dc1c(int a4)
{
    register int t0;
    register int t3;
    register int t6;

    t0 = *(signed char *)0xC2A7507;
    if ((t0 & 2) == 0) {
        Voice_ShutUp(0x3);
        t3 = 0xF;
        if (((*(signed char *)((a4 + 0x14A))) & 16) != 0) {
            t3 = 0xFFFFFFF1;
        }
        t6 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
        return Voice_Request(((signed char)((((t6 << 1) << 1) + (t6 << 1)) << 2) + 0xC157144), 0x3, 0x64, t3);
    }
    return t0;
}

int FUN_0c04f45a(void)
{
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        return Drv_ExecBlend();
    }
    drvUpdatePartTracks();
    FcvStoreBuffer(((((struct o0_int *)0xC2A7348)->v)), 0xC2A7350, ((((struct o4_float *)0xC2A7348)->v)));
    (((struct o4_float *)0xC2A7348)->v) = (((((struct o4_float *)0xC2A7348)->v)) + 1.0f);
    if (!((float)((*(int *)((((((struct o0_int *)0xC2A7348)->v)) + 0x0))) - 1) > ((((struct o4_float *)0xC2A7348)->v)))) {
        return Drv_StartAction(0x0, 0x0, 0x0);
    }
    return 0x24;
}

int FUN_0c04f578(void)
{
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        return Drv_ExecBlend();
    }
    drvUpdatePartTracks();
    FcvStoreBuffer(((((struct o0_int *)0xC2A7348)->v)), 0xC2A7350, ((((struct o4_float *)0xC2A7348)->v)));
    (((struct o4_float *)0xC2A7348)->v) = (((((struct o4_float *)0xC2A7348)->v)) + 1.0f);
    if (!((float)((*(int *)((((((struct o0_int *)0xC2A7348)->v)) + 0x0))) - 1) > ((((struct o4_float *)0xC2A7348)->v)))) {
        return Drv_StartAction(0x0, 0x0, 0x0);
    }
    return 0x24;
}

int FUN_0c04f294(void)
{
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        return Drv_ExecBlend();
    }
    drvUpdatePartTracks();
    FcvStoreBuffer(((((struct o0_int *)0xC2A7348)->v)), 0xC2A7350, ((((struct o4_float *)0xC2A7348)->v)));
    (((struct o4_float *)0xC2A7348)->v) = (((((struct o4_float *)0xC2A7348)->v)) + 1.0f);
    if (!((float)((*(int *)((((((struct o0_int *)0xC2A7348)->v)) + 0x0))) - 1) > ((((struct o4_float *)0xC2A7348)->v)))) {
        return Drv_StartAction(0x0, 0x0, 0x0);
    }
    return 0x24;
}

int FUN_0c04f8a0(void)
{
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        return Drv_ExecBlend();
    }
    drvUpdatePartTracks();
    FcvStoreBuffer(((((struct o0_int *)0xC2A7348)->v)), 0xC2A7350, ((((struct o4_float *)0xC2A7348)->v)));
    (((struct o4_float *)0xC2A7348)->v) = (((((struct o4_float *)0xC2A7348)->v)) + 1.0f);
    if (!((float)((*(int *)((((((struct o0_int *)0xC2A7348)->v)) + 0x0))) - 1) > ((((struct o4_float *)0xC2A7348)->v)))) {
        return Drv_StartAction(0x0, 0x0, 0x0);
    }
    return 0x24;
}

int FUN_0c04f5cc(void)
{
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        return Drv_ExecBlend();
    }
    drvUpdatePartTracks();
    FcvStoreBuffer(((((struct o0_int *)0xC2A7348)->v)), 0xC2A7350, ((((struct o4_float *)0xC2A7348)->v)));
    (((struct o4_float *)0xC2A7348)->v) = (((((struct o4_float *)0xC2A7348)->v)) + 1.0f);
    if (!((float)((*(int *)((((((struct o0_int *)0xC2A7348)->v)) + 0x0))) - 1) > ((((struct o4_float *)0xC2A7348)->v)))) {
        return Drv_StartAction(0x0, 0x0, 0x0);
    }
    return 0x24;
}

int FUN_0c03bdac(int a4, int a5, int a6)
{
    int t0;

    if ((((*(int *)0xC2A1EC4) & 0x1) != 0) && (t0 = *(short *)0xC288B80, ((unsigned short)t0 & 48) != 0)) {
        *(unsigned int *)0xC2A1EC4 = ((*(int *)0xC2A1EC4) ^ a4);
    }
    t0 = 0x0;
    if ((a4 & (*(int *)0xC2A1EC4)) != 0) {
        t0 = 0x1;
    }
    dbg_set_cursor_cell(a5, a6);
    return (nlPrintf(0xC0F38F0, ((((t0 << 2) << 2) << 1) + 0xC0F1070)));
}

int hudStepFareRoll(void)
{
    register int t0;
    register int t7;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t8;

    t7 = *(int *)0xC2A5FB4;
    t8 = 0xC2A5FB4;
    if (((int)t7 >= (int)0x2) && (((int)t7 <= (int)0x5) && ((t0 = (((struct o18_int *)0xC2A5F70)->v), t0 == 0) || ((t1 = (((struct o14_int *)0xC2A5F70)->v), t1 == 0) || ((t2 = (((struct o10_int *)0xC2A5F70)->v), t2 == 0) || ((t3 = (((struct oC_int *)0xC2A5F70)->v), t3 == 0) || ((t4 = (((struct o8_int *)0xC2A5F70)->v), t4 == 0) || ((t5 = (((struct o4_int *)0xC2A5F70)->v), t5 == 0) || (t6 = (((struct o0_int *)0xC2A5F70)->v), t6 == 0))))))))) {
        t0 = (int)((int)(((((struct o20_int *)0xC2A5F70)->v)) + 0x1) % (int)0x4);
        (((struct o20_uint *)0xC2A5F70)->v) = t0;
        return t0;
    }
    return t8;
}

int Drv_StartSeated(void)
{
    register int t3;

    if (((*(signed char *)(((*(int *)0xC2A7340) + 0x14A))) & 128) != 0) {
        (((struct o0_uint *)0xC2A74F8)->v) = 0xC155DB0;
        (((struct o4_uint *)0xC2A74F8)->v) = 0xC155DC8;
        t3 = 0xD68DB84;
    } else {
        (((struct o0_uint *)0xC2A74F8)->v) = 0xC155DB0;
        (((struct o4_uint *)0xC2A74F8)->v) = 0xC155DB0;
        t3 = 0xD64E874;
    }
    Drv_SetMotion(t3, 20.0f);
    (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) | 0x80);
    (((struct o0_float *)0xC2A741C)->v) = 0.0f;
    (((struct o4_float *)0xC2A741C)->v) = 20.0f;
    return 0xF8;
}

int FUN_0c02ba66(int a4, int a5, int a6)
{
    register int t1;

    t1 = (int)((int)(*(int *)0xC288BE8) % (int)0x500);
    if ((*(signed char *)(((0xC020000 + t1) + 0x0))) != (*(signed char *)(((0xC2885E8 + t1) + 0x0)))) {
        *(unsigned int *)((((t1 << 2) + 0xC22D938) + 0x0)) = (((*(signed char *)(((0xC2885E8 + t1) + 0x0))) << 8) + (*(signed char *)(((0xC020000 + t1) + 0x0))));
        *(unsigned int *)(((((t1 << 2) + 0xC22D938) + 0x40000) + 0x0)) = (((*(signed char *)(((0xC2885E8 + t1) + 0x0))) << 8) + (*(signed char *)(((0xC020000 + t1) + 0x0))));
        *(unsigned int *)((((((t1 << 2) + 0xC22D938) + 0x40000) + 0x40000) + 0x0)) = (((*(signed char *)(((0xC2885E8 + t1) + 0x0))) << 8) + (*(signed char *)(((0xC020000 + t1) + 0x0))));
    }
    return (0xC2885E8 + t1);
}

int SetBubble(int a4, int a5)
{
    register int t0;
    register float u3;
    register float u1;
    register int t4;

    t0 = set_event(0x3C, 0xC032506);
    t4 = t0;
    if (t0 != 0) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((t0 + 0x14)) = *(struct mv3 *)(a4); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((t0 + 0x20)) = *(struct mv3 *)(a5); }
        u1 = *(float *)0xC032754;
        u3 = u1;
        u3 = u3 + u1 * (nlRandom());
        (((struct o2C_float *)(t0))->v) = u3;
        return 0x2C;
    }
    return t4;
}

int FUN_0c0330d4(void)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    for (;;) {
        t1 = ((short)t0 * (short)0x1C);
        t0 = (t0 + 0x1);
        *(unsigned int *)((((short)t1 + 0xC28E418) + 0x18)) = 0xFFFFFFFF;
        if ((int)t0 >= (int)0x60) {
            break;
        }
    }
    (((struct o10_uint *)0xC28EE98)->v) = 0x0;
    (((struct oC_uint *)0xC28EE98)->v) = 0x0;
    (((struct o8_uint *)0xC28EE98)->v) = 0x0;
    (((struct o4_uint *)0xC28EE98)->v) = 0x0;
    (((struct o0_uint *)0xC28EE98)->v) = 0x0;
    nlLineBlendFunc(0x1, 0x4);
    nlLineSetThickness((1.0f + 1.0f));
    return nlLineSetDiv((*(float *)0xC033270));
}

int FUN_0c040c44(void)
{
    *(unsigned int *)0xC17FFAC = 0x0;
    nlPushMatrix(0x0);
    nlTranslateV(0xC22D790);
    nlTranslateV(0xC2A3F14);
    nlScale((1.0f + 1.0f), (1.0f + 1.0f), (1.0f + 1.0f));
    nlObjPutUseViewMatrix((*(int *)((((*(int *)0xC17FFAC) << 2) + 0xC17FFB0))));
    nlObjPutUseViewMatrix(0xCF6EA98);
    return nlPopMatrix(0x1);
}

int Init_Adv_Title_LOGO(void)
{
    (((struct o0_float *)0xC2A6520)->v) = 0.0f;
    (((struct o4_float *)0xC2A6520)->v) = 0.0f;
    (((struct o8_float *)0xC2A6520)->v) = (*(float *)0xC049564);
    (((struct oC_float *)0xC2A6520)->v) = 1.0f;
    (((struct o10_float *)0xC2A6520)->v) = 1.0f;
    (((struct o14_float *)0xC2A6520)->v) = 0.0f;
    (((struct o18_float *)0xC2A6520)->v) = 0.0f;
    (((struct o1C_float *)0xC2A6520)->v) = 1.0f;
    (((struct o20_float *)0xC2A6520)->v) = 1.0f;
    (((struct o24_uint *)0xC2A6520)->v) = 0x0;
    (((struct o30_uint *)0xC2A6520)->v) = 0xA;
    (((struct o28_float *)0xC2A6520)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A6520)->v) = 0x2;
    (((struct o0_uint *)0xC2A65C8)->v) = 0x280;
    (((struct o4_uint *)0xC2A65C8)->v) = 0x0;
    (((struct o8_uint *)0xC2A65C8)->v) = 0xFFFFFFFF;
    return 0xC2A65D0;
}

int Check_Digit_Disp(int a4, int a5)
{
    if ((a5 != 0) && ((a5 != 1) && (a5 != 2))) {
        switch (a5) {
        case 3:
            if ((*(int *)((a4 + 0xC))) == 0) {
                if ((*(int *)((a4 + 0x10))) == 0) {
                    if ((*(int *)((a4 + 0x14))) == 0) {
                        if ((*(int *)((a4 + 0x18))) == 0) {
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
            if ((*(int *)((a4 + 0x10))) == 0) {
                if ((*(int *)((a4 + 0x14))) == 0) {
                    if ((*(int *)((a4 + 0x18))) == 0) {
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
            if ((*(int *)((a4 + 0x14))) == 0) {
                if ((*(int *)((a4 + 0x18))) == 0) {
                } else {
                    return 0x1;
                }
            } else {
                return 0x1;
            }
            break;
        case 6:
            if ((*(int *)((a4 + 0x18))) == 0) {
            } else {
                return 0x1;
            }
            break;
        case 7:
            break;
        default:
            return a5;
        }
        if ((*(int *)((a4 + 0x1C))) != 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_0c034ba8(int a4, int a5, int a6, float f4)
{
    register int t7;
    register int t8;
    register float u6;
    register int t11;

    *(unsigned int *)0xC16F31C = (*(int *)(((((*(int *)((((((*(int *)0xC2AD9E0) << 2) << 1) + (*(int *)0xC2A94F8)) + 0x4))) * 0x3C) + (*(int *)0xC2AD218)) + 0x34)));
    t11 = 0xC2AD218;
    if (a4 != 0) {
        u6 = *(float *)0xC034C90;
        t7 = 0xC16F330;
        t8 = 0x0;
        for (;;) {
            t8 = (t8 + 0x1);
            (((struct o4_float *)(t7))->v) = (((((struct o4_float *)(t7))->v)) * u6);
            (((struct o10_float *)(t7))->v) = (((((struct o10_float *)(t7))->v)) * u6);
            t7 = (t7 + 0x14);
            if ((int)t8 >= (int)0x4) {
                break;
            }
        }
        return 0x10;
    }
    return t11;
}

float hudJudgementWobble(int a4)
{
    register float u0;
    register float u1;
    register float u2;

    if (((((struct o4_int *)0xC2A60A8)->v)) == 1) {
        (((struct o0_ushort *)0xC2A60A8)->v) = (((((struct o0_short *)0xC2A60A8)->v)) + 0x4000);
        u0 = (((struct o8_float *)0xC2A60A8)->v);
        (((struct o8_float *)0xC2A60A8)->v) = (u0 * 0.899999976f);
        if (0.099999994f > (u0 * 0.899999976f)) {
            (((struct oC_float *)0xC2A60A8)->v) = 0.0f;
        } else {
            u1 = nlSin((unsigned short)((((struct o0_short *)0xC2A60A8)->v)));
            u2 = (u0 * 0.899999976f);
            (((struct oC_float *)0xC2A60A8)->v) = (-(u2 * u1));
            u0 = u1;
        }
        u1 = u0;
    }
    return u1;
}

int Put_Combo_Entry(int a4, int a5)
{
    register int t10;
    register int t11;

    if (((((struct o0_int *)0xC2A62BC)->v)) == 1) {
        (((struct o4_uint *)0xC2A62BC)->v) = (*(int *)((((((struct o8_int *)0xC2A62BC)->v)) + 0x18)));
        nlCloseEvent(((((struct o8_int *)0xC2A62BC)->v)));
        (((struct o0_uint *)0xC2A62BC)->v) = 0x0;
    }
    t10 = set_event(0x24, 0xC047F10);
    t11 = Init_Combo_Entry(t10, a4, a5);
    (((struct o0_uint *)0xC2A62BC)->v) = 0x1;
    (((struct o8_uint *)0xC2A62BC)->v) = t10;
    return t11;
}

int LetsMakeAquarium(void)
{
    register int t0;
    register int t2;

    *(unsigned int *)0xC1AA320 = 0x0;
    t0 = 0x0;
    for (;;) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(((short)((((t0 << 2) << 1) + t0) << 2) + 0xC2A84DC)) = *(struct mv3 *)(0xC158178); }
        *(unsigned int *)((((short)((((t0 << 2) << 1) + t0) << 2) + 0xC2A84DC) + 0xC)) = 0x0;
        t2 = ((short)((((t0 << 2) << 1) + t0) << 2) + 0xC2A84DC);
        t0 = (t0 + 0x1);
        *(unsigned int *)((t2 + 0x10)) = 0x0;
        (((struct o14_float *)(t2))->v) = 0.25f;
        *(unsigned int *)((t2 + 0x18)) = 0x0;
        *(unsigned int *)((t2 + 0x1C)) = 0x0;
        *(unsigned int *)((t2 + 0x20)) = 0x0;
        if ((int)t0 >= (int)0x1E) {
            break;
        }
    }
    return 0x14;
}

int FUN_0c026e9c(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t3;

    (((struct o0_uint *)0xC22D760)->v) = 0x0;
    (((struct o4_float *)0xC22D760)->v) = 1.0f;
    (((struct o8_uint *)0xC22D760)->v) = 0x0;
    t0 = *(int *)0xC22CB20;
    t1 = 0xC166AA0;
    t2 = 0xF6;
    if (t0 == 1) {
        t1 = 0xC1698C0;
        t2 = 0xCA;
    }
    t3 = t0;
    if ((int)t2 > 0) {
        t0 = 0x0;
        t4 = t1;
        for (;;) {
            t1 = *(int *)((t4 + 0x4));
            if (t1 == -1) {
                break;
            }
            t0 = (t0 + 0x1);
            t4 = (t4 + 0x30);
            if ((int)t0 >= (int)t2) {
                t0 = 0xC22D5B4;
                *(unsigned int *)((t0 + 0x0)) = ((*(int *)((t0 + 0x0))) + 0x1);
                return t1;
            }
        }
        (((struct o4_uint *)0xC22D5B4)->v) = t0;
        t3 = t1;
    }
    (((struct o0_uint *)0xC22D5B4)->v) = (((((struct o0_int *)0xC22D5B4)->v)) + 0x1);
    return t3;
}

int FUN_0c02da5c(int a4)
{
    (((struct o0_uint *)0xC288CC0)->v) = a4;
    *(unsigned int *)0xC16E04C = (*(int *)(((((*(int *)(((((((*(int *)0xC2AD9E0) + 0x4) << 2) << 1) + (*(int *)0xC2A94F8)) + 0x4))) * 0x3C) + (*(int *)0xC2AD218)) + 0x34)));
    *(unsigned int *)0xC288DD8 = 0xC288CD8;
    (((struct o18_uchar *)0xC288CC0)->v) = 0x0;
    pfSetFont(0x0);
    return pfSize(1.0f, 1.0f);
}

int FUN_0c02e066(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0xC16E0DC;
    if (t0 != 4) {
        *(unsigned int *)0xC16E0DC = a4;
    }
    t1 = *(int *)0xC288E60;
    if (a4 == 0) {
        if ((int)t1 > (int)0x4) {
            *(unsigned int *)0xC288E60 = 0x5;
        } else {
            if ((int)t1 > 0) {
                *(unsigned int *)0xC288E60 = 0x3;
            }
        }
        *(unsigned int *)0xC16E0DC = 0x4;
        return t0;
    } else {
        t0 = 0;
        if (a4 != 3) {
            if (a4 == 2) {
                t0 = 1;
            }
        } else {
            t0 = 1;
        }
        if (t0) {
            if (((int)t1 > 0) && ((int)t1 < (int)0x3)) {
                *(unsigned int *)0xC288E60 = 0x3;
            }
        }
        return a4;
    }
    return t2;
}

int nd_StartWait_SetLight(void)
{
    int stk[3];

    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC14A154); }
    nlPushUnitMatrix();
    nlRotateAY((unsigned short)((((struct o6_short *)0xC2A4398)->v)));
    nlRotateAX((unsigned short)((((struct o4_short *)0xC2A4398)->v)));
    nlCalcPoint(((int)stk + 0), 0xC2A438C);
    nlPopMatrix(0x1);
    nlObjPutSetLightDirectionV(0xC2A438C);
    return (nlObjPutSetGlobalAmbience(((((struct o0_float *)0xC2A4398)->v))));
}

int FUN_0c043c4a(void)
{
    int stk[3];

    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC14C0F0); }
    nlPushUnitMatrix();
    nlRotateAY((unsigned short)((((struct o6_short *)0xC2A4964)->v)));
    nlRotateAX((unsigned short)((((struct o4_short *)0xC2A4964)->v)));
    nlCalcPoint(((int)stk + 0), 0xC2A4958);
    nlPopMatrix(0x1);
    nlObjPutSetLightDirectionV(0xC2A4958);
    return (nlObjPutSetGlobalAmbience(((((struct o0_float *)0xC2A4964)->v))));
}

int selectInitBarSprite(void)
{
    (((struct o0_uint *)0xC2A47E8)->v) = 0x126;
    (((struct oC_float *)0xC2A47E8)->v) = ((((struct o0_float *)0xC043FF8)->v));
    (((struct o4_float *)0xC2A47E8)->v) = 0.0f;
    (((struct o8_float *)0xC2A47E8)->v) = 0.0f;
    (((struct o10_float *)0xC2A47E8)->v) = ((((struct o4_float *)0xC043FF8)->v));
    (((struct o14_float *)0xC2A47E8)->v) = ((((struct o8_float *)0xC043FF8)->v));
    (((struct o18_float *)0xC2A47E8)->v) = 0.0f;
    (((struct o1C_float *)0xC2A47E8)->v) = 0.0f;
    (((struct o20_float *)0xC2A47E8)->v) = 1.0f;
    (((struct o24_float *)0xC2A47E8)->v) = 1.0f;
    (((struct o28_uint *)0xC2A47E8)->v) = 0x0;
    (((struct o34_uint *)0xC2A47E8)->v) = 0x5;
    (((struct o2C_float *)0xC2A47E8)->v) = 1.0f;
    (((struct o30_uint *)0xC2A47E8)->v) = 0x2;
    return 0x2C;
}

int FUN_0c04c830(void)
{
    int stk[3];

    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC14C680); }
    nlPushUnitMatrix();
    nlRotateAY((unsigned short)((((struct o6_short *)0xC2A6DB0)->v)));
    nlRotateAX((unsigned short)((((struct o4_short *)0xC2A6DB0)->v)));
    nlCalcPoint(((int)stk + 0), 0xC2A6DA4);
    nlPopMatrix(0x1);
    nlObjPutSetLightDirectionV(0xC2A6DA4);
    return (nlObjPutSetGlobalAmbience(((((struct o0_float *)0xC2A6DB0)->v))));
}

int FUN_0c05e738(void)
{
    register int t0;

    *(volatile unsigned short *)0xA05F7060 = 0xFFFFFF80;
    (((struct o4_uint *)0xC2A8988)->v) = ((((struct o0_int *)0xC2A8988)->v));
    t0 = *(volatile short *)0xA05F7064;
    (((struct o0_uchar *)0xC2A8988)->v) = (~t0);
    t0 = *(volatile short *)0xA05F7064;
    (((struct o1_uchar *)0xC2A8988)->v) = (~t0);
    t0 = *(volatile short *)0xA05F7064;
    (((struct o2_uchar *)0xC2A8988)->v) = (~t0);
    (((struct o3_uchar *)0xC2A8988)->v) = 0x0;
    (((struct o8_uint *)0xC2A8988)->v) = ((~((((struct o4_int *)0xC2A8988)->v))) & ((((struct o0_int *)0xC2A8988)->v)));
    (((struct oC_uint *)0xC2A8988)->v) = ((~((((struct o0_int *)0xC2A8988)->v))) & ((((struct o4_int *)0xC2A8988)->v)));
    t0 = *(volatile short *)0xA05F706C;
    (((struct o12_uchar *)0xC2A8988)->v) = (~t0);
    *(volatile unsigned short *)0xA05F7068 = (*(signed char *)0xC2A8999);
    return 0x11;
}

void FUN_0c02cee0(void)
{
    register int t0;

    t0 = (((struct o4_int *)0xC288C9C)->v);
    (((struct o4_uint *)0xC288C9C)->v) = (t0 - 1);
    if ((int)(t0 - 1) <= 0) {
        (((struct o0_uint *)0xC288C9C)->v) = (((((struct o0_int *)0xC288C9C)->v)) + 0x1);
        return;
    }
    FUN_0c04587c((t0 - 1));
    FUN_0c02a800();
    if (((((struct o4_int *)0xC288C9C)->v)) == 60) {
        *(unsigned int *)0xC22C7B4 = 0x1;
        FUN_0c022938();
        *(unsigned int *)0xC288C38 = 0x1;
    }
}

int isPosInArea(int a4, int a5)
{
    register float u7;
    register int t4;
    register float u6;
    register int t5;
    register float u8;
    register float u9;
    register float u10;
    register float u11;

    t4 = a5;
    t5 = 0x4;
    u6 = (((((struct o4_float *)((a5 + 0x18)))->v)) - ((((struct o8_float *)(a4))->v)));
    u7 = (((((struct o18_float *)(a5))->v)) - (*(float *)((a4 + 0x0))));
    for (;;) {
        if (t5 == 0) {
            return 0x1;
        }
        u8 = *(float *)((t4 + 0x0));
        u9 = *(float *)((a4 + 0x0));
        u10 = (((struct o8_float *)(a4))->v);
        u11 = (((struct o4_float *)(t4))->v);
        u6 = (u6 * (u8 - u9));
        u7 = (u7 * (u11 - u10));
        u7 = (u7 - u6);
        if (0.0f > u7) {
            break;
        }
        t4 = (t4 + 0x8);
        u7 = (u8 - u9);
        t5 = (t5 - 1);
        u6 = (u11 - u10);
    }
    return 0x0;
}

float colliBoxAhead(int a4, int a5, int a6)
{
    int stk[6];
    register float t5;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((a4 + 0x28)));
    nlSubVector3op((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 4))), a4);
    nlUnitVector((((int)stk + 0) + 0xC));
    t5 = nlInnerProduct((((int)stk + 0) + 0xC), (*(int *)(((int)stk + 8))));
    if (t5 > (*(float *)0xC030048)) {
        *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) | ((int)0x1 << (int)(*(int *)(((int)stk + 0)))));
    }
    return t5;
}

float SetNewClippingAngle(float f4)
{
    register float u2;
    register float u3;
    register float t5;

    u2 = (((struct o8_float *)0xC056FAC)->v);
    u3 = ((f4 * ((((struct o0_float *)0xC056FAC)->v))) / ((((struct o4_float *)0xC056FAC)->v)));
    (((struct o0_float *)0xC1A9C18)->v) = (1.0f / (nlSin((((int)(u3 + u2) & 0xFFFF) - 1))));
    t5 = nlTan((((int)(u3 + u2) & 0xFFFF) - 1));
    (((struct o4_float *)0xC1A9C18)->v) = (1.0f / t5);
    return t5;
}

int FUN_0c021f18(void)
{
    register int t0;
    register int t1;

    { struct mv7 { int w[7]; }; *(struct mv7 *)(0xC22BFFC) = *(struct mv7 *)(0xC095658); }
    t0 = FUN_0c06b716(0x1C, 0xC22BFFC);
    t1 = *(int *)0xC22BFFC;
    if (((((t0 == 3)) ? 1 : 0) | (-((((t1 == 0xA3100490)) ? 1 : 0) - 1))) != 0) {
        { struct mv7 { int w[7]; }; *(struct mv7 *)(0xC22BFFC) = *(struct mv7 *)(0xC095658); }
        return FUN_0c06b77a();
    }
    return ((((t0 == 3)) ? 1 : 0) | (-((((t1 == 0xA3100490)) ? 1 : 0) - 1)));
}

int FUN_0c021fd6(void)
{
    register int t0;
    register int t1;

    (((struct o4_uint *)0xC22C70C)->v) = (((((struct o4_int *)0xC22C70C)->v)) + 0x1);
    (((struct o0_uint *)0xC22C70C)->v) = (((((struct o0_int *)0xC22C70C)->v)) + 0x1);
    if ((int)((((struct o4_int *)0xC22C70C)->v)) >= (int)0x3C) {
        (((struct o30_uint *)0xC22BFF8)->v) = (((((struct o30_int *)0xC22BFF8)->v)) + 0x1);
        (((struct o4_uint *)0xC22C70C)->v) = (((((struct o4_int *)0xC22C70C)->v)) - 0x3C);
        (((struct o0_uint *)0xC22BFF8)->v) = (((((struct o0_int *)0xC22BFF8)->v)) + 0x1);
        t0 = 0xC22C028;
    }
    t1 = t0;
    if (((((struct o0_int *)0xC22BFF8)->v)) != 0) {
        t0 = nlaUpdateUserBackup();
        (((struct o0_uint *)0xC22BFF8)->v) = 0x0;
        return t0;
    }
    return t1;
}

int nd_StartWait_InitSprite(void)
{
    (((struct o0_float *)0xC2A47B0)->v) = ((((struct o0_float *)0xC042924)->v));
    (((struct o4_float *)0xC2A47B0)->v) = ((((struct o4_float *)0xC042924)->v));
    (((struct o8_float *)0xC2A47B0)->v) = ((((struct o8_float *)0xC042924)->v));
    (((struct oC_float *)0xC2A47B0)->v) = 1.0f;
    (((struct o10_float *)0xC2A47B0)->v) = 1.0f;
    (((struct o14_float *)0xC2A47B0)->v) = 0.0f;
    (((struct o18_float *)0xC2A47B0)->v) = 0.0f;
    (((struct o1C_float *)0xC2A47B0)->v) = 1.0f;
    (((struct o20_float *)0xC2A47B0)->v) = 1.0f;
    (((struct o24_uint *)0xC2A47B0)->v) = 0x0;
    (((struct o30_uint *)0xC2A47B0)->v) = 0x200A;
    (((struct o28_float *)0xC2A47B0)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A47B0)->v) = 0x2;
    return 0x2C;
}

int FUN_0c044706(void)
{
    (((struct o0_float *)0xC2A5428)->v) = ((((struct o0_float *)0xC0447A8)->v));
    (((struct o4_float *)0xC2A5428)->v) = ((((struct o4_float *)0xC0447A8)->v));
    (((struct o8_float *)0xC2A5428)->v) = ((((struct o8_float *)0xC0447A8)->v));
    (((struct oC_float *)0xC2A5428)->v) = 1.0f;
    (((struct o10_float *)0xC2A5428)->v) = 1.0f;
    (((struct o14_float *)0xC2A5428)->v) = 0.0f;
    (((struct o18_float *)0xC2A5428)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5428)->v) = 1.0f;
    (((struct o20_float *)0xC2A5428)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5428)->v) = 0x0;
    (((struct o30_uint *)0xC2A5428)->v) = 0xA;
    (((struct o28_float *)0xC2A5428)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A5428)->v) = 0x2;
    return 0x2C;
}

int FUN_0c044584(void)
{
    register int t0;
    register int t1;

    t0 = 0xC2A6294;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0xA) {
            break;
        }
    }
    (((struct o0_uint *)0xC2A6288)->v) = 0x1;
    (((struct o4_uint *)0xC2A6288)->v) = 0x1;
    (((struct o8_uint *)0xC2A6288)->v) = 0x1;
    FUN_0c0445cc();
    FUN_0c044706();
    FUN_0c04474e();
    Init_Remain_Time();
    Init_TotalDrum();
    FUN_0c044bc0();
    Init_Drum_Fare();
    Init_RankDrum();
    Init_Shift();
    return Init_TimeUp();
}

int Put_TotalDrum_Roll(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;

    if ((((((struct o1C_int *)0xC2A5EC0)->v)) != 0) && ((t0 = (((struct o18_int *)0xC2A5EC0)->v), t0 != 0) && ((t1 = (((struct o14_int *)0xC2A5EC0)->v), t1 != 0) && ((t2 = (((struct o10_int *)0xC2A5EC0)->v), t2 != 0) && ((t3 = (((struct oC_int *)0xC2A5EC0)->v), t3 != 0) && ((t4 = (((struct o8_int *)0xC2A5EC0)->v), t4 != 0) && ((t5 = (((struct o4_int *)0xC2A5EC0)->v), t5 != 0) && (t6 = (((struct o0_int *)0xC2A5EC0)->v), t6 != 0)))))))) {
    } else {
        t0 = (int)((int)(((((struct o24_int *)0xC2A5EC0)->v)) + 0x1) % (int)0x4);
        (((struct o24_uint *)0xC2A5EC0)->v) = t0;
        return t0;
    }
    return t1;
}
