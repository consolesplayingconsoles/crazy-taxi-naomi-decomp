/* Straight-line functions with calls and guards (batch gen_fp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int CheckAreaGrid(int, int);
int putPlayerCarByView(int);
int putPlayerCar(int);
int FUN_0c022ec4(int);
int exec_CarSound(int);
int FUN_0c023312(int);
int FUN_0c023dd8(int);
int FUN_0c024640(int);
int FUN_0c0247e2(int);
int FUN_0c024a94(int);
int FUN_0c0253c0(int);
int TOANG2(int, float, float);
int FUN_0c02d32c(float);
int ExecEffect(int, int);
int ExecSpark(void);
int getNearLineIndex(int, int, int, int, int);
int FUN_0c03f008(int);
int FUN_0c0610a0(float);
int nlArcTan2(float, float);
float nlCos(int);
float nlSin(int);
extern float _builtin_sqrtf(float);
int carBodyTilt(int);
int carFlipTravelDir(int);
int nlCalcVector(int, int);
float nlInnerProduct(int, int);
int nlOuterProduct(int, int, int);
int nlRotateAX(int);
int nlRotateV(int, int);
float nlScalor(int);
int nlSubVector3op(int, int, int);
int nlUnitMatrix(void);
float nlUnitVectorsd(int, int);
int exec_CarMain(void);
int fcvSolveIK(int a4, int a5, int a6, int a7, int a8);

int exec_CarMain(void)
{
    int stk[1];
    register float u75;
    register float u8;
    register float u9;
    register float u14;
    register float u12;
    register float u17;
    register int t46;
    register float u72;
    register float u73;
    register int t87;
    register int t88;
    register float u90;
    register int t91;
    register int t92;
    register float u94;
    register float u153;
    int t147;
    register float u106;
    register float u98;
    register float u142;
    float u68;
    register float t152;
    register float t162;
    register float u105;
    register float u158;
    int t165;
    float s1;

    nlUnitMatrix();
    FUN_0c0253c0(0xC22C760);
    if ((int)((((struct oC_int *)0xC22CB10)->v)) < (int)0x4) {
        putPlayerCarByView(0x0);
    } else {
        putPlayerCar(0x0);
    }
    FUN_0c03f008(0x5);
    u8 = (((struct o0_float *)0xC288BAC)->v);
    if (u8 > 0.0f) {
        u9 = (0.0399999991f - u8);
        if ((0.0399999991f - u8) > 0.0f) {
            u9 = 0.0f;
        }
        u12 = u9;
        if (u9 > -0.0599999987f) {
            u12 = ((-(u9 * u9)) / 0.0599999987f);
        }
        (((struct o20_ushort *)0xC22C854)->v) = (int)(u12 * 4500.0f);
    } else {
        if (0.0f > u8) {
            u14 = (-0.0399999991f - u8);
            if (0.0f > (-0.0399999991f - u8)) {
                u14 = 0.0f;
            }
            u17 = u14;
            if (0.0599999987f > u14) {
                u17 = ((u14 * u14) / 0.0599999987f);
            }
            (((struct o20_ushort *)0xC22C854)->v) = (int)(u17 * 4500.0f);
        } else {
            (((struct o20_ushort *)0xC22C854)->v) = 0x0;
        }
    }
    if ((int)((((struct o20_short *)0xC22C854)->v)) > (int)0x1100) {
        (((struct o20_ushort *)0xC22C854)->v) = 0x1100;
    }
    if ((int)((((struct o20_short *)0xC22C854)->v)) < (int)0xFFFFEF00) {
        (((struct o20_ushort *)0xC22C854)->v) = 0xFFFFEF00;
    }
    (((struct o24_float *)0xC22C854)->v) = ((((struct o4_float *)0xC288BAC)->v));
    (((struct o24_float *)0xC22C854)->v) = (((((struct o24_float *)0xC22C854)->v)) * 1.19999993f);
    (((struct o24_float *)0xC22C854)->v) = (((((struct o24_float *)0xC22C854)->v)) - 0.199999988f);
    if (0.0f > ((((struct o24_float *)0xC22C854)->v))) {
        (((struct o24_float *)0xC22C854)->v) = 0.0f;
    }
    if (((((struct o24_float *)0xC22C854)->v)) > 1.0f) {
        (((struct o24_float *)0xC22C854)->v) = 1.0f;
    }
    (((struct o28_float *)0xC22C854)->v) = ((((struct o8_float *)0xC288BAC)->v));
    (((struct o28_float *)0xC22C854)->v) = (((((struct o28_float *)0xC22C854)->v)) * 1.29999995f);
    (((struct o28_float *)0xC22C854)->v) = (((((struct o28_float *)0xC22C854)->v)) - 0.299999982f);
    if (0.0f > ((((struct o28_float *)0xC22C854)->v))) {
        (((struct o28_float *)0xC22C854)->v) = 0.0f;
    }
    if (((((struct o28_float *)0xC22C854)->v)) > 1.0f) {
        (((struct o28_float *)0xC22C854)->v) = 1.0f;
    }
    t46 = (((struct o8_int *)0xC22C7AC)->v);
    if ((t46 == 0) || (t46 == 3)) {
        (((struct o30_uint *)0xC22C854)->v) = 0x0;
    }
    if (((((struct o8_int *)0xC22C7AC)->v)) == 1) {
        (((struct o30_uint *)0xC22C854)->v) = 0x1;
        (((struct o8_uint *)0xC22C7AC)->v) = 0x2;
    }
    FUN_0c022ec4(0xC22C760);
    if (((((struct o8_int *)0xC22C7AC)->v)) == 0) {
        (((struct o24_float *)0xC22C854)->v) = (((((struct o24_float *)0xC22C854)->v)) * 0.00999999978f);
    }
    getNearLineIndex(0x0, ((((struct o0_int *)0xC29FA60)->v)), ((((struct o4_int *)0xC29FA60)->v)), 0xC22C7C0, 0xC22C7D8);
    (((struct o18_uint *)0xC22C7AC)->v) = (CheckAreaGrid(0xC22C7D8, ((((struct o18_int *)0xC22C7AC)->v))));
    if ((((((struct o14_int *)0xC22C76C)->v)) & 0x80033FFE) == 0) {
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C7D8) = *(struct mv3 *)(0xC22C760); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C7EC) = *(struct mv3 *)(0xC22C760); }
        if ((((((struct o0_float *)0xC22C76C)->v)) == 0.0f) && (u68 = (((struct o8_float *)0xC22C76C)->v), u68 == 0.0f)) {
            (((struct o0_float *)0xC22C8BC)->v) = 0.0f;
        } else {
            TOANG2(((int)stk + 0), (-((((struct o0_float *)0xC22C76C)->v))), ((((struct o8_float *)0xC22C76C)->v)));
            u72 = (((struct o0_float *)0xC22C76C)->v);
            u73 = (((struct o8_float *)0xC22C76C)->v);
            u75 = (u73 * u73);
            u75 = u75 + u72 * u72;
            if ((((((struct o14_int *)0xC22C76C)->v)) & 0x3FFE) != 0) {
                (((struct o0_ushort *)0xC22C854)->v) = (*(short *)(((int)stk + 0)));
                u105 = _builtin_sqrtf(u75);
                u106 = (_builtin_sqrtf(u75) * 0.974999964f);
            } else {
                if (0.0f > ((((struct o0_float *)0xC22C8BC)->v))) {
                    t87 = *(short *)(((int)stk + 0));
                    t88 = (((struct o0_short *)0xC22C854)->v);
                    u90 = (-(_builtin_sqrtf(u75) * 0.974999964f));
                    if (((int)(unsigned short)(t88 - t87) > (int)0x4000) && ((int)(unsigned short)(t88 - t87) < (int)0xC000)) {
                        u90 = (_builtin_sqrtf(u75) * 0.974999964f);
                    }
                    u98 = u90;
                } else {
                    t91 = *(short *)(((int)stk + 0));
                    t92 = (((struct o0_short *)0xC22C854)->v);
                    u94 = (_builtin_sqrtf(u75) * 0.974999964f);
                    if (((int)(unsigned short)(t92 - t91) > (int)0x4000) && ((int)(unsigned short)(t92 - t91) < (int)0xC000)) {
                        u94 = (-(_builtin_sqrtf(u75) * 0.974999964f));
                    }
                    u98 = u94;
                }
                u105 = 0.0f;
                u106 = u98;
            }
            (((struct o0_float *)0xC22C8BC)->v) = u106;
            (((struct o3C_ushort *)0xC22C8BC)->v) = (int)(((((struct o0_float *)0xC22C7AC)->v)) * 7822.67041f);
            (((struct o4_float *)0xC22C8BC)->v) = ((((((struct o0_float *)0xC22C8BC)->v)) * 3600.0f) / (((((struct o38_float *)0xC22C854)->v)) * 6.28299999f));
        }
        if ((((((struct o14_int *)0xC22C76C)->v)) & 0x80023FFE) != 0) {
            (((struct o0_uint *)0xC22CB10)->v) = 0x0;
        }
        (((struct o8_float *)0xC22C854)->v) = ((nlSin((unsigned short)((((struct o0_short *)0xC22C854)->v)))) * ((((struct o0_float *)0xC22C8BC)->v)));
        (((struct o10_float *)0xC22C854)->v) = ((nlCos((unsigned short)((((struct o0_short *)0xC22C854)->v)))) * ((((struct o0_float *)0xC22C8BC)->v)));
    }
    carFlipTravelDir(0xC22C760);
    FUN_0c024640(0xC22C760);
    carFlipTravelDir(0xC22C760);
    FUN_0c023312(0xC22C760);
    FUN_0c023dd8(0xC22C760);
    FUN_0c0247e2(0xC22C760);
    u142 = (((struct o0_float *)0xC22C8BC)->v);
    s1 = _builtin_fabsf(u142);
    if (!(s1 > 0.049999997f)) {
        (((struct o0_ushort *)0xC22C854)->v) = ((((struct o3A_short *)0xC22C7AC)->v));
    }
    t147 = (((struct o8_int *)0xC22C7AC)->v);
    if ((t147 != 0) && (t147 != 3)) {
        (((struct o8_float *)0xC22C854)->v) = ((nlSin((unsigned short)((((struct o0_short *)0xC22C854)->v)))) * ((((struct o0_float *)0xC22C8BC)->v)));
        t152 = nlCos((unsigned short)((((struct o0_short *)0xC22C854)->v)));
        u153 = (((struct o0_float *)0xC22C8BC)->v);
        (((struct o10_float *)0xC22C854)->v) = (t152 * u153);
        u158 = u153;
    } else {
        (((struct o0_float *)0xC22C8BC)->v) = 0.0f;
        (((struct o10_float *)0xC22C854)->v) = 0.0f;
        (((struct o8_float *)0xC22C854)->v) = 0.0f;
        (((struct o4_float *)0xC22C8BC)->v) = 0.0f;
        (((struct o10_float *)0xC22C8BC)->v) = 0.0f;
        (((struct oC_float *)0xC22C8BC)->v) = 0.0f;
        u158 = s1;
    }
    FUN_0c024a94(0xC22C760);
    carBodyTilt(0xC22C760);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C760) = *(struct mv3 *)(0xC22C7D8); }
    nlSubVector3op(0xC22C76C, 0xC22C7D8, 0xC22C7EC);
    (((struct o4_float *)0xC22C7AC)->v) = 0.0f;
    (((struct o3C_float *)0xC22C76C)->v) = 0.0f;
    { struct mv5 { int w[5]; }; *(struct mv5 *)(0xC22C7EC) = *(struct mv5 *)(0xC22C7D8); }
    t162 = nlScalor(0xC22C76C);
    FUN_0c02d32c(t162);
    if (((*(int *)0xC288B60) == 1) && (t165 = *(int *)0xC2A1EB0, t165 == 0)) {
        exec_CarSound(0xC22C760);
    }
    ExecEffect(0xC22C900, 0xC22C85C);
    return (ExecSpark());
}

int fcvSolveIK(int a4, int a5, int a6, int a7, int a8)
{
    int stk[37];
    register float t6;
    register int t20;
    register float t16;
    register float u21;
    register float u22;
    register float u23;
    register int t33;
    register float t17;
    register int t18;
    register float u24;
    register float u25;
    register float u26;
    register float u27;
    register float u28;
    register float u30;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 12)) = a7;
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0x88 + ((int)stk + 4))) = *(struct mv2 *)(0xC158154); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((0x80 + ((int)stk + 4))) = *(struct mv2 *)(0xC15815C); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 4) + 0x78)) = *(struct mv2 *)(0xC158164); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 4) + 0x70)) = *(struct mv2 *)(0xC15816C); }
    nlCalcVector(0xC158184, (((int)stk + 4) + 0x64));
    nlCalcVector(0xC158190, (((int)stk + 4) + 0x58));
    nlCalcVector(0xC15819C, (((int)stk + 4) + 0x4C));
    nlSubVector3op((((int)stk + 4) + 0x1C), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 16))));
    t6 = nlUnitVectorsd((((int)stk + 4) + 0x1C), (((int)stk + 4) + 0x40));
    nlOuterProduct((((int)stk + 4) + 0x4C), (((int)stk + 4) + 0x40), (((int)stk + 4) + 0x34));
    nlOuterProduct((((int)stk + 4) + 0x40), (((int)stk + 4) + 0x34), (((int)stk + 4) + 0x28));
    *(float *)(((int)stk + 20)) = (nlInnerProduct((((int)stk + 4) + 0x40), (((int)stk + 4) + 0x64)));
    *(float *)(((int)stk + 24)) = (nlInnerProduct((((int)stk + 4) + 0x40), (((int)stk + 4) + 0x58)));
    *(float *)(((int)stk + 28)) = (nlInnerProduct((((int)stk + 4) + 0x40), (((int)stk + 4) + 0x4C)));
    nlRotateV(0xC158184, (((int)stk + 4) + 0x10));
    nlCalcVector(0xC158184, (((int)stk + 4) + 0x40));
    nlCalcVector(0xC158190, (((int)stk + 4) + 0x34));
    nlCalcVector(0xC15819C, (((int)stk + 4) + 0x28));
    t16 = nlInnerProduct((((int)stk + 4) + 0x4C), (((int)stk + 4) + 0x28));
    *(float *)(((int)stk + 0)) = t16;
    t17 = nlInnerProduct((((int)stk + 0) + 0x5C), (((int)stk + 0) + 0x2C));
    t18 = nlArcTan2(t17, t16);
    nlRotateAX((-t18));
    t20 = *(int *)(((int)stk + 8));
    u21 = *(float *)((((((int)stk + 4) + 0x78) + (t20 << 2)) + 0x0));
    u22 = *(float *)((((((int)stk + 4) + 0x70) + (t20 << 2)) + 0x0));
    u23 = *(float *)((((0x88 + ((int)stk + 4)) + (t20 << 2)) + 0x0));
    u24 = (t6 * t6);
    u25 = (u21 - u22);
    u26 = (t6 * t6);
    u27 = (u23 * t6);
    u28 = (u26 - u22);
    u30 = ((*(float *)((((t20 << 2) + (0x80 + ((int)stk + 4))) + 0x0))) * u23);
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (FUN_0c0610a0(((u25 + u24) / (u27 * (1.0f + 1.0f)))));
    t33 = FUN_0c0610a0(((u28 - u21) / (u30 * (1.0f + 1.0f))));
    *(unsigned int *)((a8 + 0x0)) = (-t33);
    return (-t33);
}
