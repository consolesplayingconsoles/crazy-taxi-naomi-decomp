/* Straight-line functions with calls and guards (batch gen_dz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
typedef struct { int w[5]; } Stk5;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o104_float { char p[0x104]; float v; };
struct o108_float { char p[0x108]; float v; };
struct o108_uchar { char p[0x108]; unsigned char v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o148_uchar { char p[0x148]; unsigned char v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o14B_uchar { char p[0x14B]; unsigned char v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA6_ushort { char p[0xA6]; unsigned short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oF8_float { char p[0xF8]; float v; };
struct oFC_float { char p[0xFC]; float v; };
int Chat_Geton(int);
int Count_Down_Clock(void);
int FUN_0c02e696(int, int, float);
int GetCollision2D(int, float);
int SetEffect(int, int, int);
int FUN_0c036c90(int, int);
int FUN_0c0372dc(int);
int carEntry(int);
int FUN_0c0392be(int);
int getNearLinkedLine(int, int, int, int, int);
int FUN_0c0451de(int);
int PTime_Pos_Set(float, float);
int PTime_Scale_Set(Stk5, float, float);
int PTime_Color_Set(float, float, float);
int FcvPlay(int, int, float);
int FcvStoreBuffer(int, int, float);
int FcvPlayBuffer(int, int);
int humanDraw(int, int, int, int);
int GetAverageAngle(int, int, float);
int psgSetState(int, int, int, int);
int FUN_0c057410(int, int);
int psgFaceTaxi(int);
int FUN_0c05be02(int);
float FUN_0c05be98(int, int);
int psgUpdatePartTracks(int);
int FUN_0c05c640(int, int);
int Sound_Request(int, int);
int nlArcTan2(float, float);
int nlRand(void);
int nlScaleUnitVector(int, int, Stk3, float);
int nlSprPut(int);
int GS_GuestResult(void);
int GetRotVec4Ang(int, int, int, int);
int KillColliObj(int);
int Psg_SetPosPtrSet(int, int);
int ResetFadeColor(void);
int SetBubble(int, int);
extern float _builtin_sqrtf(float);
int carColliReflection(int);
int carSpreadWheelLoad(float, float, float);
int convergeRot(int, int, float);
int dbg_set_cursor_cell(int, int);
int extRand(void);
int getYXZrot(int);
int nlAddVector(int, int);
int nlAddVector3op(int, int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlCloseEvent(int);
int nlFastScreenPoint(int, int);
int nlGetAverageVector(int, int, int, float, float);
int nlGetPushedMatrix(int);
int nlGetTranslate(int);
float nlInnerProduct(int, int);
float nlLength(int, int);
int nlMakeFastModelProjectMatrixVM(void);
int nlMultiMatrix(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlRotateV(int, int);
int nlScaleVector(int, int, float);
float nlScalor(int);
int nlSubVector(int, int);
int nlSubVector3op(int, int, int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlUnitVector(int);
int psgAllocIpBuff(int);
int psgPlayBlend(int, int);
int psgPutShadow(int);
int psgFrameState2(int a4, int a5, int a6, float f4, float f5, float f6);
int FUN_0c03b4a0(int a4);
int ExecEffect(int a4, int a5);
int FUN_0c05768c(int a4, int a5, int a6, float f4, float f5, float f6);
int FUN_0c048586(void);
int FUN_0c0599b8(int a4);
int FUN_0c05c174(float f4, float f5, float f6);

int psgFrameState2(int a4, int a5, int a6, float f4, float f5, float f6)
{
    int stk[4];

    register int v0_0;
    register float w0_1;
    register float w0_2;
    register int v0_2;
    register float w0_3;
    register float w0_0;
    register int v0_1;
    register int v0_3;
    register int FPUL_;
    register int v0_4;
    register int v0_5;
    v0_0 = a4;
    v0_1 = a5;
    v0_3 = a6;
    w0_2 = f4;
    w0_1 = f5;
    w0_3 = f6;
    v0_4 = *(int *)((v0_0 + 0x24));
    v0_2 = (v0_4);
    v0_1 = (0xC063E00);
    v0_5 = (0xC052A68);
    v0_0 = (v0_0);
    w0_0 = (1.0f);
    if ((v0_4 == 0)) goto L_C059DBE;
    if ((v0_2 == 1)) goto L_C059E06;
    if ((v0_2 != 2)) goto L_C059DBA;
    (((struct o149_uchar *)(v0_0))->v) = ((*(signed char *)(((0x149 + v0_0) + 0x0))) & 0xBF);
    nlPushMatrix(0x0);
    if ((((*(signed char *)((v0_0 + 0x149))) & 128) == 0)) goto L_C059F90;
    nlSubVector3op((((int)stk + 0) + 0x4), (0x134 + v0_0), (v0_0 + 0x4));
    nlGetAverageVector((v0_0 + 0x4), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x4), w0_0, 0.25f);
    *(unsigned int *)(((int)stk + 0)) = (nlArcTan2(((((struct o0_float *)0xC2A7520)->v)), ((((struct o8_float *)0xC2A7520)->v))));
    *(unsigned int *)((v0_0 + 0x10)) = (short)(GetAverageAngle((*(int *)((v0_0 + 0x10))), (*(int *)(((int)stk + 0))), 0.199999988f));
    FUN_0c05be02(v0_0);
    psgPutShadow(v0_0);
    L_C059F38:;
    FcvPlayBuffer((v0_0 + 0x3C), (*(int *)((v0_0 + 0x0))));
    L_C05A1B8:;
    v0_2 = ((nlPopMatrix(0x1)));
    L_C05A1BE:;
    return v0_2;
    L_C059F90:;
    FcvStoreBuffer((*(int *)((v0_0 + 0x34))), (v0_0 + 0x3C), ((((struct o38_float *)(v0_0))->v)));
    nlMultiMatrix(0xC22C814);
    nlRotateAY(0x8000);
    v0_1 = *(int *)0xC2A7BFC;
    v0_2 = (((signed char)(((v0_1 << 1) + v0_1) << 2) + 0xC1581D0));
    v0_1 = (0xC2A7BFC);
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C059FDC;
    w0_2 = ((-(*(float *)((v0_2 + 0x0)))));
    w0_1 = ((-((((struct o4_float *)(v0_2))->v))));
    w0_3 = ((-((((struct o8_float *)(v0_2))->v))));
    L_C059FEA:;
    nlTranslate(w0_2, w0_1, w0_3);
    psgUpdatePartTracks(v0_0);
    FcvPlayBuffer((v0_0 + 0x3C), (*(int *)((v0_0 + 0x0))));
    (((struct o38_float *)(v0_0))->v) = (((((struct o38_float *)(v0_0))->v)) + w0_0);
    if (!(((*(int *)((v0_0 + 0x0))) == 32))) goto L_C05A16C;
    v0_3 = *(int *)((v0_1 + 0x0));
    v0_2 = (v0_3);
    v0_5 = (0xC0236D2);
    w0_3 = (30.0f);
    w0_2 = (90.0f);
    w0_0 = (0.75f);
    if ((v0_3 == 0)) goto L_C05A034;
    if ((v0_2 == 1)) goto L_C05A0B0;
    if ((v0_2 == 2)) goto L_C05A0F2;
    if ((v0_2 == 3)) goto L_C05A118;
    goto L_C05A16C;
    L_C05A16C:;
    v0_2 = *(int *)(((*(int *)((v0_0 + 0x34))) + 0x0));
    FPUL_ = ((v0_2 - 1));
    if (((float)(v0_2 - 1) > ((((struct o38_float *)(v0_0))->v)))) goto L_C05A198;
    (((struct o149_uchar *)(v0_0))->v) = ((*(signed char *)(((0x149 + v0_0) + 0x0))) | 0x40);
    *(unsigned int *)((v0_1 + 0x0)) = 0x0;
    L_C05A1A4:;
    (((struct o148_uchar *)(v0_0))->v) = ((*(signed char *)(((0x148 + v0_0) + 0x0))) | 0x80);
    *(unsigned int *)0xC2A78A0 = ((*(int *)0xC2A78A0) & 0xFFFFFFFE);
    goto L_C05A1B8;
    L_C05A198:;
    if (((*(float *)0xC05A22C) > ((((struct o38_float *)(v0_0))->v)))) goto L_C05A1B8;
    goto L_C05A1A4;
    L_C05A118:;
    w0_1 = (((struct o38_float *)(v0_0))->v);
    v0_2 = ((int)w0_1);
    FPUL_ = ((int)w0_1);
    if (((int)w0_1 == 40)) goto L_C05A130;
    if ((v0_2 == 73)) goto L_C05A140;
    if ((v0_2 == 95)) goto L_C05A156;
    goto L_C05A16C;
    L_C05A156:;
    w0_1 = (w0_0);
    w0_3 = (w0_2);
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C05A166;
    w0_2 = (0.0f);
    L_C05A168:;
    carSpreadWheelLoad(w0_2, w0_1, w0_3);
    goto L_C05A16C;
    L_C05A166:;
    w0_2 = (1.0f);
    goto L_C05A168;
    L_C05A140:;
    w0_1 = (w0_0);
    w0_3 = (60.0f);
    if (!((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0))) goto L_C05A14E;
    w0_2 = (1.0f);
    goto L_C05A168;
    L_C05A14E:;
    w0_2 = (0.0f);
    goto L_C05A168;
    L_C05A130:;
    w0_1 = (w0_0);
    w0_3 = (w0_3);
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) != 0)) goto L_C05A14E;
    w0_2 = (1.0f);
    goto L_C05A168;
    L_C05A0F2:;
    w0_1 = (((struct o38_float *)(v0_0))->v);
    FPUL_ = ((int)w0_1);
    if (((int)w0_1 != 45)) goto L_C05A16C;
    w0_1 = (w0_0);
    w0_3 = (w0_2);
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C05A10E;
    w0_2 = (0.0f);
    L_C05A110:;
    carSpreadWheelLoad(w0_2, w0_1, w0_3);
    goto L_C05A16C;
    L_C05A10E:;
    w0_2 = (1.0f);
    goto L_C05A110;
    L_C05A0B0:;
    w0_1 = (((struct o38_float *)(v0_0))->v);
    v0_2 = ((int)w0_1);
    FPUL_ = ((int)w0_1);
    if (((int)w0_1 == 17)) goto L_C05A0C4;
    if ((v0_2 == 45)) goto L_C05A0D8;
    goto L_C05A16C;
    L_C05A0D8:;
    w0_1 = (w0_0);
    w0_3 = (w0_2);
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C05A0E8;
    w0_2 = (0.0f);
    L_C05A0EA:;
    carSpreadWheelLoad(w0_2, w0_1, w0_3);
    goto L_C05A16C;
    L_C05A0E8:;
    w0_2 = (1.0f);
    goto L_C05A0EA;
    L_C05A0C4:;
    w0_1 = (w0_0);
    w0_3 = (w0_3);
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C05A0D4;
    w0_2 = (0.0f);
    goto L_C05A0EA;
    L_C05A0D4:;
    w0_2 = (1.0f);
    goto L_C05A0EA;
    L_C05A034:;
    w0_1 = (((struct o38_float *)(v0_0))->v);
    v0_2 = ((int)w0_1);
    FPUL_ = ((int)w0_1);
    if (((int)w0_1 == 23)) goto L_C05A048;
    if ((v0_2 == 60)) goto L_C05A05C;
    goto L_C05A16C;
    L_C05A05C:;
    w0_1 = (w0_0);
    w0_3 = (w0_2);
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C05A06C;
    w0_2 = (0.0f);
    L_C05A06E:;
    carSpreadWheelLoad(w0_2, w0_1, w0_3);
    goto L_C05A16C;
    L_C05A06C:;
    w0_2 = (1.0f);
    goto L_C05A06E;
    L_C05A048:;
    w0_1 = (w0_0);
    w0_3 = (w0_3);
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C05A058;
    w0_2 = (0.0f);
    goto L_C05A06E;
    L_C05A058:;
    w0_2 = (1.0f);
    goto L_C05A06E;
    L_C059FDC:;
    w0_2 = ((*(float *)((v0_2 + 0x0))));
    w0_1 = ((-((((struct o4_float *)(v0_2))->v))));
    w0_3 = ((-((((struct o8_float *)(v0_2))->v))));
    goto L_C059FEA;
    L_C059DBA:;
    goto L_C05A1BE;
    L_C059E06:;
    nlPushMatrix(0x0);
    if ((((*(signed char *)((v0_0 + 0x149))) & 128) == 0)) goto L_C059E54;
    psgPutShadow(v0_0);
    FUN_0c05be02(v0_0);
    goto L_C059F38;
    L_C059E54:;
    w0_0 = FUN_0c05be98(v0_0, (0x134 + v0_0));
    psgPutShadow(v0_0);
    psgUpdatePartTracks(v0_0);
    FcvStoreBuffer((*(int *)((v0_0 + 0x34))), (v0_0 + 0x3C), ((((struct o38_float *)(v0_0))->v)));
    FcvPlayBuffer((v0_0 + 0x3C), (*(int *)((v0_0 + 0x0))));
    (((struct o38_float *)(v0_0))->v) = (((((struct o38_float *)(v0_0))->v)) + ((((struct o120_float *)(v0_0))->v)));
    (((struct o150_uint *)(v0_0))->v) = ((((((struct o150_int *)(v0_0))->v)) & 0x0) | ((unsigned int)((int)((unsigned int)(((((struct o150_int *)(v0_0))->v)) + 0x1) & 0xFFFFFFFF)) << 0));
    if ((3.0f > w0_0)) goto L_C059EB8;
    if (((unsigned int)((((struct o150_int *)(v0_0))->v)) > (unsigned int)0x258)) goto L_C059EB8;
    goto L_C05A1B8;
    L_C059EB8:;
    *(unsigned int *)((v0_0 + 0x24)) = ((*(int *)((v0_0 + 0x24))) + 0x1);
    (((struct o150_uint *)(v0_0))->v) = 0x0;
    FUN_0c05768c(v0_0, (*(int *)((v0_0 + 0x24))), v0_3, w0_2, w0_1, w0_3);
    goto L_C05A1B8;
    L_C059DBE:;
    nlPushMatrix(0x0);
    psgPutShadow(v0_0);
    psgUpdatePartTracks(v0_0);
    FcvPlayBuffer((v0_0 + 0x3C), (*(int *)((v0_0 + 0x0))));
    (((struct o38_float *)(v0_0))->v) = (((((struct o38_float *)(v0_0))->v)) + w0_0);
    if ((((((struct o38_float *)(v0_0))->v)) > 10.0f)) goto L_C059DEE;
    goto L_C05A1B8;
    L_C059DEE:;
    v0_1 = *(int *)((v0_0 + 0x24));
    *(unsigned int *)((v0_0 + 0x24)) = (v0_1 + 0x1);
    FUN_0c05768c(v0_0, (v0_1 + 0x1), v0_3, w0_2, w0_1, w0_3);
    (((struct o150_uint *)(v0_0))->v) = 0x0;
    goto L_C05A1B8;
}

int FUN_0c03b4a0(int a4)
{
    int stk[12];
    register int t5;
    register int t68;
    register int t23;
    register int t70;
    register int t110;

    FUN_0c0392be(a4);
    if ((((((struct o84_int *)(a4))->v)) & 1) == 0) {
        KillColliObj((a4 + 0x14));
        t110 = nlCloseEvent(a4);
        *(unsigned int *)0xC2A1630 = ((*(int *)0xC2A1630) - 1);
    } else {
        t5 = *(int *)((a4 + 0x4));
        nlPushUnitMatrix();
        nlTranslateV((0x8C + t5));
        nlRotateAY((unsigned short)((((struct oA6_short *)(t5))->v)));
        nlRotateAX((unsigned short)((((struct oA4_short *)(t5))->v)));
        nlRotateAZ((unsigned short)((((struct oA8_short *)(t5))->v)));
        nlTranslate(0.0f, (((((struct oF8_float *)(t5))->v)) + ((((struct oFC_float *)(t5))->v))), -32.0f);
        nlGetTranslate((((int)stk + 0) + 0x24));
        nlPopMatrix(0x1);
        (((struct o84_uint *)(a4))->v) = ((((struct o84_int *)(t5))->v));
        (((struct oC8_float *)(a4))->v) = ((((struct oC8_float *)(t5))->v));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x18)) = *(struct mv3 *)((0x8C + a4)); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + a4)) = *(struct mv3 *)((a4 + 0x14)); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x98 + a4)) = *(struct mv3 *)((a4 + 0x20)); }
        (((struct o9C_float *)(a4))->v) = (((((struct o9C_float *)(a4))->v)) - 0.073499985f);
        nlAddVector((0x8C + a4), (0x98 + a4));
        t23 = GetCollision2D((0x8C + a4), 30.0f);
        if ((*(int *)((t23 + 0x1C))) != -1) {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0xEC + a4)) = *(struct mv3 *)((t23 + 0xC)); }
            (((struct o104_float *)(a4))->v) = ((((struct o18_float *)(t23))->v));
            if (((((struct o104_float *)(a4))->v)) > ((((struct o90_float *)(a4))->v))) {
                (((struct o90_float *)(a4))->v) = ((((struct o104_float *)(a4))->v));
                carColliReflection(a4);
            }
        }
        nlPushUnitMatrix();
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 8)) = 1.0f;
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)((((int)stk + 0) + 0x24)); }
        nlSubVector((((int)stk + 0) + 0xC), (0x8C + a4));
        nlUnitVector((((int)stk + 0) + 0xC));
        nlRotateV(((int)stk + 0), (((int)stk + 0) + 0xC));
        getYXZrot((0xA4 + a4));
        nlPushUnitMatrix();
        nlRotateAX((-(unsigned short)((((struct oA4_short *)(a4))->v))));
        nlRotateAY((-(unsigned short)((((struct oA6_short *)(a4))->v))));
        nlCalcVector((0xEC + a4), (((int)stk + 0) + 0xC));
        (((struct oA8_ushort *)(a4))->v) = (-(nlArcTan2((*(float *)(((int)stk + 12))), (*(float *)(((int)stk + 16))))));
        nlPopMatrix(0x1);
        nlPopMatrix(0x1);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)((((int)stk + 0) + 0x24)); }
        nlSubVector((((int)stk + 0) + 0xC), (0x8C + a4));
        { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)((((int)stk + 0) + 0xC)); }
        nlScaleUnitVector(((int)stk + 0), ((int)stk + 0), *(Stk3 *)(((int)stk + 0)), 100.0f);
        nlSubVector((((int)stk + 0) + 0xC), ((int)stk + 0));
        nlAddVector((0x8C + a4), (((int)stk + 0) + 0xC));
        t68 = convergeRot(((((struct oA6_short *)(a4))->v)), ((((struct oA6_short *)(t5))->v)), 1.0f);
        if (_builtin_fabsf((float)t68) > 12288.0f) {
            t70 = (t68 - 12288);
            if ((int)t68 < 0) {
                t70 = (t68 + 0x3000);
            }
            nlPushUnitMatrix();
            nlRotateAY(t70);
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC0A1EB8); }
            *(float *)(((int)stk + 20)) = -32.0f;
            nlCalcVector((((int)stk + 0) + 0xC), ((int)stk + 0));
            nlSubVector(((int)stk + 0), (((int)stk + 0) + 0xC));
            nlAddVector((0x8C + a4), ((int)stk + 0));
            (((struct oA6_ushort *)(a4))->v) = (((((struct oA6_short *)(a4))->v)) + t70);
            nlPopMatrix(0x1);
        } else {
            _builtin_fabsf((float)t68);
        }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x98 + a4)) = *(struct mv3 *)((((int)stk + 0) + 0x18)); }
        nlSubVector((0x98 + a4), (0x8C + a4));
        FUN_0c0372dc(a4);
        nlScaleVector((0x98 + a4), (0x98 + a4), 0.999799967f);
        (((struct o108_uchar *)(a4))->v) = (*(signed char *)(((0xA4 + a4) + 0x0)));
        *(unsigned char *)(((0x108 + a4) + 0x1)) = (*(signed char *)(((0xA4 + a4) + 0x1)));
        *(unsigned char *)(((0x108 + a4) + 0x2)) = (*(signed char *)(((0xA4 + a4) + 0x2)));
        *(unsigned char *)(((0x108 + a4) + 0x3)) = (*(signed char *)(((0xA4 + a4) + 0x3)));
        *(unsigned char *)(((0x108 + a4) + 0x4)) = (*(signed char *)(((0xA4 + a4) + 0x4)));
        *(unsigned char *)(((0x108 + a4) + 0x5)) = (*(signed char *)(((0xA4 + a4) + 0x5)));
        getNearLinkedLine(0x2, 0x0, (0x80 + a4), (0xD4 + a4), (0x8C + a4));
        nlPushUnitMatrix();
        nlRotateAZ((-(unsigned short)((((struct oA8_short *)(a4))->v))));
        nlRotateAX((-(unsigned short)((((struct oA4_short *)(a4))->v))));
        nlRotateAY((-(unsigned short)((((struct oA6_short *)(a4))->v))));
        nlCalcVector((0x98 + a4), (((int)stk + 0) + 0xC));
        (((struct oCC_float *)(a4))->v) = (*(float *)(((int)stk + 20)));
        nlPopMatrix(0x1);
        carEntry(a4);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x14)) = *(struct mv3 *)((0x8C + a4)); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x20)) = *(struct mv3 *)((0x98 + a4)); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x5C)) = *(struct mv3 *)(0xC0A1EB8); }
        GetRotVec4Ang((a4 + 0x44), (unsigned short)((((struct oA4_short *)(a4))->v)), (unsigned short)((((struct oA6_short *)(a4))->v)), (unsigned short)((((struct oA8_short *)(a4))->v)));
        (((struct o68_uint *)(a4))->v) = 0x0;
        return 0x68;
    }
    return t110;
}

int ExecEffect(int a4, int a5)
{
    int stk[6];

    register int v0_2;
    register int v0_4;
    register int v0_1;
    register int v0_3;
    register int v0_6;
    register int v0_7;
    register int v0_0;
    register int v0_5;
    register int R6;
    register float w0_0;
    register int v0_8;
    register float w0_4;
    register int R7;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register int FPUL_;
    v0_2 = a4;
    v0_4 = a5;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    w0_0 = nlScalor(v0_4);
    dbg_set_cursor_cell(0x3, 0x32);
    v0_3 = *(short *)0xC22C854;
    v0_4 = *(short *)0xC22C7E6;
    v0_0 = (0x0);
    v0_2 = ((unsigned short)(v0_4 - v0_3));
    v0_1 = (0xC05CD44);
    v0_1 = (0x1);
    w0_0 = (w0_0);
    if (((int)(unsigned short)(v0_4 - v0_3) <= (int)0x1800)) goto L_C03276C;
    if (((int)v0_2 >= (int)0xE800)) goto L_C03276C;
    if ((!(w0_0 > (1.0f + 1.0f)))) goto L_C03276C;
    *(unsigned int *)(((int)stk + 16)) = 0x2;
    L_C032784:;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    v0_4 = (v0_0);
    if (!(((int)v0_0 < (int)0x4))) goto L_C0328F6;
    v0_5 = (0xC16E548);
    w0_1 = (1.0f);
    w0_2 = (-0.399999976f);
    w0_3 = (-0.599999964f);
    goto L_C0327A0;
    L_C0328F6:;
    v0_8 = (((struct o38_int *)0xC22C780)->v);
    v0_6 = (v0_8);
    v0_4 = (0xC28D7C8);
    v0_5 = (0xC28D7CC);
    v0_7 = (0xC28D7C0);
    v0_3 = (0xC28D7D0);
    v0_2 = (0x1E);
    if ((v0_8 != 1)) goto L_C0329A4;
    v0_8 = *(int *)(((int)stk + 12));
    v0_6 = (v0_8);
    if ((v0_8 != 4)) goto L_C032970;
    v0_2 = *(int *)((v0_7 + 0x0));
    *(unsigned int *)((v0_7 + 0x0)) = (v0_2 - 1);
    if (((v0_2 - 1) != 0)) goto L_C032934;
    v0_2 = (((struct o0_int *)0xC28D7C4)->v);
    v0_6 = (v0_2);
    if ((v0_2 != 0)) goto L_C032934;
    v0_2 = FUN_0c036c90(0x1, (*(int *)((v0_4 + 0x0))));
    *(unsigned int *)((v0_7 + 0x0)) = 0x14;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) + 0x1);
    v0_6 = (v0_2);
    L_C032934:;
    if (((((((struct o0_int *)0xC22C780)->v)) & 0x80003FFE) == 0)) goto L_C0329B0;
    (((struct o0_uint *)0xC28D7C4)->v) = v0_1;
    L_C0329B0:;
    v0_3 = (0xC16E5A8);
    if (((*(int *)(((int)stk + 4))) == 0)) goto L_C0329CC;
    if ((((((struct o10_int *)0xC28D7C4)->v)) != 0)) goto L_C0329CC;
    Sound_Request(0x20CA9, 0x0);
    v0_2 = (0xCA9);
    v0_4 = (0x1);
    L_C032A1C:;
    v0_2 = Sound_Request(v0_2, v0_4);
    *(unsigned int *)((v0_3 + 0x0)) = v0_1;
    v0_6 = (v0_2);
    L_C032A22:;
    (((struct o10_uint *)0xC28D7C4)->v) = (*(int *)(((int)stk + 4)));
    v0_2 = (0xC16E56C);
    v0_4 = (((((struct o0_int *)0xC16E568)->v)));
    if ((((((struct o4_int *)0xC16E568)->v)) == 0)) goto L_C032A70;
    if ((v0_4 != 0)) goto L_C032A8A;
    v0_1 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)((v0_2 + 0x0)) = (v0_1 - 1);
    v0_6 = ((v0_1 - 1));
    L_C032A8A:;
    v0_2 = (0xC16E574);
    v0_4 = (((((struct o8_int *)0xC16E568)->v)));
    if ((((((struct oC_int *)0xC16E568)->v)) == 0)) goto L_C032AA2;
    if ((v0_4 != 0)) goto L_C032AC2;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) - 1);
    L_C032AC2:;
    (((struct o8_uint *)0xC16E568)->v) = v0_0;
    (((struct o0_uint *)0xC16E568)->v) = v0_0;
    return v0_6;
    L_C032AA2:;
    if ((v0_4 == 0)) goto L_C032AC2;
    v0_1 = (((struct o4_int *)0xC16E568)->v);
    v0_6 = (v0_1);
    if ((v0_1 != 0)) goto L_C032AC2;
    *(unsigned int *)((v0_2 + 0x0)) = 0x6;
    v0_1 = *(int *)((0xC16E5CC + (((nlRand()) & 0x7) << 2)));
    v0_6 = ((Sound_Request(v0_1, 0x0)));
    goto L_C032AC2;
    L_C032A70:;
    if ((v0_4 == 0)) goto L_C032A8A;
    *(unsigned int *)((v0_2 + 0x0)) = 0x6;
    v0_1 = *(int *)((0xC16E5AC + (((nlRand()) & 0x7) << 2)));
    v0_6 = ((Sound_Request(v0_1, 0x0)));
    goto L_C032A8A;
    L_C0329CC:;
    if (((*(int *)(((int)stk + 4))) != 0)) goto L_C0329E6;
    if ((((((struct o10_int *)0xC28D7C4)->v)) == 0)) goto L_C0329E6;
    Sound_Request(0x30CA9, 0x0);
    v0_2 = (0x10CA9);
    v0_4 = (0x1);
    L_C032A04:;
    v0_1 = Sound_Request(v0_2, v0_4);
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    v0_6 = (v0_1);
    goto L_C032A22;
    L_C0329E6:;
    if (((*(int *)(((int)stk + 4))) == 0)) goto L_C032A22;
    v0_4 = *(int *)((v0_3 + 0x0));
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_C032A0C;
    v0_6 = (0xC032A60);
    if ((!(0.399999976f > w0_0))) goto L_C032A0C;
    Sound_Request(0x30CA9, 0x0);
    v0_2 = (0x60CA9);
    v0_4 = (0x0);
    goto L_C032A04;
    L_C032A0C:;
    if ((v0_2 != 0)) goto L_C032A22;
    v0_6 = (0xC032A60);
    if ((!(w0_0 > 0.399999976f))) goto L_C032A22;
    v0_2 = (0x20CA9);
    v0_4 = (0x0);
    goto L_C032A1C;
    L_C032970:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_2;
    (((struct o0_uint *)0xC28D7C4)->v) = v0_0;
    *(unsigned int *)((v0_4 + 0x0)) = v0_1;
    v0_2 = *(int *)(((int)stk + 16));
    v0_6 = (v0_2);
    if ((v0_2 != 2)) goto L_C03299C;
    v0_2 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)((v0_5 + 0x0)) = (v0_2 - 1);
    if (((v0_2 - 1) != 0)) goto L_C0329B0;
    v0_2 = FUN_0c036c90(0x2, (*(int *)((v0_3 + 0x0))));
    *(unsigned int *)((v0_5 + 0x0)) = 0xF;
    *(unsigned int *)((v0_3 + 0x0)) = ((*(int *)((v0_3 + 0x0))) + 0x1);
    v0_6 = (v0_2);
    goto L_C0329B0;
    L_C03299C:;
    *(unsigned int *)((v0_5 + 0x0)) = 0x14;
    *(unsigned int *)((v0_3 + 0x0)) = v0_1;
    v0_6 = (0x14);
    goto L_C0329B0;
    L_C0329A4:;
    *(unsigned int *)((v0_7 + 0x0)) = v0_2;
    (((struct o0_uint *)0xC28D7C4)->v) = v0_0;
    *(unsigned int *)((v0_5 + 0x0)) = v0_2;
    *(unsigned int *)((v0_3 + 0x0)) = v0_1;
    *(unsigned int *)((v0_4 + 0x0)) = v0_1;
    goto L_C0329B0;
    L_C0327A0:;
    if (((int)(*(int *)((((((((v0_4 << 2) << 2) << 1) + v0_4) << 2) + (*(int *)(((int)stk + 8)))) + 0x0))) >= 0)) goto L_C0327CA;
    *(unsigned int *)((v0_5 + (v0_4 << 2))) = 0x64;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
    L_C0328EA:;
    v0_2 = (int)(v0_4 + 0x1) >= (int)0x4;
    v0_4 = ((v0_4 + 0x1));
    if (v0_2) goto L_C0328F6;
    goto L_C0327A0;
    L_C0327CA:;
    v0_2 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 20)) = ((((((v0_4 << 2) << 2) << 1) + v0_4) << 2) + v0_2);
    v0_6 = *(int *)((((((((v0_4 << 2) << 2) << 1) + v0_4) << 2) + v0_2) + 0x0));
    v0_3 = (((((((v0_4 << 2) << 2) << 1) + v0_4) << 2) + v0_2));
    v0_2 = (v0_6);
    if ((v0_6 == 3)) goto L_C0327FE;
    if ((v0_2 == 8)) goto L_C0327FE;
    if ((v0_2 == 9)) goto L_C0327FE;
    if (!((v0_2 != 14))) goto L_C0327FE;
    if (((*(int *)((v0_3 + 0x0))) != 5)) goto L_C032812;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    R6 = (0x3);
    goto L_C032814;
    L_C0327FE:;
    R6 = (0x2);
    L_C032814:;
    v0_7 = ((v0_4 << 2));
    if (((*(int *)(((v0_4 << 2) + 0xC16E558))) == (*(int *)((v0_3 + 0x0))))) goto L_C03282E;
    if ((R6 == 0)) goto L_C03282E;
    *(unsigned int *)((v0_5 + v0_7)) = 0x64;
    L_C03282E:;
    if (((int)v0_4 >= (int)0x2)) goto L_C03285C;
    w0_4 = ((((((struct o0_float *)0xC22C8E0)->v)) + w0_3));
    L_C032864:;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_C032872;
    if ((R6 != 0)) goto L_C032872;
    R6 = (v0_1);
    w0_4 = (w0_1);
    L_C032872:;
    if ((w0_4 > 0.0f)) goto L_C032882;
    if ((R6 == 0)) goto L_C03288C;
    if ((!(w0_0 > 1.0f))) goto L_C03288C;
    L_C032882:;
    *(unsigned int *)((v0_5 + v0_7)) = ((*(int *)((v0_5 + v0_7))) + 0x1);
    L_C03288C:;
    v0_2 = (v0_5);
    if ((R6 != 3)) goto L_C0328BC;
    if (((int)(*(int *)((v0_2 + v0_7))) <= 0)) goto L_C0328E4;
    FPUL_ = (0x3ECCCCCC);
    if ((!(w0_0 > 0.399999976f))) goto L_C0328E4;
    SetEffect((v0_3 + 0x5C), (*(int *)(((int)stk + 0))), 0x3);
    *(unsigned int *)((v0_5 + v0_7)) = v0_0;
    L_C0328E4:;
    *(unsigned int *)((v0_7 + 0xC16E558)) = (*(int *)((v0_3 + 0x0)));
    goto L_C0328EA;
    L_C0328BC:;
    if (((int)(*(int *)((v0_2 + v0_7))) <= (int)0x5)) goto L_C0328E4;
    SetEffect((v0_3 + 0x5C), (*(int *)(((int)stk + 0))), R6);
    *(unsigned int *)((v0_5 + v0_7)) = v0_0;
    if (((*(int *)((v0_3 + 0x0))) != 14)) goto L_C0328E4;
    SetBubble((v0_3 + 0x5C), (*(int *)(((int)stk + 0))));
    goto L_C0328E4;
    L_C03285C:;
    w0_4 = ((((((struct oC_float *)0xC22C8E0)->v)) + w0_2));
    goto L_C032864;
    L_C032812:;
    R6 = (v0_0);
    goto L_C032814;
    L_C03276C:;
    if (((int)v0_2 <= (int)0x1000)) goto L_C032782;
    if (((int)v0_2 >= (int)0xF000)) goto L_C032782;
    if ((!(w0_0 > 1.0f))) goto L_C032782;
    *(unsigned int *)(((int)stk + 16)) = v0_1;
    goto L_C032784;
    L_C032782:;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    goto L_C032784;
}

int FUN_0c05768c(int a4, int a5, int a6, float f4, float f5, float f6)
{
    int stk[16];

    register int v0_0;
    register float w0_0;
    register int v0_1;
    register int v0_3;
    register int v0_2;
    register int v0_6;
    register int v0_4;
    register int v0_5;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register int v0_7;
    v0_3 = a4;
    v0_5 = a5;
    v0_0 = a6;
    w0_1 = f4;
    w0_2 = f5;
    w0_3 = f6;
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x2C)) = *(struct mv5 *)(0xC1587E4); }
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x18)) = *(struct mv5 *)(0xC1587F8); }
    v0_6 = (v0_5);
    v0_1 = ((((int)stk + 0) + 0x2C));
    v0_4 = ((((int)stk + 0) + 0x18));
    v0_7 = (0xC03BBAA);
    v0_2 = (0xC2A7BFC);
    v0_0 = (v0_3);
    v0_3 = (0xC05266C);
    w0_0 = (0.0f);
    if ((v0_5 == 0)) goto L_C0576E8;
    if ((v0_6 == 1)) goto L_C05774C;
    if ((v0_6 != 2)) goto L_C0576E4;
    if (((*(int *)((v0_0 + 0x0))) != 35)) goto L_C057970;
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C057968;
    (((struct o110_uint *)(v0_0))->v) = 0xD8659EC;
    L_C057A3C:;
    (((struct o114_float *)(v0_0))->v) = 5.0f;
    FcvStoreBuffer(((((struct o110_int *)(v0_0))->v)), ((((struct o118_int *)(v0_0))->v)), ((((struct o114_float *)(v0_0))->v)));
    (((struct o149_uchar *)(v0_0))->v) = ((*(signed char *)(((0x149 + v0_0) + 0x0))) | 0x80);
    (((struct o108_float *)(v0_0))->v) = w0_0;
    (((struct o10C_float *)(v0_0))->v) = 7.0f;
    L_C057A68:;
    (((struct o149_uchar *)(v0_0))->v) = ((*(signed char *)(((0x149 + v0_0) + 0x0))) & 0xF9);
    (((struct o124_uint *)(v0_0))->v) = 0xC158368;
    (((struct o128_uint *)(v0_0))->v) = 0xC158370;
    v0_6 = (0x128);
    L_C057A7E:;
    return v0_6;
    L_C057968:;
    (((struct o110_uint *)(v0_0))->v) = 0xD867430;
    goto L_C057A3C;
    L_C057970:;
    if (((*(int *)((v0_2 + 0x0))) != 3)) goto L_C057A14;
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C0579EE;
    v0_2 = ((int)((int)(extRand()) % (int)0x5)) != 0;
    if (v0_2) goto L_C0579E4;
    v0_6 = (((*(int *)0xC2A7BFC) + 0x1));
    L_C0579E8:;
    v0_1 = ((*(int *)((v0_1 + (v0_6 << 2)))));
    L_C057A0E:;
    (((struct o110_uint *)(v0_0))->v) = v0_1;
    goto L_C057A3C;
    L_C0579E4:;
    v0_6 = ((*(int *)0xC2A7BFC));
    goto L_C0579E8;
    L_C0579EE:;
    v0_1 = ((int)((int)(extRand()) % (int)0x5)) != 0;
    if (v0_1) goto L_C057A06;
    v0_6 = (((*(int *)0xC2A7BFC) + 0x1));
    L_C057A0A:;
    v0_1 = ((*(int *)((v0_4 + (v0_6 << 2)))));
    goto L_C057A0E;
    L_C057A06:;
    v0_6 = ((*(int *)0xC2A7BFC));
    goto L_C057A0A;
    L_C057A14:;
    v0_3 = (((*(int *)((v0_2 + 0x0))) << 2));
    if ((((*(signed char *)((v0_0 + 0x14B))) & 4) == 0)) goto L_C057A30;
    (((struct o110_uint *)(v0_0))->v) = (*(int *)((v0_1 + v0_3)));
    goto L_C057A3C;
    L_C057A30:;
    (((struct o110_uint *)(v0_0))->v) = (*(int *)((v0_4 + v0_3)));
    goto L_C057A3C;
    L_C0576E4:;
    goto L_C057A7E;
    L_C05774C:;
    nlPushMatrix(0xC22C814);
    v0_1 = *(int *)((v0_2 + 0x0));
    nlTranslate(w0_0, w0_0, ((((struct o8_float *)(((signed char)(((v0_1 << 1) + v0_1) << 2) + 0xC1581D0)))->v)));
    nlCalcPoint(0xC158178, (((int)stk + 0) + 0xC));
    *(float *)(((int)stk + 16)) = ((*(float *)(((int)stk + 16))) + 7.5f);
    nlScaleVector(((int)stk + 0), 0xC2A7508, 20.0f);
    v0_5 = FUN_0c02e696((((int)stk + 0) + 0xC), ((int)stk + 0), w0_0);
    v0_1 = (0xC1581D0);
    v0_4 = (0x0);
    v0_7 = (0xC064560);
    v0_3 = (v0_5);
    w0_3 = (7.5f);
    w0_1 = (w0_0);
    w0_2 = (w0_0);
    if (((*(int *)((v0_5 + 0x1C))) == -1)) goto L_C0577B6;
    v0_4 = (0x1);
    w0_1 = (((((struct o18_float *)(v0_3))->v)));
    L_C0577B6:;
    nlScaleVector(((int)stk + 0), 0xC2A7508, -20.0f);
    v0_5 = FUN_0c02e696((((int)stk + 0) + 0xC), ((int)stk + 0), w0_0);
    v0_3 = (v0_5);
    if (((*(int *)((v0_5 + 0x1C))) == -1)) goto L_C0577DE;
    v0_4 = ((v0_4 | 0x2));
    w0_2 = (((((struct o18_float *)(v0_3))->v)));
    L_C0577DE:;
    *(float *)(((int)stk + 16)) = ((*(float *)(((int)stk + 16))) - w0_3);
    v0_3 = *(int *)((v0_2 + 0x0));
    v0_6 = (v0_4);
    v0_3 = (((signed char)(((v0_3 << 1) + v0_3) << 2) + v0_1));
    if ((v0_4 == 0)) goto L_C05780E;
    if ((v0_6 == 1)) goto L_C057838;
    if ((v0_6 == 2)) goto L_C057840;
    if (!((v0_6 == 3))) goto L_C0578D4;
    if ((w0_2 > w0_1)) goto L_C0578B2;
    goto L_C057890;
    L_C0578D4:;
    v0_1 = *(signed char *)0xC22CB1C;
    nlTranslateV(((signed char)(((v0_1 << 1) + v0_1) << 2) + 0xC15829C));
    nlCalcPoint(0xC158178, (0x134 + v0_0));
    nlPopMatrix(0x1);
    (((struct o110_uint *)(v0_0))->v) = (*(int *)(((((*(int *)((v0_0 + 0x0))) - 23) << 2) + 0xC1582D8)));
    (((struct o114_float *)(v0_0))->v) = w0_0;
    FcvStoreBuffer(((((struct o110_int *)(v0_0))->v)), ((((struct o118_int *)(v0_0))->v)), ((((struct o114_float *)(v0_0))->v)));
    (((struct o149_uchar *)(v0_0))->v) = ((*(signed char *)(((0x149 + v0_0) + 0x0))) | 0x80);
    (((struct o108_float *)(v0_0))->v) = w0_0;
    (((struct o10C_float *)(v0_0))->v) = 10.0f;
    (((struct o149_uchar *)(v0_0))->v) = ((*(signed char *)(((0x149 + v0_0) + 0x0))) & 0xF9);
    (((struct o124_uint *)(v0_0))->v) = 0xC158368;
    (((struct o128_uint *)(v0_0))->v) = 0xC158370;
    v0_6 = ((Chat_Geton(v0_0)));
    goto L_C057A7E;
    L_C057890:;
    v0_2 = *(int *)((v0_2 + 0x0));
    nlTranslate((*(float *)((((signed char)(((v0_2 << 1) + v0_2) << 2) + v0_1) + 0x0))), w0_0, w0_0);
    L_C0578A6:;
    (((struct o14B_uchar *)(v0_0))->v) = ((*(signed char *)(((0x14B + v0_0) + 0x0))) | 0x4);
    goto L_C0578D4;
    L_C0578B2:;
    v0_2 = *(int *)((v0_2 + 0x0));
    w0_1 = ((*(float *)((((signed char)(((v0_2 << 1) + v0_2) << 2) + v0_1) + 0x0))));
    w0_2 = (w0_0);
    w0_3 = (w0_0);
    L_C0578C6:;
    nlTranslate((-w0_1), w0_2, w0_3);
    (((struct o14B_uchar *)(v0_0))->v) = ((*(signed char *)(((0x14B + v0_0) + 0x0))) & 0xFB);
    goto L_C0578D4;
    L_C057840:;
    nlTranslate((*(float *)((v0_3 + 0x0))), w0_0, w0_0);
    goto L_C0578A6;
    L_C057838:;
    w0_1 = ((*(float *)((v0_3 + 0x0))));
    w0_2 = (w0_0);
    w0_3 = (w0_0);
    goto L_C0578C6;
    L_C05780E:;
    nlSubVector3op(((int)stk + 0), (v0_0 + 0x4), (((int)stk + 0) + 0xC));
    *(float *)(((int)stk + 4)) = w0_0;
    nlUnitVector(((int)stk + 0));
    v0_3 = (nlInnerProduct(0xC2A7508, ((int)stk + 0))) > 0.0f;
    if (v0_3) goto L_C057890;
    goto L_C0578B2;
    L_C0576E8:;
    if (((*(int *)((v0_0 + 0x0))) != 35)) goto L_C0576F4;
    *(unsigned int *)((v0_2 + 0x0)) = 0x4;
    L_C057702:;
    psgAllocIpBuff(v0_0);
    *(unsigned int *)((v0_0 + 0x34)) = 0xD887410;
    (((struct o38_float *)(v0_0))->v) = w0_0;
    FcvStoreBuffer((*(int *)((v0_0 + 0x34))), (v0_0 + 0x3C), w0_0);
    (((struct o108_float *)(v0_0))->v) = w0_0;
    (((struct o10C_float *)(v0_0))->v) = w0_0;
    goto L_C057A68;
    L_C0576F4:;
    *(unsigned int *)((v0_2 + 0x0)) = ((int)((int)(extRand()) % (int)0x4));
    goto L_C057702;
}

int FUN_0c048586(void)
{
    int t0;
    int t1;
    int t2;
    int t3;
    register float u1;
    register float u0;
    register float u2;

    if ((((((struct o10_int *)0xC2A5F8C)->v)) == 0) && (t0 = (((struct o28_int *)0xC2A5F8C)->v), (int)t0 <= (int)0x3)) {
        (((struct o3C_uint *)0xC2A5EF8)->v) = (*(int *)((((((struct o14_int *)0xC2A5D6C)->v)) + 0x0)));
    }
    if ((int)((((struct o3C_int *)0xC2A5EF8)->v)) <= 0) {
        if ((((((struct o0_int *)0xC2A4DD8)->v)) & 0x80) == 0x80) {
            if ((((((struct o28_int *)0xC2A5F8C)->v)) == 2) && (t1 = (((struct o10_int *)0xC2A6064)->v), t1 == 1)) {
                (((struct o28_uint *)0xC2A5F8C)->v) = 0x6;
                t0 = t1;
            } else {
                t1 = (((struct o28_int *)0xC2A5F8C)->v);
                t3 = t1;
                if (t1 != 3) {
                } else {
                    t1 = (((struct o0_int *)0xC2A5F8C)->v);
                    if (t1 != 7) {
                    } else {
                        (((struct o28_uint *)0xC2A5F8C)->v) = 0x4;
                        (((struct o4_uint *)0xC2A6064)->v) = 0x0;
                        (((struct o0_uint *)0xC2A6064)->v) = 0x0;
                    }
                    t3 = t1;
                }
                t0 = t3;
            }
            t1 = t0;
        } else {
            if ((((((struct o28_int *)0xC2A5F8C)->v)) == 2) && (t2 = (((struct o10_int *)0xC2A6064)->v), t2 == 1)) {
                (((struct o28_uint *)0xC2A5F8C)->v) = 0x6;
                t0 = t2;
            } else {
                t2 = (((struct o28_int *)0xC2A5F8C)->v);
                if (t2 != 3) {
                } else {
                    if (((((struct o0_int *)0xC2A5FE0)->v)) != 0) {
                    } else {
                        if (((((struct o4_int *)0xC2A5FE0)->v)) != 0) {
                        } else {
                            if (((((struct o8_int *)0xC2A5FE0)->v)) != 0) {
                            } else {
                                if (((((struct oC_int *)0xC2A5FE0)->v)) != 0) {
                                } else {
                                    if (((((struct o10_int *)0xC2A5FE0)->v)) != 0) {
                                    } else {
                                        if (((((struct o14_int *)0xC2A5FE0)->v)) != 0) {
                                        } else {
                                            if (((((struct o18_int *)0xC2A5FE0)->v)) != 0) {
                                            } else {
                                                if (((((struct o1C_int *)0xC2A5FE0)->v)) != 0) {
                                                } else {
                                                    (((struct o28_uint *)0xC2A5F8C)->v) = 0x4;
                                                    (((struct o4_uint *)0xC2A6064)->v) = 0x0;
                                                    (((struct o0_uint *)0xC2A6064)->v) = 0x0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                t0 = t2;
            }
            t1 = t0;
        }
        return t1;
    }
    t0 = (int)((int)((((struct o3C_int *)0xC2A5EF8)->v)) / (int)0x3C);
    t1 = t0;
    if ((int)t0 > (int)0x3E7) {
        t1 = 0x3E7;
    }
    t2 = 0x0;
    t3 = t1;
    if ((int)t0 >= (int)0x64) {
        t0 = (int)((int)t1 / (int)0x64);
        t2 = t0;
        t3 = (t1 - (t0 * 0x64));
    }
    t0 = (int)((int)t3 / (int)0xA);
    t1 = (int)((int)t3 % (int)0xA);
    if (((((struct o10_int *)0xC2A5F8C)->v)) == 0) {
        t3 = GS_GuestResult();
        if (t3 == 2) {
            nlObjPutSetFadeColor(0.0f, 1.0f, 0.0f);
        } else {
            if (t3 == 1) {
                nlObjPutSetFadeColor(1.0f, 0.901960731f, 0.0f);
            } else {
                u0 = 0.988235235f;
                u1 = 0.0f;
                u2 = 0.0f;
                if ((t3 != 0) && (t3 == -1)) {
                    u0 = 0.686274469f;
                    u1 = 0.0980392098f;
                    u2 = 0.56078428f;
                }
                nlObjPutSetFadeColor(u0, u1, u2);
            }
        }
        if ((int)((((struct o3C_int *)0xC2A5EF8)->v)) <= (int)(*(int *)0xC288C84)) {
            if (((int)((int)((((struct o3C_int *)0xC2A5EF8)->v)) % (int)0x3C)) == 0) {
                Sound_Request(0x204A9, 0x0);
            }
        }
    } else {
        t3 = (((struct o34_int *)0xC2A6064)->v);
        if (t3 == 2) {
            nlObjPutSetFadeColor(0.0f, 1.0f, 0.0f);
        } else {
            if (t3 == 1) {
                nlObjPutSetFadeColor(1.0f, 0.901960731f, 0.0f);
            } else {
                u0 = 0.988235235f;
                u1 = 0.0f;
                u2 = 0.0f;
                if ((t3 != 0) && (t3 == -1)) {
                    u0 = 0.686274469f;
                    u1 = 0.0980392098f;
                    u2 = 0.56078428f;
                }
                nlObjPutSetFadeColor(u0, u1, u2);
            }
        }
    }
    if (((((struct o28_int *)0xC2A5F8C)->v)) == 3) {
        (((struct o2C_float *)0xC2A553C)->v) = 0.0f;
        Count_Down_Clock();
    }
    (((struct o0_uint *)0xC2A5EF8)->v) = (int)((((struct o24_float *)0xC2A4DD8)->v));
    (((struct o4_uint *)0xC2A5EF8)->v) = (int)((((struct o28_float *)0xC2A4DD8)->v));
    (((struct o10_float *)0xC2A553C)->v) = ((((struct o0_float *)0xC2A5D6C)->v));
    (((struct o14_float *)0xC2A553C)->v) = ((((struct o4_float *)0xC2A5D6C)->v));
    (((struct o2C_float *)0xC2A553C)->v) = 1.0f;
    (((struct o28_uint *)0xC2A553C)->v) = 0x0;
    if (t2 != 0) {
        (((struct o4_float *)0xC2A553C)->v) = (float)((((struct o0_int *)0xC2A5EF8)->v));
        (((struct o8_float *)0xC2A553C)->v) = (float)((((struct o4_int *)0xC2A5EF8)->v));
        (((struct oC_float *)0xC2A553C)->v) = 0.149999991f;
        (((struct o0_uint *)0xC2A553C)->v) = (*(int *)(((t2 << 2) + 0xC14C4E0)));
        nlSprPut(0xC2A553C);
    }
    if ((t2 == 0) && (t0 == 0)) {
    } else {
        if (t2 != 0) {
            u0 = (float)((((struct o0_int *)0xC2A5EF8)->v));
            u0 = u0 + 40.0f * ((((struct o0_float *)0xC2A5D6C)->v));
            u1 = u0;
        } else {
            u1 = (float)((((struct o0_int *)0xC2A5EF8)->v));
        }
        (((struct o4_float *)0xC2A553C)->v) = u1;
        (((struct o8_float *)0xC2A553C)->v) = (float)((((struct o4_int *)0xC2A5EF8)->v));
        (((struct oC_float *)0xC2A553C)->v) = 0.224999994f;
        (((struct o0_uint *)0xC2A553C)->v) = (*(int *)(((t0 << 2) + 0xC14C4E0)));
        nlSprPut(0xC2A553C);
    }
    t3 = (((struct o0_int *)0xC2A5EF8)->v);
    u0 = (((struct o0_float *)0xC2A5D6C)->v);
    if (t2 != 0) {
        u1 = (float)t3;
        u1 = u1 + 80.0f * u0;
        (((struct o4_float *)0xC2A553C)->v) = u1;
    } else {
        u1 = (float)t3;
        if (t0 != 0) {
            u2 = (float)t3;
            u2 = u2 + 40.0f * u0;
            u1 = u2;
        }
        (((struct o4_float *)0xC2A553C)->v) = u1;
    }
    (((struct o8_float *)0xC2A553C)->v) = (float)((((struct o4_int *)0xC2A5EF8)->v));
    (((struct oC_float *)0xC2A553C)->v) = 0.199999988f;
    (((struct o0_uint *)0xC2A553C)->v) = (*(int *)(((t1 << 2) + 0xC14C4E0)));
    if ((int)((((struct o3C_int *)0xC2A5EF8)->v)) > 0) {
        nlSprPut(0xC2A553C);
    }
    (((struct o2C_float *)0xC2A553C)->v) = 1.0f;
    return ResetFadeColor();
}

int FUN_0c0599b8(int a4)
{
    int stk[24];
    register float t13;
    register float u17;
    register int t53;
    register int t104;
    register float u15;
    register float u16;
    register int t23;
    register int t25;
    register float u26;
    register int t27;
    register int t31;
    register float u32;
    register int t33;
    register float u56;
    register float u19;
    register float t1;
    register int t8;
    register int t21;
    register float t101;
    int t4;
    register float u105;
    register float u18;

    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x40);
    *(unsigned int *)(((int)stk + 0)) = 0xC22C760;
    t1 = nlLength((a4 + 0x4), 0xC22C7D8);
    nlSubVector3op((((int)stk + 0) + 0x54), ((*(int *)(((int)stk + 0))) + 0x78), (a4 + 0x4));
    if ((t1 > 150.0f) && (t4 = *(int *)((a4 + 0x24)), t4 != 1)) {
        *(unsigned int *)((a4 + 0x24)) = 0x1;
        FUN_0c057410(a4, 0x1);
    }
    t8 = *(int *)((a4 + 0x24));
    switch (t8) {
    case 0:
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x40);
        nlPushMatrix(0x0);
        psgFaceTaxi(a4);
        psgPutShadow(a4);
        if (((*(signed char *)((a4 + 0x149))) & 128) != 0) {
            psgPlayBlend(a4, 0x0);
        } else {
            psgUpdatePartTracks(a4);
            humanDraw((*(int *)((a4 + 0x34))), (*(int *)((a4 + 0x0))), (int)((((struct o38_float *)(a4))->v)), 0x0);
            (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
        }
        nlPopMatrix(0x1);
        break;
    case 1:
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xBF);
        nlPushMatrix(0x0);
        t101 = FUN_0c05be98(a4, (*(int *)((a4 + 0x28))));
        psgPutShadow(a4);
        psgUpdatePartTracks(a4);
        t104 = *(int *)((a4 + 0x0));
        u105 = (((struct o38_float *)(a4))->v);
        *(unsigned int *)(((int)stk + 0)) = t104;
        FcvPlay((*(int *)((((t104 - 23) << 2) + 0xC1582D8))), t104, u105);
        (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + ((((struct o120_float *)(a4))->v)));
        if (!(3.0f > t101)) {
        } else {
            (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x40);
            psgSetState(a4, 0x0, 0x0, 0x0);
        }
        nlPopMatrix(0x1);
        break;
    case 2:
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xBF);
        (((struct o14B_uchar *)(a4))->v) = ((*(signed char *)(((0x14B + a4) + 0x0))) | 0x2);
        nlPushMatrix(0x0);
        *(float *)(((int)stk + 88)) = 0.0f;
        nlUnitVector((((int)stk + 0) + 0x54));
        t13 = nlInnerProduct((((int)stk + 0) + 0x54), 0xC15819C);
        if ((*(float *)(((int)stk + 84))) > 0.0f) {
            u15 = (t13 * t13);
            u18 = _builtin_sqrtf((1.0f - u15));
            u19 = _builtin_sqrtf((1.0f - u15));
        } else {
            u16 = (t13 * t13);
            u17 = _builtin_sqrtf((1.0f - u16));
            u17 = -u17;
            u18 = _builtin_sqrtf((1.0f - u16));
            u19 = u17;
        }
        t21 = nlArcTan2(u19, t13);
        t23 = GetAverageAngle((*(int *)((a4 + 0x10))), t21, 0.799999952f);
        *(unsigned int *)((a4 + 0x10)) = (short)t23;
        nlRotateAY(((short)t23 + 0x8000));
        t25 = *(int *)((a4 + 0x34));
        u26 = (((struct o38_float *)(a4))->v);
        t27 = *(int *)((t25 + 0x4));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x1C)) = *(struct mv3 *)(((*(int *)((t25 + 0x8))) + ((((((int)u26 - 1) * (((t27 + 0x1) << 1) + 0x1)) << 1) + (((int)u26 - 1) * (((t27 + 0x1) << 1) + 0x1))) << 2))); }
        t31 = *(int *)((a4 + 0x34));
        u32 = (((struct o38_float *)(a4))->v);
        t33 = *(int *)((t31 + 0x4));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x10)) = *(struct mv3 *)(((*(int *)((t31 + 0x8))) + (((((int)u32 * (((t33 + 0x1) << 1) + 0x1)) << 1) + ((int)u32 * (((t33 + 0x1) << 1) + 0x1))) << 2))); }
        *(float *)(((int)stk + 20)) = 0.0f;
        *(float *)(((int)stk + 32)) = 0.0f;
        nlSubVector((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
        nlCalcVector((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x1C));
        nlGetAverageVector((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x54), (((int)stk + 0) + 0x10), 1.39999998f, -0.5f);
        nlAddVector3op((((int)stk + 0) + 0x1C), (a4 + 0x4), (((int)stk + 0) + 0x10));
        Psg_SetPosPtrSet(a4, (((int)stk + 0) + 0x1C));
        nlGetPushedMatrix(0x0);
        psgPutShadow(a4);
        if (((*(signed char *)((a4 + 0x149))) & 128) != 0) {
            psgPlayBlend(a4, 0x1);
        } else {
            psgUpdatePartTracks(a4);
            humanDraw((*(int *)((a4 + 0x34))), (*(int *)((a4 + 0x0))), (int)((((struct o38_float *)(a4))->v)), 0x1);
            (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
            t53 = *(int *)(((*(int *)((a4 + 0x34))) + 0x0));
            u56 = (float)(t53 - 2);
            if ((int)(t53 - 2) < 0) {
                u56 = ((float)(t53 - 2) + 4.2949673e+09f);
            }
            if (!(u56 > ((((struct o38_float *)(a4))->v)))) {
                psgSetState(a4, 0x0, 0x0, 0x0);
            }
        }
        nlPopMatrix(0x1);
        break;
    case 3:
        nlPushMatrix(0x0);
        psgPutShadow(a4);
        if (((*(signed char *)((a4 + 0x149))) & 128) != 0) {
            psgPlayBlend(a4, 0x1);
        } else {
            psgUpdatePartTracks(a4);
            humanDraw((*(int *)((a4 + 0x34))), (*(int *)((a4 + 0x0))), (int)((((struct o38_float *)(a4))->v)), 0x1);
            psgSetState(a4, 0x0, 0x0, 0x0);
        }
        nlPopMatrix(0x1);
        break;
    }
    return (FUN_0c05c640(a4, 0x1));
}

int FUN_0c05c174(float f4, float f5, float f6)
{
    int stk[8];
    register float u92;
    register float u86;
    register float u87;
    register int t0;
    register int t107;
    register float u20;
    register float u88;
    register float u89;
    register float u127;
    register float u13;
    register int t33;
    register float u97;
    register float u120;
    register int t151;
    register int t27;
    register int t30;
    register int t42;
    register float u144;
    register float u104;
    register float u106;
    register int t78;
    register float u11;
    register float u12;
    register float u19;
    register float u38;
    register float u41;
    register float u90;
    register float u91;
    register float u94;
    register float u95;
    register float u96;
    register float u98;
    register float u99;
    register float u100;
    register float u102;
    register float u118;
    register float u119;
    register float u126;

    t0 = (((struct o0_int *)0xC2A7C20)->v);
    if (t0 != 0) {
        if (t0 != 1) {
            t107 = 0;
            switch (t0) {
            case 2:
                nlPushUnitMatrix();
                nlMakeFastModelProjectMatrixVM();
                nlFastScreenPoint(0xC1A9AFC, (((int)stk + 0) + 0x14));
                nlPopMatrix(0x1);
                *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + 37.1999969f);
                *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) + -23.3999996f);
                u86 = (((struct o8_float *)0xC2A7C20)->v);
                u87 = *(float *)(((int)stk + 20));
                u88 = (((struct oC_float *)0xC2A7C20)->v);
                u89 = *(float *)(((int)stk + 24));
                u90 = (u87 - u86);
                u91 = (u87 - u86);
                u92 = ((u89 - u88) * (u89 - u88));
                u92 = u92 + u90 * u91;
                if (5.0f > _builtin_sqrtf(u92)) {
                    (((struct o14_float *)0xC2A7C20)->v) = 1.0f;
                    (((struct o10_float *)0xC2A7C20)->v) = 1.0f;
                    (((struct o0_uint *)0xC2A7C20)->v) = (((((struct o0_int *)0xC2A7C20)->v)) + 0x1);
                    u104 = (u87 - u86);
                    u106 = _builtin_sqrtf(u92);
                    t107 = 1;
                } else {
                    u94 = (((struct o20_float *)0xC2A7C20)->v);
                    u95 = (((struct o8_float *)0xC2A7C20)->v);
                    u96 = ((u87 - u86) / _builtin_sqrtf(u92));
                    u97 = (u94 * ((u89 - u88) / _builtin_sqrtf(u92)));
                    u97 = u97 + 0.899999976f * u96;
                    (((struct o8_float *)0xC2A7C20)->v) = (u95 + u97);
                    u98 = (((struct o20_float *)0xC2A7C20)->v);
                    u99 = (((u89 - u88) / _builtin_sqrtf(u92)) * 0.899999976f);
                    u100 = (u98 * ((u87 - u86) / _builtin_sqrtf(u92)));
                    u102 = (u99 - u100);
                    (((struct oC_float *)0xC2A7C20)->v) = (((((struct oC_float *)0xC2A7C20)->v)) + u102);
                    (((struct o20_float *)0xC2A7C20)->v) = (((((struct o20_float *)0xC2A7C20)->v)) * 0.939999998f);
                    u104 = ((u87 - u86) / _builtin_sqrtf(u92));
                    u106 = 0.899999976f;
                    t107 = 1;
                }
                break;
            case 3:
                u104 = f4;
                u106 = f6;
                t107 = 1;
                break;
            case 4:
                nlPushUnitMatrix();
                nlMakeFastModelProjectMatrixVM();
                nlFastScreenPoint(0xC1A9AFC, (((int)stk + 0) + 0x14));
                nlPopMatrix(0x1);
                *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + 37.1999969f);
                *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) + -23.3999996f);
                u11 = (((((struct o14_float *)(((int)stk + 0)))->v)) - ((((struct o8_float *)0xC2A7C20)->v)));
                u12 = (u11 - ((((struct o10_float *)0xC2A7C20)->v)));
                u13 = ((((struct o10_float *)0xC2A7C20)->v));
                u13 = u13 + 0.179999992f * u12;
                (((struct o10_float *)0xC2A7C20)->v) = u13;
                (((struct o8_float *)0xC2A7C20)->v) = (((((struct o8_float *)0xC2A7C20)->v)) + ((((struct o10_float *)0xC2A7C20)->v)));
                u19 = (((((struct o18_float *)(((int)stk + 0)))->v)) - ((((struct oC_float *)0xC2A7C20)->v)));
                u20 = ((((struct oC_float *)0xC2A7C20)->v));
                u20 = u20 + 0.25f * u19;
                (((struct oC_float *)0xC2A7C20)->v) = u20;
                PTime_Pos_Set(((((struct o8_float *)0xC2A7C20)->v)), u20);
                if ((int)((((struct o0_int *)0xC288C7C)->v)) <= 0) {
                    (((struct o0_uint *)0xC2A7C20)->v) = (((((struct o0_int *)0xC2A7C20)->v)) + 0x1);
                }
                t27 = (((struct o0_int *)0xC288C7C)->v);
                if ((int)t27 < (int)0xB4) {
                    { struct mv5 { int w[5]; }; *(struct mv5 *)(((int)stk + 0)) = *(struct mv5 *)(0xC158CA8); }
                    t30 = (int)((int)((int)((int)((((struct o0_int *)0xC288C7C)->v)) % (int)0x1E)) % (int)0x5);
                    (((struct o18_float *)0xC2A7C20)->v) = ((*(float *)((((t30 << 2) + ((int)stk + 0)) + 0x0))) + 0.5f);
                    (((struct o1C_float *)0xC2A7C20)->v) = ((*(float *)((((t30 << 2) + ((int)stk + 0)) + 0x0))) + 0.5f);
                } else {
                    t33 = (int)((int)t27 % (int)0x3C);
                    if ((int)t33 < (int)0x1E) {
                        (((struct o18_float *)0xC2A7C20)->v) = (((((struct o18_float *)0xC2A7C20)->v)) + 0.00999999978f);
                        (((struct o1C_float *)0xC2A7C20)->v) = (((((struct o1C_float *)0xC2A7C20)->v)) + 0.00999999978f);
                    } else {
                        if ((int)t33 < (int)0x2D) {
                            u38 = ((((((struct o18_float *)0xC2A7C20)->v)) + -0.5f) * 0.00999999978f);
                            (((struct o18_float *)0xC2A7C20)->v) = (((((struct o18_float *)0xC2A7C20)->v)) - u38);
                            u41 = ((((((struct o1C_float *)0xC2A7C20)->v)) + -0.5f) * 0.00999999978f);
                            (((struct o1C_float *)0xC2A7C20)->v) = (((((struct o1C_float *)0xC2A7C20)->v)) - u41);
                        } else {
                            { struct mv5 { int w[5]; }; *(struct mv5 *)(((int)stk + 0)) = *(struct mv5 *)(0xC158CBC); }
                            t42 = (int)((int)t33 % (int)0x5);
                            (((struct o18_float *)0xC2A7C20)->v) = ((*(float *)((((t42 << 2) + ((int)stk + 0)) + 0x0))) + 0.5f);
                            (((struct o1C_float *)0xC2A7C20)->v) = ((*(float *)((((t42 << 2) + ((int)stk + 0)) + 0x0))) + 0.5f);
                        }
                    }
                }
                t78 = (PTime_Scale_Set(*(Stk5 *)(((int)stk + 0)), ((((struct o18_float *)0xC2A7C20)->v)), ((((struct o1C_float *)0xC2A7C20)->v))));
                break;
            default:
                t78 = t0;
                break;
            }
            if (t107) {
                nlPushUnitMatrix();
                nlMakeFastModelProjectMatrixVM();
                nlFastScreenPoint(0xC1A9AFC, (((int)stk + 0) + 0x14));
                nlPopMatrix(0x1);
                *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) + 37.1999969f);
                *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) + -23.3999996f);
                u118 = (((((struct o14_float *)(((int)stk + 0)))->v)) - ((((struct o8_float *)0xC2A7C20)->v)));
                u119 = (u118 - ((((struct o10_float *)0xC2A7C20)->v)));
                u120 = ((((struct o10_float *)0xC2A7C20)->v));
                u120 = u120 + 0.179999992f * u119;
                (((struct o10_float *)0xC2A7C20)->v) = u120;
                (((struct o8_float *)0xC2A7C20)->v) = (((((struct o8_float *)0xC2A7C20)->v)) + ((((struct o10_float *)0xC2A7C20)->v)));
                u126 = (((((struct o18_float *)(((int)stk + 0)))->v)) - ((((struct oC_float *)0xC2A7C20)->v)));
                u127 = ((((struct oC_float *)0xC2A7C20)->v));
                u127 = u127 + 0.25f * u126;
                (((struct oC_float *)0xC2A7C20)->v) = u127;
                PTime_Pos_Set(((((struct o8_float *)0xC2A7C20)->v)), u127);
                t151 = 0x44;
                if ((int)((((struct o0_int *)0xC288C7C)->v)) > (int)((((struct o8_int *)0xC288C7C)->v))) {
                } else {
                    t151 = PTime_Color_Set(1.0f, 0.329999983f, 0.0f);
                    (((struct o0_uint *)0xC2A7C20)->v) = (((((struct o0_int *)0xC2A7C20)->v)) + 0x1);
                }
            } else {
                return t78;
            }
        } else {
            nlPushUnitMatrix();
            nlMakeFastModelProjectMatrixVM();
            nlFastScreenPoint(0xC1A9B08, (((int)stk + 0) + 0x14));
            nlPopMatrix(0x1);
            (((struct o8_float *)0xC2A7C20)->v) = (*(float *)(((int)stk + 20)));
            u144 = *(float *)(((int)stk + 24));
            (((struct oC_float *)0xC2A7C20)->v) = u144;
            PTime_Pos_Set(((((struct o8_float *)0xC2A7C20)->v)), u144);
            t151 = FUN_0c0451de(0xC288C7C);
            (((struct o0_uint *)0xC2A7C20)->v) = (((((struct o0_int *)0xC2A7C20)->v)) + 0x1);
        }
    } else {
        (((struct o0_uint *)0xC2A7C20)->v) = (((((struct o0_int *)0xC2A7C20)->v)) + 0x1);
        return t0;
    }
    return t151;
}
