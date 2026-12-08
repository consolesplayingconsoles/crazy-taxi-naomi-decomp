/* Straight-line functions with calls and guards (batch gen_fh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_short { char p[0x14]; short v; };
struct o18_float { char p[0x18]; float v; };
struct o18_short { char p[0x18]; short v; };
struct o1A_short { char p[0x1A]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_short { char p[0x40]; short v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct oC_float { char p[0xC]; float v; };
int CheckColliPoleEdge(int, int, int, float);
int CheckColliWallEdge(int, int);
int CheckColliWallPole(int, int);
int CheckColliWallSegment(int, int);
int pfSetFont(int);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
int pfCleanString(void);
int FUN_0c02dc20(int);
int FUN_0c02dc32(int);
int FUN_0c02dc50(int, int);
int FUN_0c032ae6(int, int, int);
int FUN_0c034ec8(int);
float nlFloor(float);
int FUN_0c06a062(int, int, int, int);
int nlSprPut(int);
int FUN_0c0e6310(int);
int FUN_0c0e64c4(int);
int FUN_0c0e6518(int);
int FUN_0c0e69a8(int, int, int);
int MultiRot4Vec(int);
int ReflectColliWallBox(int, int, int, int);
int nlCalcPoint(int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlQuickInvertMatrix(void);
int nlTranslateV(int);
int nlaCheckWaitROMDMA(void);
float pfLength(int);
int pfPuts(int);
int FUN_0c030c16(int a4, int a5, float f4);
int FUN_0c021ae0(int a4, int a5, int a6, int a7);
int FUN_0c02e0b2(int a4, int a5, int a6, int a7, float f4);
int FUN_0c02b994(void);

int FUN_0c030c16(int a4, int a5, float f4)
{
    int stk[34];

    register int v0_0;
    register int v0_2;
    register float w0_1;
    register int v0_5;
    register int v0_3;
    register int v0_1;
    register float w0_2;
    register int v0_4;
    register float w0_0;
    register int v0_6;
    register int v0_7;
    register float w0_3;
    register int FPUL_;
    v0_3 = a4;
    v0_0 = a5;
    w0_0 = f4;
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    *(float *)(((int)stk + 24)) = w0_0;
    w0_0 = nlFloor(((*(float *)((v0_3 + 0x0))) / ((((struct o20_float *)0xC28ACB0)->v))));
    w0_2 = nlFloor((((((struct o8_float *)(v0_3))->v)) / ((((struct o20_float *)0xC28ACB0)->v))));
    v0_4 = (((struct o4_int *)0xC28ACB0)->v);
    v0_5 = (((struct o8_int *)0xC28ACB0)->v);
    v0_6 = (((struct o14_int *)0xC28ACB0)->v);
    v0_1 = (0x0);
    v0_2 = (0xC28ACB4);
    v0_0 = (v0_3);
    v0_3 = (((v0_6 * ((int)w0_2 - v0_5)) + ((int)w0_0 - v0_4)));
    w0_1 = (w0_2);
    FPUL_ = ((int)w0_2);
    if (((int)((v0_6 * ((int)w0_2 - v0_5)) + ((int)w0_0 - v0_4)) < 0)) goto L_C030C86;
    if (((int)v0_3 >= (int)(*(int *)((v0_2 + 0x18))))) goto L_C030C86;
    if (((*(int *)(((v0_3 << 2) + ((((struct o0_int *)0xC28ACB0)->v))))) != 0)) goto L_C030C8A;
    L_C030C86:;
    v0_0 = (0x0);
    L_C031086:;
    return v0_0;
    L_C030C8A:;
    *(unsigned int *)(((int)stk + 28)) = v0_1;
    *(unsigned int *)(((int)stk + 108)) = v0_0;
    *(float *)(((int)stk + 128)) = (*(float *)(((int)stk + 24)));
    *(unsigned int *)(((int)stk + 0)) = (v0_3 << 2);
    v0_2 = *(int *)(((v0_3 << 2) + ((((struct o0_int *)0xC28ACB0)->v))));
    v0_3 = (v0_1);
    v0_5 = ((*(short *)((v0_2 + 0x0))));
    v0_2 = ((v0_2 + 0x4));
    v0_6 = (v0_1);
    L_C030D14:;
    v0_4 = (0x1);
    if (!((v0_5 != 0))) goto L_C030D1A;
    v0_7 = (CheckColliWallSegment((((int)stk + 0) + 0x6C), (*(int *)((v0_2 + 0x0))))) == 0;
    if (v0_7) goto L_C030D10;
    if ((!(0.0f > (*(float *)(((int)stk + 124)))))) goto L_C030CDE;
    if ((((*(int *)(((*(int *)((v0_2 + 0x0))) + 0x14))) & 1) != 0)) goto L_C030D10;
    goto L_C030CDE;
    L_C030D1A:;
    *(unsigned int *)(((int)stk + 12)) = (*(short *)(((*(int *)((((((struct o0_int *)0xC28ACB0)->v)) + (*(int *)(((int)stk + 0)))))) + 0x2)));
    *(unsigned int *)(((int)stk + 0)) = ((short)((short)(*(int *)(((int)stk + 8))) * (short)0x1C) + 0xC28B0C4);
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 0) + 0x54);
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x60);
    v0_5 = (0xC062D60);
    v0_6 = (0xC063DB0);
    w0_0 = (5.0f);
    L_C030E7C:;
    if (((*(int *)(((int)stk + 12))) == 0)) goto L_C030E86;
    v0_5 = (CheckColliWallPole((((int)stk + 0) + 0x6C), (*(int *)((v0_2 + 0x0))))) != 0;
    if (!(v0_5)) goto L_C030E74;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_0 + 0x28)));
    nlPushUnitMatrix();
    nlTranslateV(v0_0);
    MultiRot4Vec((*(int *)(((int)stk + 4))));
    nlCalcPoint((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 20))));
    nlCalcPoint(((*(int *)(((int)stk + 0))) + 0xC), (*(int *)(((int)stk + 16))));
    nlPopMatrix(0x1);
    v0_5 = (CheckColliPoleEdge((((int)stk + 0) + 0x6C), (*(int *)((v0_2 + 0x0))), (((int)stk + 0) + 0x54), ((((struct o18_float *)((*(int *)(((int)stk + 0)))))->v)))) == 0;
    if (v0_5) goto L_C030E74;
    w0_1 = (*(float *)((v0_0 + 0x0)));
    w0_1 = w0_1 + (*(float *)(((int)stk + 120))) * (*(float *)(((int)stk + 112)));
    *(float *)((v0_0 + 0x0)) = w0_1;
    w0_1 = ((((struct o8_float *)(v0_0))->v));
    w0_1 = w0_1 + ((((struct o78_float *)(((int)stk + 0)))->v)) * ((((struct o74_float *)(((int)stk + 0)))->v));
    (((struct o8_float *)(v0_0))->v) = w0_1;
    v0_5 = *(int *)((v0_2 + 0x0));
    w0_1 = (((((struct o8_float *)(v0_5))->v)) - (*(float *)((v0_0 + 0x0))));
    w0_1 = w0_1 + ((((struct o10_float *)(v0_5))->v)) * (*(float *)(((int)stk + 112)));
    *(float *)(((int)stk + 76)) = w0_1;
    v0_5 = *(int *)((v0_2 + 0x0));
    w0_1 = (((((struct oC_float *)(v0_5))->v)) - ((((struct o8_float *)(v0_0))->v)));
    w0_1 = w0_1 + ((((struct o10_float *)(v0_5))->v)) * (*(float *)(((int)stk + 116)));
    *(float *)(((int)stk + 80)) = w0_1;
    ReflectColliWallBox(v0_0, (((int)stk + 0) + 0x4C), (((int)stk + 0) + 0x70), (*(int *)(((int)stk + 8))));
    if (((*(int *)(((int)stk + 8))) != 0)) goto L_C030E70;
    *(float *)(((int)stk + 64)) = ((*(float *)(((int)stk + 76))) + (*(float *)((v0_0 + 0x0))));
    *(float *)(((int)stk + 68)) = ((((struct o4_float *)(v0_0))->v));
    *(float *)(((int)stk + 72)) = ((*(float *)(((int)stk + 80))) + ((((struct o8_float *)(v0_0))->v)));
    nlPushUnitMatrix();
    nlTranslateV(v0_0);
    MultiRot4Vec((*(int *)(((int)stk + 4))));
    nlPushMatrix(0x0);
    nlQuickInvertMatrix();
    nlCalcPoint((((int)stk + 0) + 0x40), (((int)stk + 0) + 0x40));
    nlPopMatrix(0x1);
    *(float *)(((int)stk + 68)) = w0_0;
    nlCalcPoint((((int)stk + 0) + 0x40), (((int)stk + 0) + 0x40));
    nlPopMatrix(0x1);
    FUN_0c032ae6((((int)stk + 0) + 0x40), (v0_0 + 0xC), ((*(int *)(((*(int *)((v0_2 + 0x0))) + 0x18))) & 0x1));
    goto L_C030E70;
    L_C030E74:;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) - 1);
    v0_2 = ((v0_2 + 0x4));
    goto L_C030E7C;
    L_C030E70:;
    *(unsigned int *)(((int)stk + 28)) = v0_4;
    L_C030E86:;
    if (!((v0_3 != 0))) goto L_C031084;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((v0_0 + 0x28)));
    nlPushUnitMatrix();
    nlTranslateV(v0_0);
    MultiRot4Vec((*(int *)(((int)stk + 16))));
    v0_2 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 0)) = (0xC28ACD4 + (short)(((((v0_2 << 2) << 1) + v0_2) << 2) << 1));
    v0_2 = (v0_1);
    w0_2 = (3.40282347e+38f);
    goto L_C030EDA;
    L_C031084:;
    v0_0 = ((*(int *)(((int)stk + 28))));
    goto L_C031086;
    L_C030EDA:;
    if (((int)v0_2 < (int)0x4)) goto L_C030EC0;
    nlPopMatrix(0x1);
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    L_C030F88:;
    if (((int)(*(int *)(((int)stk + 0))) < (int)0x4)) goto L_C030F20;
    if ((!(0.0f > w0_2))) goto L_C031084;
    w0_1 = ((*(float *)(((int)stk + 52))) * w0_2);
    *(float *)((v0_0 + 0x0)) = ((*(float *)((v0_0 + 0x0))) - w0_1);
    w0_1 = (((((struct o38_float *)(((int)stk + 0)))->v)) * w0_2);
    (((struct o8_float *)(v0_0))->v) = (((((struct o8_float *)(v0_0))->v)) - w0_1);
    v0_1 = *(int *)(((int)stk + 12));
    *(float *)(((int)stk + 44)) = ((*(float *)((((signed char)(((v0_1 << 1) + v0_1) << 2) + (((int)stk + 0) + 0x3C)) + 0x0))) - (*(float *)((v0_0 + 0x0))));
    *(float *)(((int)stk + 48)) = (((((struct o8_float *)(((signed char)(((v0_1 << 1) + v0_1) << 2) + (((int)stk + 0) + 0x3C))))->v)) - ((((struct o8_float *)(v0_0))->v)));
    ReflectColliWallBox(v0_0, (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x34), (*(int *)(((int)stk + 8))));
    if (((*(int *)(((int)stk + 8))) != 0)) goto L_C031060;
    *(float *)(((int)stk + 32)) = ((*(float *)(((int)stk + 44))) + (*(float *)((v0_0 + 0x0))));
    *(float *)(((int)stk + 36)) = ((((struct o4_float *)(v0_0))->v));
    *(float *)(((int)stk + 40)) = ((*(float *)(((int)stk + 48))) + ((((struct o8_float *)(v0_0))->v)));
    nlPushUnitMatrix();
    nlTranslateV(v0_0);
    MultiRot4Vec((*(int *)(((int)stk + 16))));
    nlPushMatrix(0x0);
    nlQuickInvertMatrix();
    nlCalcPoint((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x20));
    nlPopMatrix(0x1);
    *(float *)(((int)stk + 36)) = w0_0;
    nlCalcPoint((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x20));
    nlPopMatrix(0x1);
    FUN_0c032ae6((((int)stk + 0) + 0x20), (v0_0 + 0xC), ((*(int *)(((*(int *)(((int)stk + 20))) + 0x18))) & 0x1));
    L_C031060:;
    v0_0 = (0x1);
    goto L_C031086;
    L_C030F20:;
    v0_2 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 108)) = ((signed char)(((v0_2 << 1) + v0_2) << 2) + (((int)stk + 0) + 0x3C));
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    v0_2 = (0xC28B24C);
    v0_4 = (0xC28B24C);
    if (((int)v0_3 <= 0)) goto L_C030F82;
    L_C030F42:;
    v0_5 = (CheckColliWallEdge((((int)stk + 0) + 0x6C), (*(int *)((v0_4 + 0x0))))) == 0;
    if (v0_5) goto L_C030F74;
    w0_3 = *(float *)(((int)stk + 124));
    w0_1 = (w0_3);
    if ((!(w0_2 > w0_3))) goto L_C030F74;
    if ((!(0.0f > w0_1))) goto L_C030F74;
    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x34)) = *(struct mv2 *)((((int)stk + 0) + 0x70)); }
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((v0_2 + 0x0)));
    w0_2 = (w0_1);
    L_C030F74:;
    v0_5 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_5 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x4));
    if (((int)(v0_5 + 0x1) < (int)v0_3)) goto L_C030F42;
    L_C030F82:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
    goto L_C030F88;
    L_C030EC0:;
    nlCalcPoint(((*(int *)(((int)stk + 0))) + (signed char)(((v0_2 << 1) + v0_2) << 2)), ((((int)stk + 0) + 0x3C) + (signed char)(((v0_2 << 1) + v0_2) << 2)));
    v0_2 = ((v0_2 + 0x1));
    goto L_C030EDA;
    L_C030CDE:;
    if ((v0_6 == 0)) goto L_C030CF0;
    if ((!(0.0f > (*(float *)(((int)stk + 124)))))) goto L_C030CFE;
    L_C030D10:;
    v0_5 = ((v0_5 - 1));
    v0_2 = ((v0_2 + 0x4));
    goto L_C030D14;
    L_C030CFE:;
    *(unsigned int *)(((v0_3 << 2) + 0xC28B24C)) = (*(int *)((v0_2 + 0x0)));
    v0_7 = (int)(v0_3 + 0x1) > (int)0xF;
    v0_3 = ((v0_3 + 0x1));
    if (v0_7) goto L_C030D1A;
    goto L_C030D10;
    L_C030CF0:;
    if ((0.0f > (*(float *)(((int)stk + 124))))) goto L_C030CFE;
    v0_3 = (v0_1);
    v0_6 = (v0_4);
    goto L_C030CFE;
}

int FUN_0c021ae0(int a4, int a5, int a6, int a7)
{

    register int v0_1;
    register int v0_3;
    int R10;
    register int v0_2;
    register int v0_4;
    register int R9;
    register int v0_0;
    register int R8;
    register int R11;
    v0_2 = a5;
    v0_3 = a6;
    v0_0 = a7;
    v0_0 = R11;
    v0_1 = R10;
    v0_2 = R9;
    v0_3 = R8;
    v0_0 = (0x0);
    R9 = (0x0);
    L_C021EF8:;
    if (((int)R9 >= (int)0x8)) goto L_C021F02;
    v0_2 = (int)((((struct o40_short *)(((short)((short)R9 * (short)0x8C) + 0xC22BB98)))->v)) >= 0;
    v0_3 = (0x40);
    v0_1 = (((short)((short)R9 * (short)0x8C) + 0xC22BB98));
    if (v0_2) goto L_C021B24;
    L_C021EF6:;
    R9 = ((R9 + 0x1));
    goto L_C021EF8;
    L_C021B24:;
    v0_3 = ((*(short *)((v0_1 + v0_3))) & 0xF0) != 16;
    v0_2 = (0xF0);
    if (v0_3) goto L_C021BC2;
    (((struct o68_uint *)(v0_1))->v) = (FUN_0c0e6310(((((struct o44_short *)(v0_1))->v))));
    v0_2 = (int)((((struct o6C_int *)(v0_1))->v)) <= (int)((((struct o68_int *)(v0_1))->v));
    if (v0_2) goto L_C021B56;
    (((struct o64_uint *)(v0_1))->v) = (((((struct o64_int *)(v0_1))->v)) + ((((struct o58_int *)(v0_1))->v)));
    L_C021B56:;
    (((struct o6C_uint *)(v0_1))->v) = ((((struct o68_int *)(v0_1))->v));
    v0_2 = (unsigned int)(((((struct o68_int *)(v0_1))->v)) + ((((struct o64_int *)(v0_1))->v))) < (unsigned int)((((struct o60_int *)(v0_1))->v));
    if (v0_2) goto L_C021BC2;
    (((struct o78_uint *)(v0_1))->v) = ((((struct o70_int *)(v0_1))->v));
    (((struct o7C_uint *)(v0_1))->v) = ((((struct o74_int *)(v0_1))->v));
    (((struct o64_uint *)(v0_1))->v) = v0_0;
    v0_3 = ((((struct o42_short *)(v0_1))->v)) != 2;
    v0_2 = (0xC070474);
    if (v0_3) goto L_C021B9E;
    FUN_0c0e69a8(((((struct o44_short *)(v0_1))->v)), 0x0, 0x0);
    v0_2 = (0x1);
    v0_3 = (0x0);
    L_C021BA2:;
    FUN_0c0e69a8(((((struct o44_short *)(v0_1))->v)), v0_2, v0_3);
    FUN_0c0e6518(((((struct o44_short *)(v0_1))->v)));
    v0_2 = ((((struct o84_int *)(v0_1))->v)) == 0;
    if (v0_2) goto L_C021BBE;
    (((struct o40_ushort *)(v0_1))->v) = v0_0;
    L_C021BC2:;
    v0_3 = ((((struct o42_short *)(v0_1))->v)) == 2;
    R10 = (0xFFFFFF);
    R11 = (0xC06A0D6);
    v0_2 = (0x2000);
    R8 = (0xC06A062);
    if (v0_3) goto L_C021BD6;
    v0_4 = ((((struct o40_short *)(v0_1))->v)) != 0;
    v0_3 = (0x40);
    if (!(v0_4)) goto L_C021E28;
    v0_3 = (*(short *)((v0_1 + v0_3))) != 1;
    if (v0_3) goto L_C021E78;
    goto L_C021E66;
    L_C021E28:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021E28;
    FUN_0c06a062(((((struct o78_int *)(v0_1))->v)), (((((struct o48_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o78_uint *)(v0_1))->v) = (((((struct o78_int *)(v0_1))->v)) + v0_2);
    (((struct o40_ushort *)(v0_1))->v) = 0x1;
    (((struct o6C_uint *)(v0_1))->v) = v0_0;
    L_C021E54:;
    FUN_0c0e64c4(((((struct o44_short *)(v0_1))->v)));
    goto L_C021EF6;
    L_C021E66:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021E66;
    L_C021ED8:;
    FUN_0c06a062(((((struct o78_int *)(v0_1))->v)), (((((struct o4C_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o78_uint *)(v0_1))->v) = (((((struct o78_int *)(v0_1))->v)) + v0_2);
    (((struct o40_ushort *)(v0_1))->v) = 0x10;
    goto L_C021EF6;
    L_C021E78:;
    v0_4 = (((struct o40_short *)(v0_1))->v);
    v0_3 = (v0_4);
    if ((v0_4 != 16)) goto L_C021EBC;
    v0_3 = (((int)((((struct o68_int *)(v0_1))->v)) << (int)(-((((struct o5C_int *)(v0_1))->v)))) & 0x1) != 1;
    if (v0_3) goto L_C021EF6;
    L_C021E92:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021E92;
    FUN_0c06a062(((((struct o78_int *)(v0_1))->v)), (((((struct o48_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o78_uint *)(v0_1))->v) = (((((struct o78_int *)(v0_1))->v)) + v0_2);
    L_C021EB4:;
    (((struct o40_ushort *)(v0_1))->v) = 0x11;
    goto L_C021EF6;
    L_C021EBC:;
    if ((v0_3 != 17)) goto L_C021EF6;
    v0_3 = (((int)((((struct o68_int *)(v0_1))->v)) << (int)(-((((struct o5C_int *)(v0_1))->v)))) & 1) != 0;
    if (v0_3) goto L_C021EF6;
    L_C021ED0:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021ED0;
    goto L_C021ED8;
    L_C021BD6:;
    v0_4 = ((((struct o40_short *)(v0_1))->v)) != 0;
    v0_3 = (0x40);
    if (!(v0_4)) goto L_C021BDE;
    v0_3 = (*(short *)((v0_1 + v0_3))) != 1;
    if (v0_3) goto L_C021C7C;
    goto L_C021C42;
    L_C021BDE:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021BDE;
    FUN_0c06a062(((((struct o78_int *)(v0_1))->v)), (((((struct o48_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o78_uint *)(v0_1))->v) = (((((struct o78_int *)(v0_1))->v)) + v0_2);
    v0_2 = ((((struct o80_int *)(v0_1))->v)) == 0;
    v0_3 = (0x1);
    if (v0_2) goto L_C021C12;
    (((struct o7C_uint *)(v0_1))->v) = ((((struct o78_int *)(v0_1))->v));
    L_C021C12:;
    (((struct o40_ushort *)(v0_1))->v) = v0_3;
    goto L_C021EF6;
    L_C021C42:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021C42;
    FUN_0c06a062(((((struct o7C_int *)(v0_1))->v)), (((((struct o50_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o7C_uint *)(v0_1))->v) = (((((struct o7C_int *)(v0_1))->v)) + v0_2);
    v0_3 = ((((struct o80_int *)(v0_1))->v)) == 0;
    v0_2 = (0x2);
    if (v0_3) goto L_C021C76;
    (((struct o78_uint *)(v0_1))->v) = ((((struct o7C_int *)(v0_1))->v));
    L_C021C76:;
    (((struct o40_ushort *)(v0_1))->v) = v0_2;
    goto L_C021E54;
    L_C021C7C:;
    v0_4 = (((struct o40_short *)(v0_1))->v);
    v0_3 = (v0_4);
    if (!((v0_4 != 2))) goto L_C021C84;
    if ((v0_3 != 3)) goto L_C021CF4;
    goto L_C021CBE;
    L_C021C84:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021C84;
    FUN_0c06a062(((((struct o78_int *)(v0_1))->v)), (((((struct o4C_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o78_uint *)(v0_1))->v) = (((((struct o78_int *)(v0_1))->v)) + v0_2);
    v0_3 = ((((struct o80_int *)(v0_1))->v)) == 0;
    v0_2 = (0x3);
    if (v0_3) goto L_C021CB6;
    (((struct o7C_uint *)(v0_1))->v) = ((((struct o78_int *)(v0_1))->v));
    L_C021CB6:;
    L_C021D82:;
    (((struct o40_ushort *)(v0_1))->v) = v0_2;
    goto L_C021EF6;
    L_C021CBE:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021CBE;
    FUN_0c06a062(((((struct o7C_int *)(v0_1))->v)), (((((struct o54_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o7C_uint *)(v0_1))->v) = (((((struct o7C_int *)(v0_1))->v)) + v0_2);
    v0_2 = ((((struct o80_int *)(v0_1))->v)) != 0;
    if (v0_2) goto L_C021CEA;
    L_C021E14:;
    (((struct o40_ushort *)(v0_1))->v) = 0x10;
    (((struct o6C_uint *)(v0_1))->v) = v0_0;
    goto L_C021EF6;
    L_C021CEA:;
    (((struct o78_uint *)(v0_1))->v) = ((((struct o7C_int *)(v0_1))->v));
    goto L_C021E14;
    L_C021CF4:;
    v0_4 = (((struct o40_short *)(v0_1))->v);
    v0_3 = (v0_4);
    if ((v0_4 != 16)) goto L_C021D4A;
    v0_3 = (((int)((((struct o68_int *)(v0_1))->v)) << (int)(-((((struct o5C_int *)(v0_1))->v)))) & 0x1) == 1;
    if (v0_3) goto L_C021D12;
    goto L_C021EF6;
    L_C021D12:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021D12;
    FUN_0c06a062(((((struct o78_int *)(v0_1))->v)), (((((struct o48_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o78_uint *)(v0_1))->v) = (((((struct o78_int *)(v0_1))->v)) + v0_2);
    v0_2 = ((((struct o80_int *)(v0_1))->v)) != 0;
    if (v0_2) goto L_C021D40;
    goto L_C021EB4;
    L_C021D40:;
    (((struct o7C_uint *)(v0_1))->v) = ((((struct o78_int *)(v0_1))->v));
    goto L_C021EB4;
    L_C021D4A:;
    if (!((v0_3 != 17))) goto L_C021D4E;
    v0_4 = (((struct o40_short *)(v0_1))->v);
    v0_3 = (v0_4);
    if ((v0_4 != 18)) goto L_C021DDC;
    v0_3 = (((int)((((struct o68_int *)(v0_1))->v)) << (int)(-((((struct o5C_int *)(v0_1))->v)))) & 1) == 0;
    if (v0_3) goto L_C021DA4;
    goto L_C021EF6;
    L_C021D4E:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021D4E;
    FUN_0c06a062(((((struct o7C_int *)(v0_1))->v)), (((((struct o50_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o7C_uint *)(v0_1))->v) = (((((struct o7C_int *)(v0_1))->v)) + v0_2);
    v0_2 = ((((struct o80_int *)(v0_1))->v)) == 0;
    if (v0_2) goto L_C021D80;
    (((struct o78_uint *)(v0_1))->v) = ((((struct o7C_int *)(v0_1))->v));
    L_C021D80:;
    v0_2 = (0x12);
    goto L_C021D82;
    L_C021DA4:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021DA4;
    FUN_0c06a062(((((struct o78_int *)(v0_1))->v)), (((((struct o4C_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o78_uint *)(v0_1))->v) = (((((struct o78_int *)(v0_1))->v)) + v0_2);
    v0_3 = ((((struct o80_int *)(v0_1))->v)) == 0;
    v0_2 = (0x13);
    if (v0_3) goto L_C021DD6;
    (((struct o7C_uint *)(v0_1))->v) = ((((struct o78_int *)(v0_1))->v));
    L_C021DD6:;
    (((struct o40_ushort *)(v0_1))->v) = v0_2;
    goto L_C021EF6;
    L_C021DDC:;
    if ((v0_3 == 19)) goto L_C021DE4;
    goto L_C021EF6;
    L_C021DE4:;
    v0_3 = (nlaCheckWaitROMDMA()) == 0;
    if (v0_3) goto L_C021DE4;
    FUN_0c06a062(((((struct o7C_int *)(v0_1))->v)), (((((struct o54_int *)(v0_1))->v)) & R10), v0_2, 0x1);
    (((struct o7C_uint *)(v0_1))->v) = (((((struct o7C_int *)(v0_1))->v)) + v0_2);
    v0_2 = ((((struct o80_int *)(v0_1))->v)) == 0;
    if (v0_2) goto L_C021E14;
    (((struct o78_uint *)(v0_1))->v) = ((((struct o7C_int *)(v0_1))->v));
    goto L_C021E14;
    L_C021BBE:;
    v0_2 = (0xFFFFFFFF);
    goto L_C021D82;
    L_C021B9E:;
    v0_2 = (0x0);
    v0_3 = (0x0);
    goto L_C021BA2;
    L_C021F02:;
    return 0x0;
}

int FUN_0c02e0b2(int a4, int a5, int a6, int a7, float f4)
{
    int stk[16];
    register int t10;
    register float u137;
    register int t197;
    register int t170;
    register int t0;
    register int t5;
    register int t9;
    register float u14;
    register float u25;
    register float u32;
    register int t51;
    register float u94;
    register float u135;
    register float u150;
    register float u151;
    register int t163;
    register int t207;
    register float u117;
    int t13;
    int t68;
    register float u156;
    int t169;

    t0 = (((struct o0_int *)0xC288B60)->v);
    t207 = t0;
    if (t0 == 1) {
        t5 = (((struct o4_int *)0xC288B60)->v);
        t197 = t5;
        if (t5 == 1) {
            t9 = (((struct o0_int *)0xC288E60)->v);
            t10 = (((struct o4_int *)0xC16E0D8)->v);
            if (t9 != 0) {
                switch (t9) {
                case 1:
                    u94 = (((struct oC_float *)0xC16E0D8)->v);
                    (((struct oC_float *)0xC16E0D8)->v) = (u94 + 48.0f);
                    if (!(16.0f > (u94 + 48.0f))) {
                        (((struct oC_float *)0xC16E0D8)->v) = 16.0f;
                        (((struct o8_uint *)0xC16E0D8)->v) = 0xB4;
                        (((struct o0_uint *)0xC288E60)->v) = (((((struct o0_int *)0xC288E60)->v)) + 0x1);
                    }
                    break;
                case 2:
                    if (t10 == 0) {
                        (((struct o8_uint *)0xC16E0D8)->v) = 0xB4;
                    }
                    t51 = (((struct o8_int *)0xC16E0D8)->v);
                    (((struct o8_uint *)0xC16E0D8)->v) = (t51 - 1);
                    if ((int)(t51 - 1) <= 0) {
                        if (((((struct o14_short *)0xC288B60)->v)) != 0) {
                            (((struct o8_uint *)0xC16E0D8)->v) = (((((struct o8_int *)0xC16E0D8)->v)) + 0x1);
                        } else {
                            (((struct o0_uint *)0xC288E60)->v) = (((((struct o0_int *)0xC288E60)->v)) + 0x1);
                        }
                    } else {
                        if ((int)((((struct o8_int *)0xC16E0D8)->v)) < (int)0xA0) {
                            if ((((unsigned short)((((struct o18_short *)0xC288B60)->v)) & 0x80) == 0) && (t68 = (((struct o1A_short *)0xC288B60)->v), ((unsigned short)t68 & 0x80) == 0)) {
                            } else {
                                (((struct o0_uint *)0xC288E60)->v) = 0x3;
                            }
                        } else {
                            if (((unsigned short)((((struct o18_short *)0xC288B60)->v)) & 0x80) != 0) {
                                (((struct o8_uint *)0xC16E0D8)->v) = 0xB4;
                            }
                        }
                    }
                    break;
                case 3:
                    if ((((((struct o0_int *)0xC288E60)->v)) == 1) && (t13 = (((struct o18_short *)0xC288B60)->v), ((unsigned short)t13 & 128) != 0)) {
                        (((struct o0_uint *)0xC288E60)->v) = 0x1;
                    } else {
                        u14 = (((struct oC_float *)0xC16E0D8)->v);
                        (((struct oC_float *)0xC16E0D8)->v) = (u14 - 48.0f);
                        if (!((u14 - 48.0f) > -300.0f)) {
                            (((struct oC_float *)0xC16E0D8)->v) = -300.0f;
                            if (((((struct o4_int *)0xC16E0D8)->v)) == 2) {
                                (((struct o0_uint *)0xC288E60)->v) = 0x4;
                            } else {
                                (((struct o0_uint *)0xC288E60)->v) = 0x0;
                            }
                        }
                    }
                    break;
                case 4:
                    if (t10 == 3) {
                        (((struct o0_uint *)0xC288E60)->v) = 0x5;
                    } else {
                        u25 = (((struct oC_float *)0xC16E0D8)->v);
                        (((struct oC_float *)0xC16E0D8)->v) = (u25 + 48.0f);
                        if (!(320.0f > (u25 + 48.0f))) {
                            (((struct oC_float *)0xC16E0D8)->v) = 320.0f;
                        }
                    }
                    break;
                case 5:
                    u32 = (((struct oC_float *)0xC16E0D8)->v);
                    (((struct oC_float *)0xC16E0D8)->v) = (u32 - 48.0f);
                    if (!((u32 - 48.0f) > -300.0f)) {
                        (((struct oC_float *)0xC16E0D8)->v) = -300.0f;
                        (((struct o0_uint *)0xC288E60)->v) = 0x0;
                    }
                    break;
                }
                if ((int)((((struct o0_int *)0xC288E60)->v)) >= (int)0x4) {
                    pfSetFont(0x0);
                    pfSize((1.0f + 1.0f), (1.0f + 1.0f));
                    u117 = ((pfLength((*(int *)(((((((struct o0_int *)0xC16E0D8)->v)) << 2) + 0xC16E0EC))))) * ((((struct o2C_float *)0xC02E460)->v)));
                    pfLocate((((((struct oC_float *)0xC16E0D8)->v)) - u117), ((((struct o30_float *)0xC02E460)->v)));
                    pfColor(0xFFFFFF7F, 0xFF7F7F00, 0xFFFFFF00, 0xFF7F7F00);
                    t163 = (*(int *)(((((((struct o0_int *)0xC16E0D8)->v)) << 2) + 0xC16E0EC)));
                } else {
                    *(unsigned int *)(((int)stk + 8)) = 0x169;
                    *(float *)(((int)stk + 12)) = ((((struct oC_float *)0xC16E0D8)->v));
                    *(float *)(((int)stk + 16)) = ((((struct o10_float *)0xC16E0D8)->v));
                    *(float *)(((int)stk + 20)) = 0.299999982f;
                    *(float *)(((int)stk + 28)) = 1.0f;
                    *(float *)(((int)stk + 24)) = 1.0f;
                    *(float *)(((int)stk + 36)) = 0.0f;
                    *(float *)(((int)stk + 32)) = 0.0f;
                    *(float *)(((int)stk + 44)) = 1.0f;
                    *(float *)(((int)stk + 40)) = 1.0f;
                    *(unsigned int *)(((int)stk + 48)) = 0x0;
                    *(float *)(((int)stk + 52)) = 1.0f;
                    *(unsigned int *)(((int)stk + 60)) = 0x725;
                    *(unsigned int *)(((int)stk + 56)) = 0x0;
                    nlSprPut((((int)stk + 4) + 0x4));
                    pfSetFont(0x0);
                    pfLocate(((((struct oC_float *)0xC16E0D8)->v)), (((((struct o10_float *)0xC16E0D8)->v)) + 130.0f));
                    pfSize(1.0f, 1.0f);
                    pfColor(0xFFFFFF00, 0xFFFFFF00, 0xFFFFFF00, 0xFFFFFF00);
                    pfPuts((*(int *)(((((((struct o0_int *)0xC16E0D8)->v)) << 2) + 0xC16E0EC))));
                    u135 = (((struct o4_float *)0xC288E60)->v);
                    pfCleanString();
                    u137 = u135;
                    if (0.0f > u135) {
                        u137 = 0.0f;
                    }
                    if (!(10000.0f > u137)) {
                        FUN_0c02dc50((int)(u137 / 10000.0f), 0x0);
                        FUN_0c02dc20(0x2E);
                        *(unsigned int *)(((int)stk + 4)) = (int)(u137 * 0.00999999978f);
                        FUN_0c02dc50(((int)((int)(int)(u137 * 0.00999999978f) % (int)0x64)), 0x2);
                        FUN_0c02dc32(0xC097068);
                    } else {
                        FUN_0c02dc50((int)(u137 * ((((struct o0_float *)0xC02E460)->v))), 0x0);
                        FUN_0c02dc20(0x6D);
                    }
                    u150 = (((struct o10_float *)0xC16E0D8)->v);
                    u151 = (((struct o8_float *)0xC02E460)->v);
                    *(float *)(((int)stk + 0)) = (u150 + u151);
                    u156 = (((((struct oC_float *)0xC16E0D8)->v)) - (pfLength((*(int *)0xC097028))));
                    pfLocate((u156 + ((((struct o14_float *)0xC02E460)->v))), (u150 + u151));
                    pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
                    t163 = (*(int *)0xC097028);
                }
                t197 = (pfPuts(t163));
            } else {
                t170 = 0;
                if (t10 == 2) {
                    (((struct o0_uint *)0xC288E60)->v) = 0x4;
                    t170 = 1;
                } else {
                    if ((t10 == 1) && (t169 = (((struct o18_short *)0xC288B60)->v), ((unsigned short)t169 & 128) != 0)) {
                        (((struct o0_uint *)0xC288E60)->v) = 0x1;
                        t170 = 1;
                    } else if (t10 == 4) {
                        (((struct o0_uint *)0xC288E60)->v) = 0x1;
                        (((struct o4_uint *)0xC16E0D8)->v) = 0x0;
                        t170 = 1;
                    }
                }
                if (t170) {
                    if (((((struct o0_int *)0xC16E0D8)->v)) != a4) {
                        FUN_0c034ec8(a4);
                        (((struct o0_uint *)0xC16E0D8)->v) = a4;
                    }
                    (((struct oC_float *)0xC16E0D8)->v) = -300.0f;
                    (((struct o10_float *)0xC16E0D8)->v) = 128.0f;
                    t197 = 0xC02E228;
                } else {
                    t197 = t10;
                }
            }
        }
        return t197;
    }
    return t207;
}

int FUN_0c02b994(void)
{
    register int t0;
    register int t1;

    t0 = *(volatile int *)0xA0702C00;
    *(volatile unsigned int *)0xA0702C00 = (0x1 | (t0 & 0xFFFE));
    t1 = *(volatile int *)0xA0702C00;
    *(volatile unsigned int *)0xA0702C00 = (t1 & 0xFFFE);
    return (t0 & 0xFFFE);
}
