/* Straight-line functions with calls and guards (batch gen_i): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[6]; } Stk6;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_short { char p[0x1C]; short v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1E_short { char p[0x1E]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2A_short { char p[0x2A]; short v; };
struct o2C_uchar { char p[0x2C]; unsigned char v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2D_uchar { char p[0x2D]; unsigned char v; };
struct o2E_uchar { char p[0x2E]; unsigned char v; };
struct o2F_uchar { char p[0x2F]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_uchar { char p[0x30]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o31_uchar { char p[0x31]; unsigned char v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o37_uchar { char p[0x37]; unsigned char v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o44_short { char p[0x44]; short v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int CheckAreaGrid(int, int);
int ExecRenderTexture1st(void);
int FUN_0c0210a8(int);
int FUN_0c02209c(void);
int FUN_0c022264(int);
int FUN_0c022272(int, int);
int FUN_0c022918(void);
int camSetMode(int);
int camSetEye(int, int);
int camSetTarget(int, int);
int exec_loop_Replay(void);
int FUN_0c02d4b8(int);
int FUN_0c02d5c8(int);
int pfSetFont(int);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
int FUN_0c02e066(int);
int PutKyakuStopArea(int);
int FUN_0c031ea2(int);
int SetObjFly(int);
int PutRenderTexture(int);
int ExecEndRoll(void);
int FUN_0c0397de(int, int, int);
int FUN_0c03f2f4(void);
int FUN_0c03f3f2(int);
int FUN_0c0428c4(void);
int FUN_0c0429fc(void);
int FUN_0c042a9c(void);
int FUN_0c042baa(void);
int FUN_0c042e6a(void);
int FUN_0c042fa4(void);
int FUN_0c043012(void);
int nd_StartWait_SetLight(void);
int nd_StartWait_SetFog(void);
int FUN_0c044644(void);
int FUN_0c044706(void);
int FUN_0c044bc0(void);
int FUN_0c044eea(void);
int FUN_0c045644(void);
int FUN_0c046280(void);
int FUN_0c046596(void);
int FUN_0c04af34(void);
int FUN_0c04b008(void);
int FUN_0c04b0b0(void);
int FUN_0c04b1a0(void);
int FUN_0c04c830(void);
int FUN_0c04c8d4(void);
int FUN_0c04c930(void);
int Drv_Put(void);
int FcvPlay(int, int, float);
int FcvStoreBuffer(int, int, float);
int FUN_0c05cc54(void);
int Sound_Request(int, int);
int FUN_0c05e3d4(int);
int Voice_Request(int, int, int, int);
int nlSetCommonTextureOffset(int);
int nlArcTan2(float, float);
float FUN_0c061560(float);
float nlSin(int);
int FUN_0c062af0(int, int, int, int, int, int, int);
int nlObjPut(int);
int nlObjPutUseViewMatrix(int);
int FUN_0c067020(int);
int FUN_0c067030(int, int, int);
int FUN_0c06cde0(int, int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int FUN_0c0e6518(int);
int Init_Drum_Fare(void);
int Init_Pass_Time(void);
int KillColliObj(int);
int Put_TotalDrum_Roll(void);
int Result_Wobble(void);
int Start_Adv_Title_LOGO(int, int, float);
int Voice_ShutUp(int);
int camSetAngles(int, int, int, int);
int convergeRot(int, int, float);
int drvPredictPath(void);
int extRand(void);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlCloseEvent(int);
int nlCommonTextureReloadA(int, int);
int nlGetAverageVector(int, int, int, float, float);
int nlGetPushedMatrix(int);
int nlInitEvent(void);
float nlLength(int, int);
int nlMultiMatrix(int);
int nlMultiMatrix8(int);
int nlMultiViewMatrix(void);
int nlObjPutSetFadeColor(float, float, float);
int nlOuterProduct(int, int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushMultiViewMatrix(void);
int nlPushUnitMatrix(void);
int nlRotateAY(int);
int nlScale(float, float, float);
int nlSetBackColor(int, int, int);
int nlSetObjectTexParam(int, int, int);
int nlSubVector3op(int, int, int);
int nlTranslateV(int);
int nlUnitRotation(void);
int nlaCheckWaitROMDMA(void);
int nlaGetCreditSound(void);
int psgCallEnter(int, int, int, int);
int pfPuts(int);
int snd_send_command(int);
int GS_GuestEject(void);
int FUN_0c02d998(int a4, int a5, int a6, int a7);
int courseCarType(int a4);
int FUN_0c03603c(int a4, int a5);
int selectInitPanelSprite(void);
int FUN_0c043f64(void);
int FUN_0c04474e(void);
int Start_Pass_Default2_Sprite(int a4);
int FUN_0c0451de(int a4);
int FUN_0c04947c(void);
int psgSetState(int a4, int a5, int a6, int a7);
float camGetOnSelect(void);
int FUN_0c042884(void);
int FUN_0c022226(int a4);
int ExecKyakuArea(void);
void FUN_0c034ec8(int a4);
int FUN_0c035c54(float f4);
void ExecRenderTexture2nd(void);
int Drv_StartAction(int a4, int a5, int a6, int a7);
int FUN_0c05efc0(int a4, int a5);
int FUN_0c05f000(int a4, int a5);
int Voice_Execute(void);
int FUN_0c05f070(int a4, int a5);
int FUN_0c04ee76(int a4, int a5, int a6, int a7);
void HomingAngle1(int a4, int a5, float f4);
int CalcHomingVector(int a4);
int PutMVObj(int a4);
int nd_StartWait_PutDriver(void);
int Pass_Rideoff(int a4, int a5);
int FUN_0c04619e(void);
int FUN_0c02c16c(float f4);
void FUN_0c03d2ec(int a4, int a5, int a6, int a7);
void selectLoadAxes(void);
int FUN_0c0445cc(void);
int Put_Remain_Time_Add(int a4, int a5);
int psgSeatMatrix(int a4);
int FUN_0c021a74(int a4, int a5, int a6);
int FUN_0c0221ee(int a4);
int SetAdvCamera(int a4, int a5);
int Current_to_Target_angleY(Stk6 s);
int selectInitFrontSprite(void);
int Chat_PickSomeoneUp(void);
int Drv_CallActionStart(int a4, int a5, int a6, int a7);
float Drv_DriveFrame(void);
int carSpreadWheelLoad(float f4, float f5, float f6);
int FUN_0c0216ec(int a4, int a5);
int FUN_0c02d592(int a4);
int FUN_0c02c5fe(void);
int InitArrow(int a4);
int Put2DObj(int a4, float f4, float f5);
int pcarEnd(int a4);
int setObjPieceExec(int a4);
int FUN_0c045360(int a4);
int FUN_0c049984(void);
int FUN_0c0499ba(void);
int FUN_0c049a7c(void);
int FUN_0c0499f0(void);
int Exec_Result(void);
int psgPutShadow(int a4);
void FUN_0c028474(void);
int FUN_0c021aac(int a4);
int MultiRot4Vec(int a4);
int FUN_0c041910(int a4);
int camRestore(void);
int GetAverageAngle(int a4, int a5, float f4);
int Voice_CancelToNext(int a4);
void nlInitHeapMemory(int a4, int a5);
int InitHomingVector(int a4, int a5);
int InitHomingAngle(int a4, int a5);
int FUN_0c045562(void);
int FUN_0c0455de(void);
int hudShowPickUpNag(void);
int FUN_0c02110a(void);
int FUN_0c02d010(void);
int FUN_0c03c94a(int a4, int a5, float f4, float f5);
int Drv_SetMotion(int a4, float f4);
int camGetOnScript(int a4, int a5, int a6, int a7);
int FUN_0c05e60a(void);
int gameState13(void);
int FUN_0c0221c0(int a4);
int FUN_0c02b398(void);

int GS_GuestEject(void)
{
    int t1;
    int t5;

    (((struct o14_uint *)0xC288C3C)->v) = 0x0;
    (((struct o0_uint *)0xC288C7C)->v) = 0x0;
    (((struct o0_uint *)0xC288C3C)->v) = 0x0;
    if ((((((struct o10_int *)0xC288C7C)->v)) != 0) && (t1 = (((struct o14_int *)0xC288C7C)->v), (int)t1 > 0)) {
        (((struct o14_uint *)0xC288C7C)->v) = (((((struct o14_int *)0xC288C7C)->v)) - 1);
        (((struct o10_uint *)0xC288C7C)->v) = 0x0;
    }
    if ((((((struct o3C_int *)0xC288C3C)->v)) != 0) && (t5 = (((struct o38_int *)0xC288C3C)->v), (int)t5 > 0)) {
        (((struct o38_uint *)0xC288C3C)->v) = (((((struct o38_int *)0xC288C3C)->v)) - 1);
        (((struct o3C_uint *)0xC288C3C)->v) = 0x0;
    }
    return 0x40;
}

int FUN_0c02d998(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;

    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)(((0xC14C690 + (a4 << 2)) + 0x0)))) {
            break;
        }
        t0 = (((int (*)(int, int, int, int))(a5))((*(int *)(((((t1 << 2) << 1) + (*(int *)(((0xC19FE88 + (a4 << 2)) + 0x0)))) + 0x4))), (a4 << 2), a6, a7));
        t1 = (t1 + 0x1);
    }
    return t0;
}

int courseCarType(int a4)
{
    int t0;
    register int t2;

    t0 = extRand();
    t2 = *(int *)(((((0x7 & t0) << 2) + (0xC1447E4 + (((a4 << 2) << 2) << 1))) + 0x0));
    return (((int)((int)((int)t0 >> 4) % (int)(*(int *)(((((t2 << 2) << 1) + 0xC0A05E0) + 0x4))))) + (*(int *)(((((t2 << 2) << 1) + 0xC0A05E0) + 0x0))));
}

int FUN_0c03603c(int a4, int a5)
{
    register int t4;
    register int t5;

    if (((*(int *)(((*(int *)(((((a4 << 1) + a4) << 2) + 0xC146414))) + 0x0))) & 0x2000) != 0) {
        t4 = *(int *)0xC29FA54;
        if ((t4 & 24) != 0) {
            t5 = courseCarType(0x1);
            return FUN_0c0397de(t5, a4, a5);
        }
        return t4;
    }
    return 0xC146414;
}

int selectInitPanelSprite(void)
{
    (((struct o0_float *)0xC2A4828)->v) = ((((struct o0_float *)0xC044008)->v));
    (((struct o4_float *)0xC2A4828)->v) = ((((struct o4_float *)0xC044008)->v));
    (((struct o8_float *)0xC2A4828)->v) = 1.0f;
    (((struct oC_float *)0xC2A4828)->v) = 1.0f;
    (((struct o10_float *)0xC2A4828)->v) = 0.0f;
    (((struct o14_float *)0xC2A4828)->v) = 0.0f;
    (((struct o18_float *)0xC2A4828)->v) = 1.0f;
    (((struct o1C_float *)0xC2A4828)->v) = 1.0f;
    (((struct o20_uint *)0xC2A4828)->v) = 0x0;
    (((struct o2C_uint *)0xC2A4828)->v) = 0xA;
    (((struct o24_float *)0xC2A4828)->v) = 1.0f;
    (((struct o28_uint *)0xC2A4828)->v) = 0x2;
    return 0x2C;
}

int FUN_0c043f64(void)
{
    (((struct o0_float *)0xC2A4894)->v) = 0.0f;
    (((struct o4_float *)0xC2A4894)->v) = 0.0f;
    (((struct o8_float *)0xC2A4894)->v) = (*(float *)0xC04401C);
    (((struct oC_float *)0xC2A4894)->v) = 1.0f;
    (((struct o10_float *)0xC2A4894)->v) = 1.0f;
    (((struct o14_float *)0xC2A4894)->v) = 0.0f;
    (((struct o18_float *)0xC2A4894)->v) = 0.0f;
    (((struct o1C_float *)0xC2A4894)->v) = 1.0f;
    (((struct o20_float *)0xC2A4894)->v) = 1.0f;
    (((struct o24_uint *)0xC2A4894)->v) = 0x0;
    (((struct o30_uint *)0xC2A4894)->v) = 0xA;
    (((struct o28_float *)0xC2A4894)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A4894)->v) = 0x2;
    return 0x2C;
}

int FUN_0c04474e(void)
{
    (((struct o0_float *)0xC2A5460)->v) = 0.0f;
    (((struct o4_float *)0xC2A5460)->v) = 0.0f;
    (((struct o8_float *)0xC2A5460)->v) = 0.199999988f;
    (((struct oC_float *)0xC2A5460)->v) = 1.0f;
    (((struct o10_float *)0xC2A5460)->v) = 1.0f;
    (((struct o14_float *)0xC2A5460)->v) = 0.0f;
    (((struct o18_float *)0xC2A5460)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5460)->v) = 1.0f;
    (((struct o20_float *)0xC2A5460)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5460)->v) = 0x0;
    (((struct o30_uint *)0xC2A5460)->v) = 0xA;
    (((struct o28_float *)0xC2A5460)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A5460)->v) = 0x2;
    return 0x2C;
}

int Start_Pass_Default2_Sprite(int a4)
{
    (((struct o0_uint *)0xC2A5D80)->v) = a4;
    (((struct o4_uint *)0xC2A5D80)->v) = 0xC288C60;
    (((struct o8_uint *)0xC2A5D80)->v) = 0xC288C64;
    (((struct oC_uint *)0xC2A5D80)->v) = 0xC288C68;
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) | 0x40);
    (((struct o0_uint *)0xC2A5F98)->v) = 0x0;
    Init_Pass_Time();
    FUN_0c044bc0();
    (((struct o4_uint *)0xC2A5F98)->v) = 0x0;
    return 0x0;
}

int FUN_0c0451de(int a4)
{
    (((struct o0_uint *)0xC2A5D80)->v) = a4;
    (((struct o4_uint *)0xC2A5D80)->v) = 0xC288C60;
    (((struct o8_uint *)0xC2A5D80)->v) = 0xC288C64;
    (((struct oC_uint *)0xC2A5D80)->v) = 0xC288C68;
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) | 0x80);
    (((struct o0_uint *)0xC2A5F98)->v) = 0x0;
    Init_Pass_Time();
    Init_Drum_Fare();
    (((struct o4_uint *)0xC2A5F98)->v) = 0x0;
    return 0x0;
}

int FUN_0c04947c(void)
{
    (((struct o0_float *)0xC2A6590)->v) = 0.0f;
    (((struct o4_float *)0xC2A6590)->v) = 0.0f;
    (((struct o8_float *)0xC2A6590)->v) = (*(float *)0xC049578);
    (((struct oC_float *)0xC2A6590)->v) = 1.0f;
    (((struct o10_float *)0xC2A6590)->v) = 1.0f;
    (((struct o14_float *)0xC2A6590)->v) = 0.0f;
    (((struct o18_float *)0xC2A6590)->v) = 0.0f;
    (((struct o1C_float *)0xC2A6590)->v) = 1.0f;
    (((struct o20_float *)0xC2A6590)->v) = 1.0f;
    (((struct o24_uint *)0xC2A6590)->v) = 0x0;
    (((struct o30_uint *)0xC2A6590)->v) = 0xA;
    (((struct o28_float *)0xC2A6590)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A6590)->v) = 0x2;
    return 0x2C;
}

int psgSetState(int a4, int a5, int a6, int a7)
{
    register int t4;

    *(unsigned int *)((a4 + 0x20)) = a5;
    *(unsigned int *)((a4 + 0x28)) = a6;
    *(unsigned int *)((a4 + 0x2C)) = a7;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    (((struct o108_float *)(a4))->v) = 0.0f;
    psgCallEnter(a4, a5, 0x0, a7);
    (((struct o148_uint *)(a4))->v) = ((((((struct o148_int *)(a4))->v)) & 0xFFFF7FFF) | ((unsigned int)((int)((unsigned int)(((((((struct o10C_float *)(a4))->v)) > 0.0f)) ? 1 : 0) & 0x1)) << 15));
    t4 = *(signed char *)(((0x149 + a4) + 0x0));
    (((struct o149_uchar *)(a4))->v) = (t4 & 0xBF);
    return (t4 & 0xBF);
}

float camGetOnSelect(void)
{
    register float t2;

    (((struct o38_uint *)0xC2A7858)->v) = 0x0;
    t2 = nlLength((((((struct o0_int *)0xC2A7858)->v)) + 0x4), (((((struct o4_int *)0xC2A7858)->v)) + 0x4));
    if (((((struct o0_float *)0xC05051C)->v)) > t2) {
        (((struct o34_uint *)0xC2A7858)->v) = 0x1;
    } else {
        if (((((struct o4_float *)0xC05051C)->v)) > t2) {
            (((struct o34_uint *)0xC2A7858)->v) = 0x2;
        } else {
            (((struct o34_uint *)0xC2A7858)->v) = 0x3;
        }
    }
    return t2;
}

int FUN_0c042884(void)
{
    register int t10;

    ExecKyakuArea();
    FUN_0c043012();
    nd_StartWait_SetLight();
    nd_StartWait_SetFog();
    FUN_0c042fa4();
    FUN_0c042a9c();
    FUN_0c042baa();
    FUN_0c042e6a();
    PutKyakuStopArea(0x21);
    FUN_0c0429fc();
    t10 = FUN_0c0428c4();
    *(unsigned int *)0xC2A4270 = ((*(int *)0xC2A4270) + 0x1);
    return t10;
}

int FUN_0c022226(int a4)
{
    return ((int)((unsigned int)((((((struct o60_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) - ((((struct o64_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v))) - ((((struct o68_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v))) / (unsigned int)((int)((int)(unsigned short)((((struct o2A_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) / (int)0x3C))));
}

int ExecKyakuArea(void)
{
    register float u4;
    register int t2;

    (((struct o0_float *)0xC16E4E8)->v) = (FUN_0c061560((((((struct o0_float *)0xC16E4E8)->v)) + 0.049999997f)));
    t2 = (((struct o4_int *)0xC16E4E8)->v);
    (((struct o4_uint *)0xC16E4E8)->v) = (t2 + 0x800);
    u4 = 0.5f;
    u4 = u4 + 0.25f * (nlSin((t2 + 0x800)));
    *(float *)0xC28B290 = u4;
    return 0xC031584;
}

void FUN_0c034ec8(int a4)
{
    if ((int)a4 >= 0) {
        nlSetCommonTextureOffset(0x0);
        nlCommonTextureReloadA(0x169, ((((int)((int)(((((a4 << 8) << 2) << 2) << 2) << 1) / (int)0x4)) << 2) + 0xDCBC000));
    return;
    }
}

int FUN_0c035c54(float f4)
{
    nlSetBackColor(0x0, 0x0, 0x0);
    pfSetFont(0x0);
    pfSize(1.0f, 1.0f);
    FUN_0c022272(0x5EE7640, 0x0);
    FUN_0c022264(0x6E);
    (((struct o0_uint *)0xC29FA48)->v) = 0x0;
    (((struct o4_uint *)0xC29FA48)->v) = 0x2;
    return 0xC29FA4C;
}

void ExecRenderTexture2nd(void)
{
    int stk[1];
    register int t0;
    register int t14;
    register int t15;

    t0 = *(int *)0xC16F3D0;
    if (t0 != 0) {
        if (t0 != -1) {
            if (t0 != 1) {
                if (t0 == 2) {
                    PutRenderTexture(0x2);
                } else {
                    t14 = t0;
                    t15 = 0xC16F3D0;
                }
            } else {
                *(unsigned int *)0xC16F3D0 = 0x2;
                t14 = t0;
                t15 = 0xC16F3D0;
            }
        } else {
            *(unsigned int *)0xC16F3D0 = 0x0;
            t14 = t0;
            t15 = 0xC16F3D0;
        }
        FUN_0c062af0(t14, t15, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
        PutRenderTexture(0x0);
    return;
    }
}

int Drv_StartAction(int a4, int a5, int a6, int a7)
{
    register int t4;

    (((struct o0_uint *)0xC2A7338)->v) = a4;
    (((struct o8_uint *)0xC2A7338)->v) = a5;
    (((struct oC_uint *)0xC2A7338)->v) = a6;
    (((struct o4_uint *)0xC2A7338)->v) = 0x0;
    (((struct o0_float *)0xC2A741C)->v) = 0.0f;
    Drv_CallActionStart(a4, 0x0, a6, a7);
    (((struct o0_uint *)0xC2A7504)->v) = ((((((struct o0_int *)0xC2A7504)->v)) & 0x7FFFFFFF) | ((unsigned int)((int)((unsigned int)(((((((struct o4_float *)0xC2A741C)->v)) > 0.0f)) ? 1 : 0) & 0x1)) << 31));
    t4 = *(signed char *)0xC2A7507;
    (((struct o3_uchar *)0xC2A7504)->v) = (t4 & 0xBF);
    return (t4 & 0xBF);
}

int FUN_0c05efc0(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = 0x300008;
    *(unsigned int *)((a4 + 0x4)) = 0x1;
    *(unsigned int *)((a4 + 0x8)) = 0x1;
    *(unsigned int *)((a4 + 0x20)) = 0x3;
    (((struct o6C_uint *)(a4))->v) = ((a5 * 0x3C) + (*(int *)0xC2AD218));
    (((struct oA0_uint *)(a4))->v) = 0x20000000;
    kmProcessVertexRenderState(a4);
    return kmSetVertexRenderState(a4);
}

int FUN_0c05f000(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = 0x300008;
    *(unsigned int *)((a4 + 0x4)) = 0x1;
    *(unsigned int *)((a4 + 0x8)) = 0x1;
    *(unsigned int *)((a4 + 0x20)) = 0x3;
    (((struct o6C_uint *)(a4))->v) = ((a5 * 0x3C) + (*(int *)0xC2AD218));
    (((struct oA0_uint *)(a4))->v) = 0x0;
    kmProcessVertexRenderState(a4);
    return kmSetVertexRenderState(a4);
}

int Voice_Execute(void)
{
    register int t0;
    int t1;
    register int t2;

    t0 = 0x0;
    for (;;) {
        if (((t0 != 0) && (t1 = *(int *)0xC288B60, t1 != 1)) || (t2 = *(int *)(((((t0 << 2) << 2) + 0xC2A8938) + 0x0)), t2 == 0)) {
        } else {
            FUN_0c05e3d4(t0);
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x4) {
            break;
        }
    }
    return 0x0;
}

int FUN_0c05f070(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = 0x300008;
    *(unsigned int *)((a4 + 0x4)) = 0x1;
    *(unsigned int *)((a4 + 0x8)) = 0x1;
    *(unsigned int *)((a4 + 0x20)) = 0x3;
    (((struct o6C_uint *)(a4))->v) = ((a5 * 0x3C) + (*(int *)0xC2AD218));
    (((struct oA0_uint *)(a4))->v) = 0x0;
    kmProcessVertexRenderState(a4);
    return kmSetVertexRenderState(a4);
}

int FUN_0c04ee76(int a4, int a5, int a6, int a7)
{
    int stk[18];
    register int t0;
    register int t2;
    register int t5;
    register int t8;
    register int t3;
    register int t10;

    t0 = 0xC157E68;
    t2 = ((int)stk + 0);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC157E68 + 72)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    t5 = *(int *)0xC2A7338;
    if (((*(signed char *)0xC2A7507) & 1) == 0) {
        t8 = (*(int *)((((t5 << 2) + ((int)stk + 0)) + 0x0)));
    } else {
        t8 = (*(int *)((((t5 << 2) + ((int)stk + 0)) + 0x24)));
    }
    t10 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t8))(((t5 << 2) + ((int)stk + 0)), ((int)stk + 0), 0xC2A7328, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    Drv_Put();
    return (drvPredictPath());
}

void HomingAngle1(int a4, int a5, float f4)
{
    register int t0;
    register int t3;

    t0 = *(short *)((a5 + 0x0));
    if ((int)(unsigned short)(a4 - t0) >= (int)(unsigned short)(t0 - a4)) {
        t3 = ((*(short *)((a5 + 0x0))) - (int)((float)(unsigned short)(t0 - a4) * f4));
    } else {
        t3 = ((*(short *)((a5 + 0x0))) + (int)((float)(unsigned short)(a4 - t0) * f4));
    }
    *(unsigned short *)((a5 + 0x0)) = t3;
}

int CalcHomingVector(int a4)
{
    int stk[3];

    nlSubVector3op(((int)stk + 0), (a4 + 0x18), a4);
    nlGetAverageVector((a4 + 0xC), ((int)stk + 0), (a4 + 0xC), ((((struct o28_float *)(a4))->v)), ((((struct o24_float *)(a4))->v)));
    return (nlAddVector(a4, (a4 + 0xC)));
}

int PutMVObj(int a4)
{
    nlPushUnitMatrix();
    nlMultiViewMatrix();
    nlCalcVector(0xC29F978, 0xC29F96C);
    nlGetPushedMatrix(0x0);
    nlMultiViewMatrix();
    FUN_0c06cde0((*(int *)(((a4 << 2) + 0xC16F0BC))), 0xC29F954);
    return nlPopMatrix(0x1);
}

int nd_StartWait_PutDriver(void)
{
    register int t1;

    nlPushMatrix(0x0);
    t1 = *(signed char *)0xC2A4370;
    nlTranslateV(((signed char)(((t1 << 1) + t1) << 2) + 0xC14A048));
    nlRotateAY(0x8000);
    FcvPlay((*(int *)0xC19921C), (*(int *)0xC2A4354), 0.0f);
    return nlPopMatrix(0x1);
}

int Pass_Rideoff(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    (((struct o18_uint *)0xC2A5F9C)->v) = 0x3;
    (((struct o0_uint *)0xC2A5F9C)->v) = 0x1;
    t0 = *(int *)0xC2A5D80;
    t1 = (int)((int)(*(int *)((t0 + 0x0))) % (int)0x3C);
    t2 = t1;
    if (t1 != 59) {
        t1 = *(int *)((t0 + 0x0));
        t2 = (int)((int)t1 % (int)0x3C);
        *(unsigned int *)((t0 + 0x0)) = ((t1 - t2) + 0x3B);
    }
    return t2;
}

int FUN_0c04619e(void)
{
    register float u6;
    register int t1;
    int t2;

    u6 = 1.0f;
    if ((((((struct o0_int *)0xC2A5DB8)->v)) == 0) && ((t1 = *(int *)0xC2A5FB0, (int)t1 > 0) && (t2 = (((struct o4_int *)0xC2A5DB8)->v), t2 == 48))) {
        u6 = 0.549999952f;
    }
    nlObjPutSetFadeColor(u6, u6, u6);
    Put_TotalDrum_Roll();
    FUN_0c046280();
    return FUN_0c046596();
}

int FUN_0c02c16c(float f4)
{
    register int t8;

    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    (((struct o0_uint *)0xC288BEC)->v) = 0x11;
    (((struct o34_uchar *)0xC288BEC)->v) = (*(signed char *)0xC095EB8);
    (((struct o35_uchar *)0xC288BEC)->v) = (*(signed char *)0xC095EB9);
    (((struct o36_uchar *)0xC288BEC)->v) = (*(signed char *)0xC095EBA);
    (((struct o37_uchar *)0xC288BEC)->v) = (*(signed char *)0xC095EBB);
    (((struct o38_uchar *)0xC288BEC)->v) = (*(signed char *)0xC095EBC);
    (((struct o39_uchar *)0xC288BEC)->v) = (*(signed char *)0xC095EBD);
    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    t8 = 0x0;
    if (((((struct oC_int *)0xC288B64)->v)) == 4) {
        t8 = 0x1;
    }
    return Start_Adv_Title_LOGO(0x1, t8, f4);
}

void FUN_0c03d2ec(int a4, int a5, int a6, int a7)
{
    register int t1;

    if ((int)a4 < 0) {
        *(unsigned int *)0xC2A2B48 = 0x0;
    } else {
        t1 = *(int *)0xC2A2B48;
        if ((int)t1 < (int)0xC8) {
            *(unsigned int *)((((t1 << 2) << 2) + 0xC2A1EC8)) = a4;
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((((*(int *)0xC2A2B48) << 2) << 2) + 0xC2A1EC8) + 0x4)) = *(struct mv3 *)(a5); }
            *(unsigned int *)0xC2A2B48 = ((*(int *)0xC2A2B48) + 0x1);
        }
    }
}

void selectLoadAxes(void)
{
    int stk[12];

    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x24)) = *(struct mv3 *)(0xC14C114); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x18)) = *(struct mv3 *)(0xC14C120); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC14C12C); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC14C138); }
}

int FUN_0c0445cc(void)
{
    FUN_0c044644();
    *(unsigned int *)0xC2A4DD8 = 0x0;
    (((struct o0_uint *)0xC2A5D9C)->v) = 0x0;
    (((struct o4_float *)0xC2A5D9C)->v) = -320.0f;
    (((struct o8_float *)0xC2A5D9C)->v) = -320.0f;
    (((struct oC_float *)0xC2A5D9C)->v) = 320.0f;
    (((struct o10_uint *)0xC2A5D9C)->v) = 0x0;
    (((struct o14_uint *)0xC2A5D9C)->v) = 0x0;
    (((struct o0_uint *)0xC2A62BC)->v) = 0x0;
    (((struct o4_uint *)0xC2A62BC)->v) = 0x63;
    return 0xC2A62C0;
}

int Put_Remain_Time_Add(int a4, int a5)
{
    register int t1;
    register int t0;

    t0 = (((struct o4_int *)0xC2A5D5C)->v);
    if ((int)(*(int *)((t0 + 0x0))) > 0) {
        t1 = (((struct o0_int *)0xC2A5D5C)->v);
        if ((int)(*(int *)((t0 + 0x0))) < (int)0x3C) {
            *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) + (*(int *)((t0 + 0x0))));
            *(unsigned int *)((((((struct o4_int *)0xC2A5D5C)->v)) + 0x0)) = 0x0;
            t0 = 0x0;
        } else {
            *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) + 0x3C);
            t1 = (((struct o4_int *)0xC2A5D5C)->v);
            *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) - 0x3C);
            t0 = t1;
        }
        return t0;
    }
    return t1;
}

int psgSeatMatrix(int a4)
{
    register int t1;

    nlMultiMatrix(0xC22C814);
    t1 = *(signed char *)0xC22CB1C;
    nlTranslateV(((unsigned char)(((t1 << 1) + t1) << 2) + 0xC15820C));
    nlRotateAY(0x8000);
    return nlCalcPoint(0xC158178, (a4 + 0x4));
}

int FUN_0c021a74(int a4, int a5, int a6)
{
    register int t2;

    t2 = a4;
    if (a4 != -1) {
        (((struct o40_ushort *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0x0;
        (((struct o78_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((((struct o70_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v));
        (((struct o7C_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((((struct o74_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v));
        (((struct o64_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0x0;
        (((struct o68_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0x0;
        return 0x68;
    }
    return t2;
}

int FUN_0c0221ee(int a4)
{
    return ((int)((unsigned int)(((((struct o64_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) + ((((struct o68_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v))) / (unsigned int)((int)((int)(unsigned short)((((struct o2A_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) / (int)0x3C))));
}

int SetAdvCamera(int a4, int a5)
{
    register int t0;

    t0 = 0x3;
    if (((int)a5 >= 0) && ((int)a5 <= (int)0x4)) {
        t0 = a5;
    }
    *(unsigned int *)0xC16BFC0 = t0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D8B8) = *(struct mv3 *)(a4); }
    camSetAngles(0x0, 0x0, 0x0, 0x0);
    t0 = camSetMode(0x7);
    *(unsigned int *)0xC22D8C4 = 0x1;
    return t0;
}

int Current_to_Target_angleY(Stk6 s)
{
    int stk[16];
    register float u0;
    float u2;
    register float u4;
    register float u5;

    stk[2] = s.w[0];
    stk[3] = s.w[1];
    stk[4] = s.w[2];
    stk[5] = s.w[3];
    stk[6] = s.w[4];
    stk[7] = s.w[5];
    u0 = (((struct o4_float *)(((int)stk + 4)))->v);
    u2 = (((struct o8_float *)((((int)stk + 4) + 0x4)))->v);
    u4 = (u0 - ((((struct o10_float *)(((int)stk + 4)))->v)));
    u5 = (u2 - ((((struct o8_float *)((((int)stk + 4) + 0x10)))->v)));
    if ((u0 == 0.0f) && (u2 == 0.0f)) {
        u4 = 0.0f;
        u5 = 0.0f;
    }
    return (nlArcTan2(u4, u5));
}

int selectInitFrontSprite(void)
{
    (((struct o0_float *)0xC2A48D4)->v) = (*(float *)0xC044024);
    (((struct o4_float *)0xC2A48D4)->v) = 1.0f;
    (((struct o8_float *)0xC2A48D4)->v) = 1.0f;
    (((struct oC_float *)0xC2A48D4)->v) = 0.0f;
    (((struct o10_float *)0xC2A48D4)->v) = 0.0f;
    (((struct o14_float *)0xC2A48D4)->v) = 1.0f;
    (((struct o18_float *)0xC2A48D4)->v) = 1.0f;
    (((struct o1C_uint *)0xC2A48D4)->v) = 0x0;
    (((struct o28_uint *)0xC2A48D4)->v) = 0xA;
    (((struct o20_float *)0xC2A48D4)->v) = 1.0f;
    (((struct o24_uint *)0xC2A48D4)->v) = 0x2;
    return 0x2C;
}

int Chat_PickSomeoneUp(void)
{
    register int t0;
    register int t2;

    t0 = *(signed char *)0xC2A7507;
    if ((t0 & 2) == 0) {
        Voice_ShutUp(0x1);
        t2 = *(signed char *)0xC2A7328;
        return Voice_Request(((signed char)(((((t2 - 1) << 1) + (t2 - 1)) << 2) << 1) + 0xC156F7C), 0x1, 0x6E, 0x0);
    }
    return t0;
}

int Drv_CallActionStart(int a4, int a5, int a6, int a7)
{
    int stk[19];
    register int t0;
    register int t2;
    register int t7;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = 0xC157990;
    t2 = (((int)stk + 0) + 0x4);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC157990 + 72)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    if (((*(signed char *)0xC2A7507) & 1) == 0) {
        t7 = (*(int *)((((a4 << 2) + (((int)stk + 0) + 0x4)) + 0x0)));
    } else {
        t7 = (*(int *)((((a4 << 2) + (((int)stk + 0) + 0x4)) + 0x24)));
    }
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t7))((*(int *)(((int)stk + 0))), ((a4 << 2) + (((int)stk + 0) + 0x4)), (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

float Drv_DriveFrame(void)
{
    register float u1;
    register float u0;
    register float u2;
    register float u3;
    register float u4;

    u0 = (((struct o8_float *)0xC04F01C)->v);
    u1 = (((struct o10_float *)0xC04F01C)->v);
    u2 = (-(((float)(*(short *)0xC22C874) * u0) / ((((struct oC_float *)0xC04F01C)->v))));
    u3 = u1;
    if ((u2 + u0) > u1) {
    } else {
        u1 = (((struct o0_float *)0xC04F01C)->v);
        u4 = (u2 + u0);
        if (u1 > (u2 + u0)) {
            u4 = u1;
        }
        u3 = u4;
    }
    return u3;
}

int carSpreadWheelLoad(float f4, float f5, float f6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = ((1.0f - f4) * f5);
    u1 = ((1.0f - f4) * (1.0f - f5));
    u2 = ((1.0f - f5) * f4);
    u3 = (f4 * f5);
    *(float *)0xC22C90C = (u1 * f6);
    *(float *)0xC22C990 = (u2 * f6);
    *(float *)0xC22CA14 = (u0 * f6);
    *(float *)0xC22CA98 = (u3 * f6);
    return 0xC;
}

int FUN_0c0216ec(int a4, int a5)
{
    register int t0;

    for (;;) {
        t0 = nlaCheckWaitROMDMA();
        if (t0 != 0) {
            break;
        }
    }
    return snd_send_command(((((unsigned int)(0xFF0000 & (a5 | (((a4 << 8) << 2) << 2))) >> 16) | ((unsigned char)(a5 | (((a4 << 8) << 2) << 2)) << 16)) | (0xFF00 & (a5 | (((a4 << 8) << 2) << 2)))));
}

int FUN_0c02d592(int a4)
{
    register int t0;

    if ((*(int *)0xC288BF0) != 0) {
        FUN_0c02d4b8(a4);
        t0 = FUN_0c02d5c8(0x0);
        if (t0 != 1) {
            return 0x0;
        }
        *(unsigned int *)0xC288B64 = 0xA;
        return 0x1;
    }
    t0 = FUN_0c02d4b8(a4);
    if (t0 != 0) {
        *(unsigned int *)0xC288B64 = 0xA;
        return 0x1;
    }
    return 0x0;
}

int FUN_0c02c5fe(void)
{
    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    *(unsigned int *)0xC2A1EB0 = 0x0;
    nlInitEvent();
    FUN_0c05cc54();
    FUN_0c022918();
    FUN_0c044eea();
    FUN_0c03f2f4();
    return FUN_0c02209c();
}

int InitArrow(int a4)
{
    register int t1;

    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC28D79C) = *(struct mv3 *)(a4); }
    (((struct o0_uint *)0xC28D7A8)->v) = 0x0;
    (((struct o8_float *)0xC28D7A8)->v) = 0.0f;
    (((struct oC_float *)0xC28D7A8)->v) = 100.0f;
    (((struct o10_uint *)0xC28D7A8)->v) = 0x0;
    t1 = CheckAreaGrid(a4, (*(int *)0xC22C7C4));
    (((struct o4_uint *)0xC28D7A8)->v) = t1;
    return t1;
}

int Put2DObj(int a4, float f4, float f5)
{
    nlPushMultiViewMatrix();
    nlUnitRotation();
    nlScale(f4, f5, 1.0f);
    nlObjPut(a4);
    return nlPopMatrix(0x1);
}

int pcarEnd(int a4)
{
    register int t0;

    if (((((struct o78_int *)(a4))->v)) == 11) {
        t0 = *(int *)((a4 + 0x8));
        (((struct o84_uint *)(t0))->v) = (((((struct o84_int *)(t0))->v)) & 0xFFFFFFFE);
    }
    KillColliObj((a4 + 0x14));
    t0 = nlCloseEvent(a4);
    *(unsigned int *)0xC2A1630 = ((*(int *)0xC2A1630) - 1);
    return t0;
}

int setObjPieceExec(int a4)
{
    if (((((struct o18_float *)((a4 + 0x14)))->v)) > (*(float *)0xC033E94)) {
        KillColliObj((a4 + 0x14));
        return nlCloseEvent(a4);
    }
    return SetObjFly((a4 + 0x14));
}

int FUN_0c045360(int a4)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) | 0x400);
    (((struct o0_uint *)0xC2A6098)->v) = a4;
    (((struct o4_uint *)0xC2A6098)->v) = 0x0;
    (((struct o10_ushort *)0xC2A6098)->v) = 0x0;
    (((struct o14_uint *)0xC2A6098)->v) = 0x1;
    (((struct o18_float *)0xC2A6098)->v) = (*(float *)0xC045408);
    (((struct o1C_float *)0xC2A6098)->v) = 0.0f;
    return Sound_Request(0x1805A9, 0x0);
}

int FUN_0c049984(void)
{
    pfSetFont(0x1);
    pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
    pfSize(1.0f, 1.0f);
    pfLocate((*(float *)0xC2A6D6C), (*(float *)0xC049A54));
    return pfPuts(0xC14C2E8);
}

int FUN_0c0499ba(void)
{
    pfSetFont(0x1);
    pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
    pfSize(1.0f, 1.0f);
    pfLocate((*(float *)0xC2A6D70), (*(float *)0xC049A68));
    return pfPuts(0xC14C2F4);
}

int FUN_0c049a7c(void)
{
    pfSetFont(0x1);
    pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
    pfSize(1.0f, 1.0f);
    pfLocate((*(float *)0xC2A6D78), (*(float *)0xC049C38));
    return pfPuts(0xC14C318);
}

int FUN_0c0499f0(void)
{
    pfSetFont(0x1);
    pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
    pfSize(1.0f, 1.0f);
    pfLocate((*(float *)0xC2A6D74), 376.0f);
    return pfPuts(0xC14C304);
}

int Exec_Result(void)
{
    register int t7;

    FUN_0c04af34();
    FUN_0c04b008();
    FUN_0c04b0b0();
    FUN_0c04c830();
    FUN_0c04c8d4();
    FUN_0c04c930();
    Result_Wobble();
    t7 = FUN_0c04b1a0();
    *(unsigned int *)0xC2A71E8 = ((*(int *)0xC2A71E8) + 0x1);
    return t7;
}

int psgPutShadow(int a4)
{
    nlTranslateV((a4 + 0x4));
    nlRotateAY(((*(int *)((a4 + 0x10))) + 0x8000));
    nlPushMatrix(0x0);
    FUN_0c031ea2((a4 + 0x14));
    nlObjPutUseViewMatrix(0xD0E1F90);
    return nlPopMatrix(0x1);
}

void FUN_0c028474(void)
{
    *(unsigned int *)0xC22D5B4 = ((*(int *)0xC22D5B4) + 0x1);
    (((struct o8_uint *)0xC22D77C)->v) = 0x0;
    (((struct o4_float *)0xC22D77C)->v) = 1.0f;
    (((struct o0_uint *)0xC22D77C)->v) = 0x0;
    (((struct o34_uint *)0xC22D77C)->v) = 0x3;
    (((struct o2C_uchar *)0xC22D77C)->v) = (*(signed char *)0xC095EB8);
    (((struct o2D_uchar *)0xC22D77C)->v) = (*(signed char *)0xC095EB9);
    (((struct o2E_uchar *)0xC22D77C)->v) = (*(signed char *)0xC095EBA);
    (((struct o2F_uchar *)0xC22D77C)->v) = (*(signed char *)0xC095EBB);
    (((struct o30_uchar *)0xC22D77C)->v) = (*(signed char *)0xC095EBC);
    (((struct o31_uchar *)0xC22D77C)->v) = (*(signed char *)0xC095EBD);
    (((struct o2C_ushort *)0xC22D77C)->v) = 0xC000;
}

int FUN_0c021aac(int a4)
{
    if (a4 != -1) {
        (((struct o40_ushort *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0xFFFFFFFF;
        return FUN_0c0e6518(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)));
    }
    return a4;
}

int MultiRot4Vec(int a4)
{
    nlOuterProduct((a4 + 0xC), a4, 0xC16E508);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC16E518) = *(struct mv3 *)((a4 + 0xC)); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC16E528) = *(struct mv3 *)(a4); }
    return nlMultiMatrix8(0xC16E508);
}

int FUN_0c041910(int a4)
{
    register int t0;
    register int t1;

    (((struct o4_uint *)0xC2A4040)->v) = 0x0;
    (((struct o0_uint *)0xC2A4040)->v) = a4;
    (((struct o0_uint *)0xC2A4258)->v) = 0x0;
    (((struct o4_uint *)0xC2A4258)->v) = 0x0;
    (((struct o8_uint *)0xC2A4258)->v) = 0xC;
    t0 = 0xC2A40C8;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x64) {
            break;
        }
    }
    (((struct oC_uint *)0xC2A4258)->v) = 0x0;
    (((struct o10_float *)0xC2A4258)->v) = 0.0f;
    return 0xC2A4260;
}

int camRestore(void)
{
    camSetMode(((((struct o0_int *)0xC2A7860)->v)));
    camSetEye(0xC2A7864, 0x0);
    camSetTarget(0xC2A7870, 0x0);
    return camSetAngles((unsigned short)((((struct o1C_short *)0xC2A7860)->v)), (unsigned short)((((struct o1E_short *)0xC2A7860)->v)), (unsigned short)((((struct o20_short *)0xC2A7860)->v)), 0x0);
}

int GetAverageAngle(int a4, int a5, float f4)
{
    register int t2;

    t2 = (a5 - (int)((float)((short)a5 - (short)a4) * f4));
    if ((int)(short)(a4 - a5) < (int)(0x8000 + (short)(a4 - a5))) {
        return (a5 + (int)((float)(short)(a4 - a5) * f4));
    }
    return t2;
}

int Voice_CancelToNext(int a4)
{
    register int t6;

    if ((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) != 0) {
        t6 = FUN_0c021aac(a4);
        *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0)) = ((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) + 0xC);
        *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0xC)) = 0x0;
        if ((*(int *)(((*(int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0))) + 0x0))) == 0) {
            *(unsigned int *)(((((a4 << 2) << 2) + 0xC2A8938) + 0x0)) = 0x0;
        }
    }
    return t6;
}

void nlInitHeapMemory(int a4, int a5)
{
    (((struct oC_uint *)0xC22D918)->v) = 0x0;
    (((struct o8_uint *)0xC22D918)->v) = 0x0;
    (((struct o4_uint *)0xC22D918)->v) = 0x0;
    (((struct o0_uint *)0xC22D918)->v) = 0x0;
    (((struct o18_uint *)0xC22D918)->v) = a4;
    (((struct o10_uint *)0xC22D918)->v) = a4;
    (((struct o14_uint *)0xC22D918)->v) = ((a4 + (a5 & 0xFFFFFFFC)) - 4);
    *(unsigned int *)((a4 + 0x0)) = ((a5 & 0xFFFFFFFC) - 8);
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((((a4 + (a5 & 0xFFFFFFFC)) - 0x4) + 0x0)) = ((a5 & 0xFFFFFFFC) - 4);
}

int InitHomingVector(int a4, int a5)
{
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x18)) = *(struct mv3 *)(a5); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(a4) = *(struct mv3 *)(a5); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0xC)) = *(struct mv3 *)(0xC099C88); }
    (((struct o24_float *)(a4))->v) = 1.0f;
    (((struct o28_float *)(a4))->v) = 0.0f;
    return 0x28;
}

int InitHomingAngle(int a4, int a5)
{
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x18)) = *(struct mv3 *)(a5); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(a4) = *(struct mv3 *)(a5); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0xC)) = *(struct mv3 *)(0xC099C94); }
    (((struct o24_float *)(a4))->v) = 1.0f;
    (((struct o28_float *)(a4))->v) = 0.0f;
    return 0x28;
}

int FUN_0c045562(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) | 0x1000000);
    FUN_0c044706();
    Voice_ShutUp(0x0);
    Voice_Request(0xC19A138, 0x0, 0x7F, 0x0);
    (((struct o0_uint *)0xC2A60B8)->v) = 0x0;
    (((struct oC_uint *)0xC2A60B8)->v) = (*(int *)0xC288B70);
    return 0xC288B70;
}

int FUN_0c0455de(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) | 0x4000000);
    FUN_0c044706();
    Voice_ShutUp(0x0);
    Voice_Request(0xC19A138, 0x0, 0x7F, 0x0);
    (((struct o0_uint *)0xC2A60C0)->v) = 0x0;
    (((struct o4_uint *)0xC2A60C0)->v) = (*(int *)0xC288B70);
    return 0xC288B70;
}

int hudShowPickUpNag(void)
{
    *(unsigned int *)0xC2A4DD8 = ((*(int *)0xC2A4DD8) | 0x2000000);
    FUN_0c044706();
    Voice_ShutUp(0x0);
    Voice_Request(0xC19A150, 0x0, 0x7F, 0x0);
    (((struct o0_uint *)0xC2A60BC)->v) = 0x0;
    (((struct o8_uint *)0xC2A60BC)->v) = (*(int *)0xC288B70);
    return 0xC288B70;
}

int FUN_0c02110a(void)
{
    int stk[1];
    register int t2;

    *(unsigned char *)(((int)stk + 0)) = (FUN_0c0210a8(0x5));
    *(unsigned char *)(((int)stk + 0)) = (FUN_0c0210a8(0x6));
    t2 = FUN_0c0210a8(0x5);
    if (((unsigned char)t2 & 1) != 0) {
        return (unsigned char)(FUN_0c0210a8(0x0));
    }
    return 0xFFFFFFFF;
}

int FUN_0c02d010(void)
{
    register int t1;
    register int t0;

    *(unsigned int *)0xC22C7B4 = 0x0;
    t0 = FUN_0c02e066(0x3);
    t1 = *(int *)0xC288CA0;
    *(unsigned int *)0xC288CA0 = (t1 - 1);
    if ((int)(t1 - 1) < 0) {
        *(unsigned int *)0xC288B64 = 0x8;
        return FUN_0c045644();
    }
    return t0;
}

int FUN_0c03c94a(int a4, int a5, float f4, float f5)
{
    register int t0;
    register int t4;

    t0 = convergeRot(a4, a5, f4);
    t4 = (int)(-f5);
    if ((-f5) > (float)t0) {
    } else {
        t4 = t0;
        if ((float)t0 > f5) {
            return (int)f5;
        }
    }
    return t4;
}

int Drv_SetMotion(int a4, float f4)
{
    float u1;

    if ((((((struct o0_int *)0xC2A7424)->v)) == a4) && (u1 = (((struct o4_float *)0xC2A7424)->v), u1 == f4)) {
        return 0x100;
    }
    (((struct o0_uint *)0xC2A7424)->v) = a4;
    (((struct o4_float *)0xC2A7424)->v) = f4;
    return FcvStoreBuffer(((((struct o0_int *)0xC2A7424)->v)), 0xC2A742C, ((((struct o4_float *)0xC2A7424)->v)));
}

int camGetOnScript(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t1;
    register int t2;

    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x4)) = *(struct mv5 *)(0xC157F60); }
    t1 = *(int *)(((((int)stk + 0) + 0x4) + (((((struct o4_int *)0xC2A7888)->v)) << 2)));
    *(unsigned int *)(((int)stk + 0)) = t1;
    t2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t1))((((int)stk + 0) + 0x4), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o0_uint *)0xC2A7888)->v) = (((((struct o0_int *)0xC2A7888)->v)) + 0x1);
    return t2;
}

int FUN_0c05e60a(void)
{
    register int t4;

    FUN_0c067020(0x600);
    FUN_0c067030((*(int *)(((*(int *)0xC1AB2D4) + 0x4))), 0xC1AB308, 0x0);
    t4 = *(int *)0xC1AB2D4;
    return (nlSetObjectTexParam((*(int *)((t4 + 0x0))), (*(int *)((t4 + 0x4))), (*(int *)((t4 + 0x8)))));
}

int gameState13(void)
{
    register int t2;

    *(unsigned int *)0xC288B6C = ((*(int *)0xC288B6C) + 0x1);
    ExecRenderTexture1st();
    t2 = FUN_0c03f3f2(0x3);
    if (t2 == 0) {
        exec_loop_Replay();
    }
    ExecRenderTexture2nd();
    return ExecEndRoll();
}

int FUN_0c0221c0(int a4)
{
    return ((int)((unsigned int)((((struct o60_int *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) / (unsigned int)((int)((int)(unsigned short)((((struct o2A_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) / (int)0x3C))));
}

int FUN_0c02b398(void)
{
    register int t0;

    t0 = nlaGetCreditSound();
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                return t0;
            }
            return snd_send_command(0x1205A9);
        }
        return snd_send_command(0x1105A9);
    }
    return t0;
}
