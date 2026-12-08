/* Straight-line functions with calls and guards (batch gen_a): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_short { char p[0x10]; short v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_short { char p[0x14]; short v; };
struct o1C_int { char p[0x1C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int CarSel_GotoMotion(void);
int Check2DAreaDX(int, int, int);
int Exec_Result(void);
int FUN_0c021722(int, int);
int FUN_0c021aac(int);
int FUN_0c022384(int, int, int);
int FUN_0c022438(int);
int FUN_0c02260e(void);
int camSetMode(int);
int GameMainLoop(void);
int FUN_0c02d592(int);
int FUN_0c02dd64(int);
int FUN_0c03088c(int);
int FUN_0c0346f8(void);
int FUN_0c041578(void);
int FUN_0c0415d2(void);
int FUN_0c041656(void);
int FUN_0c043828(int);
int FUN_0c043f64(void);
int FUN_0c0440e2(void);
int FUN_0c0441bc(void);
int FUN_0c04436c(void);
int Put_Remain_Time(void);
int FUN_0c045fe4(void);
int FUN_0c048544(void);
int FUN_0c04947c(void);
int FUN_0c0494bc(void);
int FUN_0c04cba0(int);
int FUN_0c05cc54(void);
int FUN_0c05cfa8(void);
int FUN_0c05d0c2(void);
int FUN_0c05ddb4(void);
int FUN_0c05ddf8(void);
int FUN_0c05ded8(void);
int FUN_0c05e63a(void);
int FUN_0c05e738(void);
int nlSetCommonTextureOffset(int);
int nlArcTan2(float, float);
int FUN_0c062a50(int);
int nlObjPutSetLightDirectionV(int);
int FUN_0c06a062(int, int, int, int);
int FUN_0c06df2a(int, int);
int nlSprPut(int);
int Init_Adv_Global_Parm(void);
int Init_Adv_Title_LOGO(void);
int Init_Ranking(void);
int Put_Course_Obj_Fcv(void);
int Voice_ShutUp(int);
int camGetOnMid(void);
int camRestore(void);
int fcvCalcPosition(int, int, float);
int motionClearRootZ(int);
int nlCloseEvent(int);
int nlExecuteEvent(void);
int nlInitMatrix(int, int);
int nlInnerProduct(int, int);
int nlObjPutLoadTextureOnceGI(int, int, int, int);
int nlObjPutSetGlobalAmbience(float);
int nlRenderTextureInit(int, int);
int nlSetBackColor(int, int, int, float);
int nlTranslateV(int);
int psgFreeIpBuff(int);
int selectDrawPanels(void);
int selectInitBarSprite(void);
int selectInitFrontSprite(void);
int selectInitIconSprite(void);
int selectInitPanelSprite(void);
int FUN_0c022918(void);
int FUN_0c02e4be(int a4);
int colliNodeAlloc(void);
void ExecRenderTexture1st(void);
int extRand(void);
int pedStand(int a4);
int FUN_0c02c290(float f4);
int End_Adv_Title_LOGO(float f4);
void EndPsg_Kill(int a4);
int TOANG2(int a4, float f4, float f5);
int FUN_0c02d32c(float f4);
void FUN_0c02dc32(int a4);
int FUN_0c03632e(int a4);
int carEntry(int a4);
int FUN_0c02d640(void);
void FUN_0c02df80(int a4);
int FUN_0c0317ec(int a4, int a5);
int FUN_0c045644(void);
int FUN_0c05e37a(void);
int FUN_0c05e6e0(void);
void FUN_0c026064(void);
int FUN_0c02bb3e(int a4);
int UsrExit(void);
int pfLocate(float f4, float f5);
int pfPuts(int a4);
int FUN_0c03f2f4(int a4);
int FUN_0c034b90(void);
int Chat_Execute(void);
int FUN_0c043752(void);
int FUN_0c02bd28(void);
float FUN_0c03bbca(void);
int FUN_0c043e08(void);
int FUN_0c043fdc(void);
int nwSetWindowClip(int a4, float f4);
int FUN_0c0492d4(void);
int FUN_0c022078(int a4);
int FUN_0c02201e(int a4);
void FUN_0c0222cc(int a4, int a5);
int FUN_0c0222b8(void);
int FUN_0c02d6ec(void);
void FUN_0c02dbba(void);
int FUN_0c040238(int a4);
int FUN_0c04024c(int a4);
int FUN_0c0450f0(int a4, int a5);
int FUN_0c02c686(void);
int FUN_0c02881e(void);
void SetCameraPosVelocity(int a4);
void FUN_0c029ec6(int a4);
int FUN_0c02bb2c(int a4, int a5, int a6);
int FUN_0c02af50(void);
int FUN_0c02a08c(void);
void FUN_0c02d6cc(int a4);
int FUN_0c02dba8(int a4, int a5, int a6, int a7);
void FUN_0c02dc20(int a4);
int FUN_0c02af3e(void);
int FUN_0c03bc04(int a4);
void FUN_0c045104(int a4);
int Start_Time_Bonus(void);
int Init_Combo_Entry(int a4, int a5, int a6);
int FUN_0c04a38a(void);
int FUN_0c051a62(void);
int FUN_0c041566(void);
void FUN_0c02208c(void);
int FUN_0c02bb58(int a4);
int MotionBlurOn(void);
void FUN_0c034c06(void);
int FUN_0c0392ae(int a4);
int FUN_0c03485e(int a4);
int FUN_0c045a98(void);
int FUN_0c05b968(int a4, float f4);
int FUN_0c045aa8(void);
int FUN_0c0228c6(void);
int FUN_0c022264(int a4);
void SetFadeColorBase(float f4, float f5, float f6);
void SetFadeColorOffset(float f4, float f5, float f6);
void pfCleanString(void);
int PP_start_arp_timer(void);
void PTime_Color_Set(float f4, float f5, float f6);
int nd_SprPut(int a4, int a5, float f4, float f5);
int FUN_0c04cd7a(void);
void FUN_0c02109c(int a4, int a5);
int SetCameraPosRatio(float f4, float f5);
int FUN_0c029ed8(float f4, float f5);
int SetCameraAngleRatio(float f4, float f5);
void FUN_0c02b6d6(void);
int pfColor(int a4, int a5, int a6, int a7);
void FUN_0c032fc0(void);
float HomingPosX(int a4, float f4, float f5);
void nlPrnIndentOff(void);
void FUN_0c04531a(void);
void End_Pass_Judgement2(void);
int FUN_0c044028(void);
void FUN_0c045396(void);
void End_Pass_Ranking(void);
void hudHidePickUpNag(void);
void FUN_0c045594(void);
void FUN_0c045610(void);
int FUN_0c056fe8(void);
int FUN_0c0210a8(int a4);
void FUN_0c028814(void);
void SetCameraAngleVelocity(int a4, int a5, int a6);
void PTime_Pos_Set(float f4, float f5);
void PTime_Scale_Set(float f4, float f5);
int FUN_0c05aca4(void);
float breathFrameTime(float f4);
void nlaVblankFunctionEnd(void);
int FUN_0c02d6de(float f4);
void FUN_0c03352e(void);
void FUN_0c04527c(void);
int FUN_0c04967c(void);
int FUN_0c049684(void);
void FUN_0c05e710(void);
void FUN_0c05e784(int a4);
void SetCameraMode(int a4);
void SetCameraDistance(float f4);
float FUN_0c029f4c(void);
void FUN_0c029f52(int a4);
void FUN_0c029f58(int a4);
void FUN_0c029f5e(int a4);
void FUN_0c02a000(float f4);
int FUN_0c02adbc(void);
int FUN_0c02adc2(void);
float FUN_0c02d6e6(void);
int FUN_0c022938(void);
void FUN_0c02e458(float f4);
void FUN_0c03bba4(int a4);
int FUN_0c03f30c(void);
void FUN_0c03f312(int a4);
int thunk_FUN_0c02ad2c(int a4);
void FUN_0c056ef0(int a4);
int FUN_0c056f16(void);
int FUN_0c02b988(void);
void FUN_0c022188(void);
void FUN_0c0221bc(void);
void FUN_0c02d65c(void);
void FUN_0c02d660(void);
void FUN_0c043012(void);
void FUN_0c045fc4(void);
void FUN_0c04694a(void);
void FUN_0c04cde0(void);
int FUN_0c050672(void);
int thunk_FUN_0c05cfa8(void);
int FUN_0c05d932(void);

int FUN_0c022918(void)
{
    register int t0;
    register int t2;

    t0 = FUN_0c02260e();
    (((struct o3C_uint *)0xC22C71C)->v) = t0;
    t2 = (int)((int)(t0 + 0x1) % (int)((((struct o0_int *)0xC22C71C)->v)));
    (((struct o3C_uint *)0xC22C71C)->v) = t2;
    return t2;
}

int FUN_0c02e4be(int a4)
{
    *(unsigned int *)0xC288EB8 = 0xD41A3D8;
    { struct mv8 { int w[8]; }; *(struct mv8 *)(0xC288EBC) = *(struct mv8 *)(0xC0976F0); }
    return FUN_0c03088c(0x0);
}

int colliNodeAlloc(void)
{
    register int t0;
    register int t1;

    t0 = 0xC289C60;
    t1 = 0x100;
    for (;;) {
        if (t1 == 0) {
            return 0x0;
        }
        if ((*(int *)((t0 + 0x4))) == -1) {
            break;
        }
        t0 = (t0 + 0x10);
        t1 = (t1 - 1);
    }
    return t0;
}

void ExecRenderTexture1st(void)
{
    if ((*(int *)0xC16F3D0) != 0) {
        FUN_0c062a50(0x0);
        FUN_0c02a000((*(float *)0xC034EBC));
    return;
    }
}

int extRand(void)
{
    register int t0;

    t0 = *(int *)0xC17FF60;
    *(unsigned int *)0xC17FF60 = ((t0 * 0x41C64E6D) + 0x3039);
    return (((unsigned int)((t0 * 0x41C64E6D) + 0x3039) >> 16) & 0x7FFF);
}

int pedStand(int a4)
{
    register int t0;

    (((struct o50_uint *)(a4))->v) = 0x1;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0xC)) = *(struct mv3 *)(a4); }
    t0 = *(short *)((a4 + 0x18));
    *(unsigned short *)((a4 + 0x1A)) = t0;
    return t0;
}

int FUN_0c02c290(float f4)
{
    register int t0;

    t0 = (((struct o8_int *)0xC288B64)->v);
    (((struct o8_uint *)0xC288B64)->v) = (t0 + 0x1);
    if ((int)(t0 + 0x1) >= (int)0xF0) {
        (((struct o0_uint *)0xC288B64)->v) = 0x0;
        return End_Adv_Title_LOGO(f4);
    }
    return FUN_0c02d592(0x0);
}

int End_Adv_Title_LOGO(float f4)
{
    register int t0;

    t0 = nlSetBackColor(0xFF000000, 0xFF000000, 0xFF000000, f4);
    *(unsigned short *)0xC2A6518 = ((*(short *)0xC2A6518) & 0xFFFE);
    return t0;
}

void EndPsg_Kill(int a4)
{
    if (a4 != 0) {
        psgFreeIpBuff((a4 + 0x1C));
        nlCloseEvent(a4);
    return;
    }
}

int TOANG2(int a4, float f4, float f5)
{
    register int t0;

    t0 = nlArcTan2((-f4), f5);
    *(unsigned short *)((a4 + 0x0)) = t0;
    return t0;
}

int FUN_0c02d32c(float f4)
{
    register float u0;

    u0 = (f4 * 0.099999994f);
    (((struct o0_float *)0xC288C6C)->v) = (((((struct o0_float *)0xC288C6C)->v)) + u0);
    u0 = (f4 * 0.099999994f);
    (((struct o4_float *)0xC288C6C)->v) = (((((struct o4_float *)0xC288C6C)->v)) + u0);
    return 0x38;
}

void FUN_0c02dc32(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    t1 = a4;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t3 = *(int *)0xC288DD8;
        *(unsigned int *)0xC288DD8 = (t3 + 0x1);
        t0 = (*(signed char *)((t1 + 0x0)));
        t1 = (t1 + 0x1);
        *(unsigned char *)((((t3 + 0x1) - 0x1) + 0x0)) = t0;
    }
    *(unsigned char *)(((*(int *)0xC288DD8) + 0x0)) = 0x0;
}

int FUN_0c03632e(int a4)
{
    if ((*(int *)(((short)((short)a4 * (short)0x1C) + 0xC170BD0))) == 0) {
        return 0x0;
    }
    return 0x1;
}

int carEntry(int a4)
{
    register int t1;
    register int t2;

    if ((unsigned int)(*(int *)0xC2A1650) < (unsigned int)0x64) {
        t1 = *(int *)0xC2A1650;
        *(unsigned int *)0xC2A1650 = (t1 + 0x1);
        *(unsigned int *)(((0xC2A1654 + (((t1 + 0x1) - 1) << 2)) + 0x0)) = a4;
        return (((t1 + 0x1) - 1) << 2);
    }
    return t2;
}

int FUN_0c02d640(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o10_short *)0xC288B64)->v);
    t1 = (unsigned short)t0;
    if (((unsigned short)t0 & 128) != 0) {
        t0 = (((struct o14_short *)0xC288B64)->v);
        if (((unsigned short)t0 & 2) != 0) {
            (((struct o0_uint *)0xC288B64)->v) = 0x8;
        }
        return (unsigned short)t0;
    }
    return t1;
}

void FUN_0c02df80(int a4)
{
    if (a4 != 0) {
        *(unsigned int *)0xC16E048 = ((*(int *)0xC16E048) | 0x2000);
    } else {
        *(unsigned int *)0xC16E048 = ((*(int *)0xC16E048) & 0xFFFF9FFF);
    }
}

int FUN_0c0317ec(int a4, int a5)
{
    return Check2DAreaDX(a4, (*(int *)(((((a5 << 2) << 1) + 0xC099A70) + 0x4))), (*(int *)(((((a5 << 2) << 1) + 0xC099A70) + 0x0))));
}

int FUN_0c045644(void)
{
    register int t1;

    FUN_0c05cc54();
    t1 = FUN_0c05e37a();
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xEFFFFFFF);
    return t1;
}

int FUN_0c05e37a(void)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    for (;;) {
        t1 = Voice_ShutUp(t0);
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x4) {
            break;
        }
    }
    return t1;
}

int FUN_0c05e6e0(void)
{
    FUN_0c05e784(0x0);
    FUN_0c05e738();
    FUN_0c05e738();
    FUN_0c05e738();
    return nlInitMatrix(0xC2A899C, 0x20);
}

void FUN_0c026064(void)
{
    register int t0;
    register int t1;

    *(unsigned int *)0xC22D5AC = 0x0;
    t0 = 0xC22D28C;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0xC8) {
            break;
        }
    }
}

int FUN_0c02bb3e(int a4)
{
    return FUN_0c02bb2c((*(int *)(((a4 << 2) + 0xC16BFC8))), (*(int *)(((a4 << 2) + 0xC16BFD0))), 0xD200000);
}

int UsrExit(void)
{
    FUN_0c05ddf8();
    FUN_0c05ded8();
    FUN_0c05e63a();
    return FUN_0c05d932();
}

int pfLocate(float f4, float f5)
{
    register float u4;
    register int t2;

    (((struct o0_float *)0xC16E0D0)->v) = f4;
    u4 = f5;
    if ((*(int *)0xC288CC0) != 0) {
        t2 = 0xC02DCF4;
        u4 = (f5 * (*(float *)0xC02DCF4));
    }
    (((struct o4_float *)0xC16E0D0)->v) = u4;
    return t2;
}

int pfPuts(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    t1 = a4;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t0 = (FUN_0c02dd64(t3));
    }
    return t0;
}

int FUN_0c03f2f4(int a4)
{
    register int t0;

    t0 = *(int *)0xC22CB1C;
    if ((int)t0 >= (int)0x4) {
        *(unsigned int *)0xC170DC0 = 0x1;
        *(unsigned int *)0xC288B68 = 0x1;
    }
    return t0;
}

int FUN_0c034b90(void)
{
    nlRenderTextureInit(0xC29F988, 0x2);
    return nlObjPutLoadTextureOnceGI(0x0, 0x0, 0x200, 0x200);
}

int Chat_Execute(void)
{
    register int t1;

    (((struct o0_uint *)0xC1A98F0)->v) = (extRand());
    t1 = extRand();
    (((struct o4_uint *)0xC1A98F0)->v) = t1;
    return t1;
}

int FUN_0c043752(void)
{
    if (((((struct o0_int *)0xC2A4910)->v)) == 0) {
        CarSel_GotoMotion();
    }
    return FUN_0c043828((*(int *)((((((struct o8_int *)0xC2A4910)->v)) + 0x0))));
}

int FUN_0c02bd28(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0xC288B68;
    *(unsigned int *)0xC288B68 = (t0 + 0x1);
    t1 = (int)((int)(t0 + 0x1) % (int)0x2);
    *(unsigned int *)0xC288B68 = t1;
    return t1;
}

float FUN_0c03bbca(void)
{
    register int t0;

    t0 = extRand();
    return ((float)t0 * (*(float *)0xC03BCB8));
}

int FUN_0c043e08(void)
{
    selectInitBarSprite();
    selectInitPanelSprite();
    selectInitIconSprite();
    FUN_0c043f64();
    return selectInitFrontSprite();
}

int FUN_0c043fdc(void)
{
    FUN_0c044028();
    selectDrawPanels();
    FUN_0c0440e2();
    FUN_0c0441bc();
    return FUN_0c04436c();
}

int nwSetWindowClip(int a4, float f4)
{
    int stk[3];

    fcvCalcPosition(a4, ((int)stk + 0), f4);
    return (nlTranslateV(((int)stk + 0)));
}

int FUN_0c0492d4(void)
{
    Init_Adv_Title_LOGO();
    Init_Adv_Global_Parm();
    FUN_0c04947c();
    Init_Ranking();
    return FUN_0c0494bc();
}

int FUN_0c022078(int a4)
{
    *(unsigned short *)(((a4 << 1) + 0xC22C6B0)) = ((*(short *)(((a4 << 1) + 0xC22C6B0))) + 0x1);
    *(unsigned int *)0xC22BFF8 = ((*(int *)0xC22BFF8) + 0x1);
    return 0xC22C6B0;
}

int FUN_0c02201e(int a4)
{
    *(unsigned short *)(((a4 << 1) + 0xC22C4A8)) = ((*(short *)(((a4 << 1) + 0xC22C4A8))) + 0x1);
    *(unsigned int *)0xC22BFF8 = ((*(int *)0xC22BFF8) + 0x1);
    return 0xC22C4A8;
}

void FUN_0c0222cc(int a4, int a5)
{
    (((struct o0_uint *)0xC22C748)->v) = 0x1;
    (((struct o4_uint *)0xC22C748)->v) = a4;
    (((struct o8_uint *)0xC22C748)->v) = a5;
    (((struct oC_uint *)0xC22C748)->v) = a5;
}

int FUN_0c0222b8(void)
{
    FUN_0c021aac(((((struct o0_int *)0xC22C724)->v)));
    return FUN_0c021aac(((((struct o4_int *)0xC22C724)->v)));
}

int FUN_0c02d6ec(void)
{
    nlObjPutSetLightDirectionV(0xC288CA8);
    return nlObjPutSetGlobalAmbience((*(float *)0xC16C038));
}

void FUN_0c02dbba(void)
{
    (((struct oC_uint *)0xC16E0C0)->v) = 0x0;
    (((struct o8_uint *)0xC16E0C0)->v) = 0x0;
    (((struct o4_uint *)0xC16E0C0)->v) = 0x0;
    (((struct o0_uint *)0xC16E0C0)->v) = 0x0;
    *(unsigned int *)0xC16E040 = 0x8200000A;
}

int FUN_0c040238(int a4)
{
    return (*(int *)((0xC14640C + (short)(((a4 << 1) + a4) << 2))));
}

int FUN_0c04024c(int a4)
{
    return (*(int *)((0xC146410 + (short)(((a4 << 1) + a4) << 2))));
}

int FUN_0c0450f0(int a4, int a5)
{
    register int t0;
    register int t1;

    *(unsigned int *)0xC2A5D54 = a4;
    if (a5 == 0) {
        t0 = *(int *)0xC2A4DD8;
        *(unsigned int *)0xC2A4DD8 = (t0 | 0x1);
        return (t0 | 0x1);
    }
    return t1;
}

int FUN_0c02c686(void)
{
    *(unsigned int *)0xC288B6C = ((*(int *)0xC288B6C) + 0x1);
    Exec_Result();
    return nlExecuteEvent();
}

int FUN_0c02881e(void)
{
    register int t1;

    if (((((struct o1C_int *)0xC22D5B4)->v)) != 0) {
        (((struct o0_uint *)0xC22D5B4)->v) = 0x0;
        return 0xC22D5B4;
    }
    return t1;
}

void SetCameraPosVelocity(int a4)
{
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D82C) = *(struct mv3 *)(a4); }
}

void FUN_0c029ec6(int a4)
{
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D858) = *(struct mv3 *)(a4); }
}

int FUN_0c02bb2c(int a4, int a5, int a6)
{
    return FUN_0c06a062(a4, a6, a5, 0x0);
}

int FUN_0c02af50(void)
{
    nlSetCommonTextureOffset(0x0);
    return FUN_0c06df2a(0xC1AE118, 0x0);
}

int FUN_0c02a08c(void)
{
    register int t0;

    t0 = camSetMode(0x7);
    *(unsigned int *)0xC22D8C4 = 0x1;
    return t0;
}

void FUN_0c02d6cc(int a4)
{
    { struct mv3 { int w[3]; }; *(struct mv3 *)(a4) = *(struct mv3 *)(0xC288CA8); }
}

int FUN_0c02dba8(int a4, int a5, int a6, int a7)
{
    (((struct o0_uint *)0xC16E0C0)->v) = a4;
    (((struct o4_uint *)0xC16E0C0)->v) = a5;
    (((struct o8_uint *)0xC16E0C0)->v) = a6;
    (((struct oC_uint *)0xC16E0C0)->v) = a7;
    *(unsigned int *)0xC16E040 = 0x8200000E;
    return 0xC16E0C0;
}

void FUN_0c02dc20(int a4)
{
    register int t0;

    t0 = *(int *)0xC288DD8;
    *(unsigned int *)0xC288DD8 = (t0 + 0x1);
    *(unsigned char *)((((t0 + 0x1) - 0x1) + 0x0)) = a4;
    *(unsigned char *)(((*(int *)0xC288DD8) + 0x0)) = 0x0;
}

int FUN_0c02af3e(void)
{
    nlSetCommonTextureOffset(0x600);
    return FUN_0c04cba0(0xA);
}

int FUN_0c03bc04(int a4)
{
    if ((a4 & (*(int *)0xC2A1EC4)) != 0) {
        return 0x1;
    }
    return 0x0;
}

void FUN_0c045104(int a4)
{
    if (a4 == 0) {
        *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFFFFFFFE);
    }
}

int Start_Time_Bonus(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) | 0x100);
    *(unsigned int *)0xC2A606C = 0x0;
    return 0xC2A606C;
}

int Init_Combo_Entry(int a4, int a5, int a6)
{
    (((struct o14_float *)(a4))->v) = 100.0f;
    *(unsigned int *)((a4 + 0x18)) = a5;
    *(unsigned int *)((a4 + 0x1C)) = a6;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    return 0x14;
}

int FUN_0c04a38a(void)
{
    register int t0;

    t0 = (((struct o0_int *)0xC2A6D50)->v);
    if (t0 == 1) {
        (((struct oC_float *)0xC2A6D50)->v) = 0.0f;
    }
    return t0;
}

int FUN_0c051a62(void)
{
    register int t0;

    t0 = *(int *)0xC2A78A0;
    if ((t0 & 2) == 0) {
        return camRestore();
    }
    return t0;
}

int FUN_0c041566(void)
{
    FUN_0c041656();
    FUN_0c041578();
    Put_Course_Obj_Fcv();
    return FUN_0c0415d2();
}

void FUN_0c02208c(void)
{
    *(unsigned int *)0xC22C70C = 0x0;
    *(unsigned int *)0xC22BFF8 = ((*(int *)0xC22BFF8) + 0x1);
}

int FUN_0c02bb58(int a4)
{
    return FUN_0c02bb2c((*(int *)(((a4 << 2) + 0xC16BFD8))), 0xF00000, 0xC300000);
}

int MotionBlurOn(void)
{
    register int t0;

    t0 = *(int *)0xC16F3D0;
    if (t0 != 2) {
        *(unsigned int *)0xC16F3D0 = 0x1;
    }
    return t0;
}

void FUN_0c034c06(void)
{
    if ((int)(*(int *)0xC16F3D0) > 0) {
        *(unsigned int *)0xC16F3D0 = 0xFFFFFFFF;
    }
}

int FUN_0c0392ae(int a4)
{
    return ((((*(float *)0xC039360) > ((((struct o90_float *)(a4))->v)))) ? 1 : 0);
}

int FUN_0c03485e(int a4)
{
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC16F264) = *(struct mv3 *)(a4); }
    return FUN_0c0346f8();
}

int FUN_0c045a98(void)
{
    Put_Remain_Time();
    FUN_0c045fc4();
    return FUN_0c048544();
}

int FUN_0c05b968(int a4, float f4)
{
    (((struct o11C_float *)(a4))->v) = f4;
    (((struct o120_float *)(a4))->v) = (f4 / (*(float *)0xC05B9E0));
    return 0x120;
}

int FUN_0c045aa8(void)
{
    Put_Remain_Time();
    FUN_0c045fe4();
    return FUN_0c048544();
}

int FUN_0c0228c6(void)
{
    *(unsigned int *)0xC22C758 = 0x0;
    return FUN_0c022384(0xC166948, 0x4, 0xF);
}

int FUN_0c022264(int a4)
{
    *(unsigned char *)0xC15E160 = a4;
    return FUN_0c021722((*(int *)0xC22C724), (*(signed char *)0xC15E160));
}

void SetFadeColorBase(float f4, float f5, float f6)
{
    (((struct o0_float *)0xC16C03C)->v) = f4;
    (((struct o4_float *)0xC16C03C)->v) = f5;
    (((struct o8_float *)0xC16C03C)->v) = f6;
}

void SetFadeColorOffset(float f4, float f5, float f6)
{
    (((struct o0_float *)0xC16C048)->v) = f4;
    (((struct o4_float *)0xC16C048)->v) = f5;
    (((struct o8_float *)0xC16C048)->v) = f6;
}

void pfCleanString(void)
{
    *(unsigned int *)0xC288DD8 = 0xC288CD8;
    *(unsigned char *)0xC288CD8 = 0x0;
}

int PP_start_arp_timer(void)
{
    *(unsigned int *)0xC288E60 = 0x0;
    *(unsigned int *)0xC16E0DC = 0x3;
    return 0xC16E0DC;
}

void PTime_Color_Set(float f4, float f5, float f6)
{
    (((struct o0_float *)0xC2A5D74)->v) = f4;
    (((struct o4_float *)0xC2A5D74)->v) = f5;
    (((struct o8_float *)0xC2A5D74)->v) = f6;
}

int nd_SprPut(int a4, int a5, float f4, float f5)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
    (((struct o4_float *)(a4))->v) = f4;
    (((struct o8_float *)(a4))->v) = f5;
    return nlSprPut(a4);
}

int FUN_0c04cd7a(void)
{
    thunk_FUN_0c05cfa8();
    return FUN_0c05ddb4();
}

void FUN_0c02109c(int a4, int a5)
{
    *(volatile unsigned int *)0xA05F7070 = a4;
    *(volatile unsigned int *)0xA05F7074 = (unsigned char)a5;
}

int SetCameraPosRatio(float f4, float f5)
{
    (((struct o0_float *)0xC22D844)->v) = f4;
    (((struct o4_float *)0xC22D844)->v) = f5;
    return 0x28;
}

int FUN_0c029ed8(float f4, float f5)
{
    (((struct o0_float *)0xC22D870)->v) = f4;
    (((struct o4_float *)0xC22D870)->v) = f5;
    return 0x28;
}

int SetCameraAngleRatio(float f4, float f5)
{
    (((struct o0_float *)0xC22D89C)->v) = f4;
    (((struct o4_float *)0xC22D89C)->v) = f5;
    return 0x28;
}

void FUN_0c02b6d6(void)
{
    (((struct o0_uint *)0xC288B60)->v) = 0x0;
    (((struct o4_uint *)0xC288B60)->v) = 0x0;
}

int pfColor(int a4, int a5, int a6, int a7)
{
    (((struct o0_uint *)0xC16E0B0)->v) = a4;
    (((struct o4_uint *)0xC16E0B0)->v) = a5;
    (((struct o8_uint *)0xC16E0B0)->v) = a6;
    (((struct oC_uint *)0xC16E0B0)->v) = a7;
    return 0xC16E0B0;
}

void FUN_0c032fc0(void)
{
    (((struct o0_uint *)0xC28D7F0)->v) = 0x0;
    (((struct o4_uint *)0xC28D7F0)->v) = 0x0;
}

float HomingPosX(int a4, float f4, float f5)
{
    register float u0;
    register float u2;
    register float u1;

    u0 = *(float *)((a4 + 0x0));
    u1 = (f5 - u0);
    u2 = u0;
    u2 = u2 + u1 * f4;
    *(float *)((a4 + 0x0)) = u2;
    return (f5 - u0);
}

void nlPrnIndentOff(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFFFFFFBF);
}

void FUN_0c04531a(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFFFFFEFF);
}

void End_Pass_Judgement2(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFFFFF7FF);
}

int FUN_0c044028(void)
{
    *(unsigned int *)0xC2A4810 = 0x0;
    return nlSprPut(0xC2A47E8);
}

void FUN_0c045396(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFFFFFBFF);
}

void End_Pass_Ranking(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFFFFEFFF);
}

void hudHidePickUpNag(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFDFFFFFF);
}

void FUN_0c045594(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFEFFFFFF);
}

void FUN_0c045610(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) & 0xFBFFFFFF);
}

int FUN_0c056fe8(void)
{
    motionClearRootZ(0xD925374);
    return motionClearRootZ(0xD92B1DC);
}

int FUN_0c0210a8(int a4)
{
    register int t0;

    *(volatile unsigned int *)0xA05F7070 = a4;
    t0 = *(volatile int *)0xA05F7074;
    return t0;
}

void FUN_0c028814(void)
{
    *(unsigned int *)0xC22D5B4 = ((*(int *)0xC22D5B4) + 0x1);
}

void SetCameraAngleVelocity(int a4, int a5, int a6)
{
    (((struct o0_uint *)0xC22D884)->v) = a4;
    (((struct o4_uint *)0xC22D884)->v) = a5;
    (((struct o8_uint *)0xC22D884)->v) = a6;
}

void PTime_Pos_Set(float f4, float f5)
{
    (((struct o0_float *)0xC2A4DFC)->v) = f4;
    (((struct o4_float *)0xC2A4DFC)->v) = f5;
}

void PTime_Scale_Set(float f4, float f5)
{
    (((struct o0_float *)0xC2A5D6C)->v) = f4;
    (((struct o4_float *)0xC2A5D6C)->v) = f5;
}

int FUN_0c05aca4(void)
{
    return nlInnerProduct(0xC2A75B0, 0xC2A7520);
}

float breathFrameTime(float f4)
{
    return (f4 * (*(float *)0xC05DA8C));
}

void nlaVblankFunctionEnd(void)
{
    *(unsigned int *)0xC288BEC = 0x81;
}

int FUN_0c02d6de(float f4)
{
    *(float *)0xC16C038 = f4;
    return nlObjPutSetGlobalAmbience(f4);
}

void FUN_0c03352e(void)
{
    *(unsigned int *)0xC28EEA8 = 0x1;
}

void FUN_0c04527c(void)
{
    *(unsigned int *)0xC2A6074 = 0x1;
}

int FUN_0c04967c(void)
{
    *(unsigned short *)0xC2A6518 = 0x8;
    return Init_Ranking();
}

int FUN_0c049684(void)
{
    *(unsigned short *)0xC2A6518 = 0x0;
    return 0xC2A6518;
}

void FUN_0c05e710(void)
{
    *(volatile unsigned int *)0xFF00001C = 0x101;
}

void FUN_0c05e784(int a4)
{
    *(unsigned char *)0xC2A8999 = (~a4);
}

void SetCameraMode(int a4)
{
    *(unsigned int *)0xC22D808 = a4;
}

void SetCameraDistance(float f4)
{
    *(float *)0xC16BF00 = f4;
}

float FUN_0c029f4c(void)
{
    return (*(float *)0xC16BF00);
}

void FUN_0c029f52(int a4)
{
    *(unsigned int *)0xC16BEF4 = a4;
}

void FUN_0c029f58(int a4)
{
    *(unsigned int *)0xC16BEF8 = a4;
}

void FUN_0c029f5e(int a4)
{
    *(unsigned int *)0xC16BEFC = a4;
}

void FUN_0c02a000(float f4)
{
    *(float *)0xC16BEF0 = f4;
}

int FUN_0c02adbc(void)
{
    return (*(int *)0xC25D93C);
}

int FUN_0c02adc2(void)
{
    return (*(int *)0xC25D938);
}

float FUN_0c02d6e6(void)
{
    return (*(float *)0xC16C038);
}

int FUN_0c022938(void)
{
    return FUN_0c022438((*(int *)0xC22C758));
}

void FUN_0c02e458(float f4)
{
    *(float *)0xC288E64 = f4;
}

void FUN_0c03bba4(int a4)
{
    *(unsigned int *)0xC17FF60 = a4;
}

int FUN_0c03f30c(void)
{
    return (*(int *)0xC170DBC);
}

void FUN_0c03f312(int a4)
{
    *(unsigned int *)0xC170DB8 = a4;
}

int thunk_FUN_0c02ad2c(int a4)
{
    return nlCloseEvent(a4);
}

void FUN_0c056ef0(int a4)
{
    *(unsigned int *)0xC1A9C20 = a4;
}

int FUN_0c056f16(void)
{
    return (*(int *)0xC1A9C20);
}

int FUN_0c02b988(void)
{
    return GameMainLoop();
}

void FUN_0c022188(void)
{
    
}

void FUN_0c0221bc(void)
{
    
}

void FUN_0c02d65c(void)
{
    
}

void FUN_0c02d660(void)
{
    
}

void FUN_0c043012(void)
{
    
}

void FUN_0c045fc4(void)
{
    
}

void FUN_0c04694a(void)
{
    
}

void FUN_0c04cde0(void)
{
    
}

int FUN_0c050672(void)
{
    return camGetOnMid();
}

int thunk_FUN_0c05cfa8(void)
{
    return FUN_0c05cfa8();
}

int FUN_0c05d932(void)
{
    return FUN_0c05d0c2();
}
