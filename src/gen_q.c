/* Straight-line functions with calls and guards (batch gen_q): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int Chat_PickSomeoneUp(void);
float Drv_DriveFrame(void);
int Drv_SetMotion(int, float);
int Drv_StartAction(int, int, int, int);
int FUN_0c021aac(int);
int FUN_0c02208c(void);
int FUN_0c022918(void);
int FUN_0c026064(void);
int FUN_0c026bb2(void);
int FUN_0c02e066(int);
int FUN_0c033352(int, int, int);
int FUN_0c03352e(void);
int FUN_0c049140(float);
int FUN_0c0497a8(int, int, int, int);
int FUN_0c049cc4(void);
int FUN_0c04aa68(int);
float FUN_0c04efe4(int, int, int);
int FUN_0c05cc54(void);
int Sound_Request(int, int);
int FUN_0c05e710(void);
int FUN_0c05ecb0(int);
int FUN_0c05efc0(int, int);
int FUN_0c05f000(int, int);
int FUN_0c05f070(int, int);
int nlRandomSeed(int);
int nlObjPutSetFadeColorBase(float, float, float);
int nlObjPutSetFadeColorOffset(float, float, float);
int FUN_0c066050(int, int);
int FUN_0c06a032(int, int, int);
int FUN_0c06b4a0(int, int);
int FUN_0c0707e0(int, int, int);
int FUN_0c070824(int, int, int, int);
int Init_RankDrum(void);
int Init_Remain_Time(void);
int Init_Shift(void);
int Init_TotalDrum(void);
int Put_Time_Spark(int);
int Start_Adv_Title_LOGO(int, int, float);
int nlInitEvent(void);
int nlMultiMatrix8(int);
int nlOuterProduct(int, int, int);
int nlaCheckWaitROMDMA(void);
int nlaUpdateUserBackup(void);
int rankingInsert(void);
int thunk_FUN_0c02ad2c(int);
int FUN_0c02c22a(float f4);
int FUN_0c02d5c8(int a4);
int SetFadeColorBaseMulti(float f4, float f5, float f6);
int FUN_0c02d78a(float f4, float f5, float f6);
void FUN_0c02d9d8(void);
int courseStatusEntry(int a4, int a5, int a6, int a7);
int Start_Pass_Ranking(void);
int Drv_StartDrive(void);
int psgCallEnter(int a4, int a5, int a6, int a7);
int FUN_0c02b9d4(void);
void FUN_0c02bc84(int a4, int a5, int a6);
int FUN_0c02b9aa(void);
int GameExecState(int a4, int a5, int a6, int a7);
int PatchPolygon(void);
void SetMotionBlurStrength(float f4, float f5);
int FUN_0c02c65c(void);
int FUN_0c045168(int a4, int a5, int a6, int a7, int a8);
int Exec_Time_Spark(int a4);
int Drv_StartReverse(int a4, int a5, int a6);
int FUN_0c0d7e90(int a4, int a5);
int FUN_0c02260e(void);
int FUN_0c02c634(float f4);
float Drv_BikePedalStep(void);
int breathResetOne(int a4, int a5);
int Advtise(int a4, int a5, int a6, int a7);
int nlExecuteEvent(int a4, int a5, int a6, int a7);
int FUN_0c028830(void);
int FUN_0c032ae6(int a4, int a5, int a6);
void AngleR_Set(int a4, int a5, int a6, int a7, int a8);
int FUN_0c04ed26(void);
int FUN_0c04ee20(void);
int vsklRotate(int a4, int a5);
int Psg_GetCharaKind(int a4);
int psgFreeIpBuff(int a4);
int Voice_ShutUp(int a4);
int FUN_0c0d7af0(void);
int s3lGetHeader(int a4, int a5);
int game_init(void);
int GS_GuestResult(void);
int exec_GameSystem(void);
int ResetFadeColor(void);
int hudStepRankRoll(void);
int FUN_0c04edfc(void);
int FUN_0c04edd8(void);
void Drv_PickSomeoneUp(int a4, int a5, int a6, int a7);
int FUN_0c021fb4(void);
int pfSize(float f4, float f5);
int FUN_0c03efe6(int a4);
int camSetMode(int a4);
int FUN_0c05e6fc(void);

int FUN_0c02c22a(float f4)
{
    register int t2;

    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    *(unsigned int *)0xC288BEC = 0x11;
    t2 = 0x0;
    if (((((struct oC_int *)0xC288B64)->v)) == 4) {
        t2 = 0x1;
    }
    return Start_Adv_Title_LOGO(0x0, t2, f4);
}

int FUN_0c02d5c8(int a4)
{
    register int t6;
    register int t1;

    t6 = 0x0;
    if (((unsigned short)(*(short *)0xC288B78) & 128) != 0) {
        t1 = FUN_0c06b4a0(a4, 0x0);
        t6 = 0x0;
        if (t1 != 0) {
            t6 = 0x1;
        }
        FUN_0c02208c();
    }
    return t6;
}

int SetFadeColorBaseMulti(float f4, float f5, float f6)
{
    return nlObjPutSetFadeColorBase((((((struct o0_float *)0xC16C03C)->v)) * f4), (((((struct o4_float *)0xC16C03C)->v)) * f5), (((((struct o8_float *)0xC16C03C)->v)) * f6));
}

int FUN_0c02d78a(float f4, float f5, float f6)
{
    return nlObjPutSetFadeColorOffset((((((struct o0_float *)0xC16C048)->v)) * f4), (((((struct o4_float *)0xC16C048)->v)) * f5), (((((struct o8_float *)0xC16C048)->v)) * f6));
}

void FUN_0c02d9d8(void)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;

    t0 = 0x200;
    t1 = 0xC096028;
    t2 = 0xD219F80;
    for (;;) {
        if (t0 == 0) {
            break;
        }
        t3 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        t0 = (t0 - 1);
        *(unsigned int *)((t2 + 0x0)) = t3;
        t2 = (t2 + 0x4);
    }
    t0 = t3;
    t2 = 0x200;
    t3 = t1;
    t1 = 0xD21C780;
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t0 = (*(int *)((t3 + 0x0)));
        t3 = (t3 + 0x4);
        t2 = (t2 - 1);
        *(unsigned int *)((t1 + 0x0)) = t0;
        t1 = (t1 + 0x4);
    }
}

int courseStatusEntry(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;

    t1 = *(int *)((((a4 << 2) << 1) + 0xC2A0CF8));
    t3 = 0xC2A0CF8;
    if (t1 != 0) {
        *(unsigned int *)((t1 + (((int)a5 >> 5) << 2))) = ((*(int *)((t1 + (((int)a5 >> 5) << 2)))) | ((int)0x1 << (int)(0x1F & a5)));
        return (((int)a5 >> 5) << 2);
    }
    return t3;
}

int Start_Pass_Ranking(void)
{
    register int t1;

    Init_RankDrum();
    t1 = rankingInsert();
    if (t1 != 0) {
        *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) | 0x1000);
        (((struct o0_uint *)0xC2A6274)->v) = 0x0;
        (((struct oC_uint *)0xC2A6274)->v) = 0x0;
        (((struct o10_uint *)0xC2A6274)->v) = 0x0;
    }
    return t1;
}

int Drv_StartDrive(void)
{
    register float t0;

    (((struct o0_uint *)0xC2A74F8)->v) = 0xC1571C0;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC1571C8;
    t0 = Drv_DriveFrame();
    Drv_SetMotion(0xD67C190, t0);
    *(float *)0xC2A7420 = 15.0f;
    return 0xF8;
}

int psgCallEnter(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a6;
    { struct mv7 { int w[7]; }; *(struct mv7 *)((((int)stk + 0) + 0x8)) = *(struct mv7 *)(0xC1586E0); }
    t0 = *(int *)(((((int)stk + 0) + 0x8) + (a5 << 2)));
    *(unsigned int *)(((int)stk + 4)) = t0;
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t0))(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int FUN_0c02b9d4(void)
{
    return (FUN_0c06a032(0x3FF000, 0xC2885E8, 0x504));
}

void FUN_0c02bc84(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(short *)((a6 + 0x0));
    if ((int)(unsigned short)(a5 - t0) >= (int)(unsigned short)(t0 - a5)) {
        *(unsigned short *)((a6 + 0x0)) = ((*(short *)((a6 + 0x0))) - a4);
    } else {
        *(unsigned short *)((a6 + 0x0)) = ((*(short *)((a6 + 0x0))) + a4);
    }
}

int FUN_0c02b9aa(void)
{
    FUN_0c06a032(0x3FF000, 0xC2885E8, 0x504);
    FUN_0c0707e0(0x2000000, 0xC2885E8, 0x504);
    return FUN_0c070824(0x2000000, 0xC2885E8, 0x500, 0x219);
}

int GameExecState(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t4;

    t2 = *(int *)(((((int)((int)(*(int *)0xC288B64) % (int)0xE)) << 2) + 0xC095F10));
    if (t2 == 0) {
        *(unsigned int *)0xC288B64 = 0x0;
        return 0xC095F10;
    } else {
        return (((int (*)(int, int, int, int))(t2))(0xC288B64, a5, a6, a7));
    }
    return t4;
}

int PatchPolygon(void)
{
    FUN_0c066050(0xC16C058, 0xC1AB308);
    FUN_0c066050(0xC16C6A0, 0xC1AB308);
    FUN_0c066050(0xC16CDC0, 0xC1AB308);
    return (FUN_0c066050(0xC16D1A0, 0xC1AB308));
}

void SetMotionBlurStrength(float f4, float f5)
{
    register int t0;
    register float u6;
    register float u9;

    t0 = (((struct o0_int *)0xC16F3D0)->v);
    if (!(f4 > 0.0f)) {
        if (t0 == 0) {
        } else {
            (((struct o0_uint *)0xC16F3D0)->v) = 0xFFFFFFFF;
        }
        u9 = 0.0f;
    } else {
        u6 = f4;
        if (f4 > 1.0f) {
            if (t0 != 0) {
                (((struct o0_uint *)0xC16F3D0)->v) = 0xFFFFFFFF;
            }
            u6 = 1.0f;
        }
        u9 = u6;
    }
    (((struct o4_float *)0xC16F3D0)->v) = u9;
}

int FUN_0c02c65c(void)
{
    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    nlInitEvent();
    FUN_0c05cc54();
    FUN_0c022918();
    return FUN_0c04aa68((*(int *)0xC22CB1C));
}

int FUN_0c045168(int a4, int a5, int a6, int a7, int a8)
{
    (((struct o0_uint *)0xC2A5D5C)->v) = a4;
    (((struct o4_uint *)0xC2A5D5C)->v) = a5;
    (((struct o20_uint *)0xC2A4DD8)->v) = a6;
    (((struct o8_uint *)0xC2A5D5C)->v) = a7;
    (((struct oC_uint *)0xC2A5D5C)->v) = a8;
    (((struct o0_uint *)0xC2A4DD8)->v) = (((((struct o0_int *)0xC2A4DD8)->v)) | 0x20);
    Init_Remain_Time();
    Init_TotalDrum();
    return Init_Shift();
}

int Exec_Time_Spark(int a4)
{
    Put_Time_Spark(a4);
    if (120.0f > ((((struct o1C_float *)(a4))->v))) {
        Sound_Request(0x5A9, 0x0);
        return thunk_FUN_0c02ad2c(a4);
    }
    return 0x1C;
}

int Drv_StartReverse(int a4, int a5, int a6)
{
    register float t0;

    (((struct o0_uint *)0xC2A74F8)->v) = 0xC1571D0;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC1571D8;
    t0 = FUN_0c04efe4(a4, a5, a6);
    Drv_SetMotion(0xD60F18C, t0);
    *(float *)0xC2A7420 = 15.0f;
    return 0xF8;
}

int FUN_0c0d7e90(int a4, int a5)
{
    *(unsigned int *)0xC1FDEF4 = ((a4 + 0x1F) & 0xFFFFFFE0);
    (((struct o0_ushort *)0xC1FDEC6)->v) = 0x0;
    *(unsigned int *)0xC2AD828 = ((a4 + 0x1F) & 0xFFFFFFE0);
    *(unsigned int *)0xC1FDEEC = ((a4 + 0x1F) & 0xFFFFFFE0);
    *(unsigned int *)0xC1FDEF0 = ((a4 + 0x1F) & 0xFFFFFFE0);
    *(unsigned int *)0xC1FDF00 = ((a5 + 0x1F) & 0xFFFFFFE0);
    *(unsigned int *)0xC2AD8E8 = ((a5 + 0x1F) & 0xFFFFFFE0);
    *(unsigned int *)0xC1FDEF8 = ((a5 + 0x1F) & 0xFFFFFFE0);
    *(unsigned int *)0xC1FDEFC = ((a5 + 0x1F) & 0xFFFFFFE0);
    return 0x40;
}

int FUN_0c02260e(void)
{
    if (((((struct o10_int *)0xC22C720)->v)) != -1) {
        FUN_0c021aac(((((struct o4_int *)0xC22C720)->v)));
        FUN_0c021aac(((((struct o8_int *)0xC22C720)->v)));
        (((struct o10_uint *)0xC22C720)->v) = 0x0;
    }
    return ((((struct o0_int *)0xC22C720)->v));
}

int FUN_0c02c634(float f4)
{
    register int t1;

    (((struct oC_uint *)0xC288B60)->v) = (((((struct oC_int *)0xC288B60)->v)) + 0x1);
    t1 = FUN_0c049140(f4);
    if ((int)((((struct oC_int *)0xC288B60)->v)) > (int)0x78) {
        (((struct o0_uint *)0xC288B60)->v) = 0x0;
        (((struct o4_uint *)0xC288B60)->v) = 0x0;
    }
    return t1;
}

float Drv_BikePedalStep(void)
{
    register float u0;
    register float u1;
    register float u5;
    register float u2;

    u0 = (((struct o0_float *)0xC04F820)->v);
    u1 = *(float *)0xC2A75E0;
    u5 = u0;
    if (u1 > u0) {
    } else {
        u2 = u1;
        if (0.0f > u1) {
            u2 = 0.0f;
        }
        u5 = u2;
    }
    return ((u5 * ((((struct o8_float *)0xC04F820)->v))) / u0);
}

int breathResetOne(int a4, int a5)
{
    { struct mv3 { int w[3]; }; *(struct mv3 *)(a4) = *(struct mv3 *)(a5); }
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    (((struct o18_float *)(a4))->v) = 0.0f;
    (((struct o1C_float *)(a4))->v) = 0.0f;
    *(unsigned int *)((a4 + 0x20)) = 0xF0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    return 0x1C;
}

int Advtise(int a4, int a5, int a6, int a7)
{
    register int t5;

    if (((unsigned short)(*(short *)0xC2A6518) & 0x1) == 1) {
        FUN_0c0497a8(a4, a5, a6, a7);
    }
    t5 = *(short *)0xC2A6518;
    if (((unsigned short)t5 & 0x8) == 8) {
        return FUN_0c049cc4();
    }
    return ((unsigned short)t5 & 0x8);
}

int nlExecuteEvent(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t1;

    (((struct oC_uint *)0xC22D918)->v) = ((((struct o0_int *)0xC22D918)->v));
    for (;;) {
        t2 = (((struct oC_int *)0xC22D918)->v);
        if (t2 == 0) {
            break;
        }
        (((struct oC_uint *)0xC22D918)->v) = (*(int *)((t2 + 0x8)));
        t1 = (((int (*)(int, int, int, int))((*(int *)((t2 + 0xC)))))(t2, a5, a6, a7));
    }
    return t1;
}

int FUN_0c028830(void)
{
    FUN_0c026bb2();
    *(unsigned int *)0xC22D284 = 0x0;
    *(unsigned short *)0xC22D788 = 0x0;
    FUN_0c026064();
    *(unsigned int *)0xC22CF50 = 0x0;
    return FUN_0c02e066(0x3);
}

int FUN_0c032ae6(int a4, int a5, int a6)
{
    register int t3;

    if ((a6 & 0x1) == 0) {
        t3 = FUN_0c033352(a4, a5, 0x4);
        (((struct o0_uint *)0xC16E568)->v) = (((((struct o0_int *)0xC16E568)->v)) + 0x1);
    } else {
        (((struct o8_uint *)0xC16E568)->v) = (((((struct o8_int *)0xC16E568)->v)) + 0x1);
    }
    return t3;
}

void AngleR_Set(int a4, int a5, int a6, int a7, int a8)
{
    int stk[2];

    *(unsigned short *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned short *)((((int)stk + 0) + 0x2)) = a5;
    *(unsigned short *)((((int)stk + 0) + 0x4)) = a6;
    *(unsigned char *)((a8 + 0x0)) = (*(signed char *)((((int)stk + 0) + 0x0)));
    *(unsigned char *)((a8 + 0x1)) = (*(signed char *)((((int)stk + 0) + 0x1)));
    *(unsigned char *)((a8 + 0x2)) = (*(signed char *)((((int)stk + 0) + 0x2)));
    *(unsigned char *)((a8 + 0x3)) = (*(signed char *)((((int)stk + 0) + 0x3)));
    *(unsigned char *)((a8 + 0x4)) = (*(signed char *)((((int)stk + 0) + 0x4)));
    *(unsigned char *)((a8 + 0x5)) = (*(signed char *)((((int)stk + 0) + 0x5)));
}

int FUN_0c04ed26(void)
{
    (((struct o0_uint *)0xC2A74F8)->v) = 0xC1571C0;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC1571C8;
    Drv_SetMotion(0xD600F24, 0.0f);
    *(float *)0xC2A7420 = (*(float *)0xC04EDBC);
    return 0xF8;
}

int FUN_0c04ee20(void)
{
    (((struct o0_uint *)0xC2A74F8)->v) = 0xC157940;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC157950;
    Drv_SetMotion(0xC19FEB0, 0.0f);
    *(float *)0xC2A7420 = (*(float *)0xC04EEEC);
    return 0xF8;
}

int vsklRotate(int a4, int a5)
{
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9BD8) = *(struct mv3 *)(a4); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9BE8) = *(struct mv3 *)(a5); }
    nlOuterProduct(a4, a5, 0xC1A9BF8);
    return nlMultiMatrix8(0xC1A9BD8);
}

int Psg_GetCharaKind(int a4)
{
    int stk[36];
    register int t0;
    register int t2;
    register int t3;

    t0 = 0xC158C00;
    t2 = ((int)stk + 0);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC158C00 + 144)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    return (*(int *)((((int)stk + 0) + ((a4 - 23) << 2))));
}

int psgFreeIpBuff(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x0;
    t1 = 0xC2A78A4;
    t2 = 0xC2A78A4;
    for (;;) {
        if ((*(int *)((t1 + 0x0))) == a4) {
            break;
        }
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x4);
        if ((int)t0 >= (int)0x3) {
            return 0x3;
        }
    }
    *(unsigned int *)((t2 + 0x0)) = 0x0;
    (((struct o118_uint *)(a4))->v) = 0x0;
    return 0x118;
}

int Voice_ShutUp(int a4)
{
    register int t2;

    if ((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) != 0) {
        t2 = FUN_0c021aac(a4);
        *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0)) = 0x0;
        *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0xC)) = 0x0;
    }
    return t2;
}

int FUN_0c0d7af0(void)
{
    FUN_0c05ecb0(0xC2A91F4);
    FUN_0c05efc0(0xC2A92B4, 0x0);
    FUN_0c05f000(0xC2A9374, 0x0);
    return FUN_0c05f070(0xC2A9434, 0x0);
}

int s3lGetHeader(int a4, int a5)
{
    register int t0;

    for (;;) {
        t0 = nlaCheckWaitROMDMA();
        if (t0 != 0) {
            break;
        }
    }
    return FUN_0c06a032(a4, a5, 0x40);
}

int game_init(void)
{
    register int t0;

    *(unsigned char *)0xC288C10 = 0x1;
    (((struct o0_uint *)0xC22CB1C)->v) = 0x0;
    (((struct o4_uint *)0xC22CB1C)->v) = 0x0;
    t0 = nlRandomSeed(0x3039);
    *(unsigned int *)0xC2A1EB0 = 0x0;
    return t0;
}

int GS_GuestResult(void)
{
    register int t0;

    t0 = (((struct o0_int *)0xC288C7C)->v);
    if ((int)t0 <= (int)((((struct o8_int *)0xC288C7C)->v))) {
        return 0x0;
    }
    if ((int)t0 < (int)((((struct oC_int *)0xC288C7C)->v))) {
        return 0x1;
    }
    return 0x2;
}

int exec_GameSystem(void)
{
    register int t2;
    register int t4;

    t2 = *(int *)(((((int)((int)(*(int *)0xC288C9C) % (int)0x3)) << 2) + 0xC096018));
    t4 = 0xC096018;
    if (t2 != 0) {
        return (((int (*)(void))(t2))());
    }
    return t4;
}

int ResetFadeColor(void)
{
    nlObjPutSetFadeColorBase(((((struct o0_float *)0xC16C03C)->v)), ((((struct o4_float *)0xC16C03C)->v)), ((((struct o8_float *)0xC16C03C)->v)));
    return nlObjPutSetFadeColorOffset(((((struct oC_float *)0xC16C03C)->v)), ((((struct o10_float *)0xC16C03C)->v)), ((((struct o14_float *)0xC16C03C)->v)));
}

int hudStepRankRoll(void)
{
    int t0;
    register int t1;

    if ((((((struct o4_int *)0xC2A6088)->v)) != 0) && (t0 = (((struct o0_int *)0xC2A6088)->v), t0 != 0)) {
    } else {
        t0 = (int)((int)(((((struct oC_int *)0xC2A6088)->v)) + 0x1) % (int)0x4);
        (((struct oC_uint *)0xC2A6088)->v) = t0;
        return t0;
    }
    return t1;
}

int FUN_0c04edfc(void)
{
    (((struct o0_uint *)0xC2A74F8)->v) = 0xC155DC8;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC155DC8;
    Drv_SetMotion(0xC1A8164, 0.0f);
    *(float *)0xC2A7420 = (*(float *)0xC04EEEC);
    return 0xF8;
}

int FUN_0c04edd8(void)
{
    (((struct o0_uint *)0xC2A74F8)->v) = 0xC155DC8;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC155DC8;
    Drv_SetMotion(0xC1A6880, 0.0f);
    *(float *)0xC2A7420 = (*(float *)0xC04EEEC);
    return 0xF8;
}

void Drv_PickSomeoneUp(int a4, int a5, int a6, int a7)
{
    if ((int)(*(int *)0xC288C44) > (int)0x258) {
        Drv_StartAction(0x5, 0x0, 0x0, a7);
        Chat_PickSomeoneUp();
    return;
    }
}

int FUN_0c021fb4(void)
{
    *(unsigned int *)0xC22C028 = ((*(int *)0xC22C028) + ((int)((int)((((struct o4_int *)0xC22C70C)->v)) / (int)0x3C)));
    (((struct o4_uint *)0xC22C70C)->v) = 0x0;
    (((struct o0_uint *)0xC22C70C)->v) = 0x0;
    return nlaUpdateUserBackup();
}

int pfSize(float f4, float f5)
{
    register float u1;
    register int t4;
    register float u6;
    register float u3;

    (((struct o4_float *)0xC288CC0)->v) = f4;
    (((struct o8_float *)0xC288CC0)->v) = f5;
    u1 = (((struct o10_float *)0xC288CC0)->v);
    t4 = 0xC288CC0;
    u6 = (u1 * f5);
    if (((((struct o0_int *)0xC288CC0)->v)) != 0) {
        u3 = (u1 * f5);
        t4 = 0xC02DCF4;
        u6 = (u3 * (*(float *)0xC02DCF4));
    }
    (((struct oC_float *)0xC288CC0)->v) = u6;
    return t4;
}

int FUN_0c03efe6(int a4)
{
    (((struct o0_uint *)0xC170DA8)->v) = a4;
    
    (((struct o4_uint *)0xC170DA8)->v) = 0x1518;
    return a4;
}

int camSetMode(int a4)
{
    register int t2;

    if ((*(int *)0xC22D7B0) != a4) {
        *(unsigned int *)0xC22D7B0 = a4;
        t2 = FUN_0c03352e();
        *(unsigned int *)0xC16BF10 = 0x1;
    }
    return t2;
}

int FUN_0c05e6fc(void)
{
    return (FUN_0c05e710());
}
