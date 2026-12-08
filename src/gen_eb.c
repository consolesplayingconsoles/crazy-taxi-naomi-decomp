/* Straight-line functions with calls and guards (batch gen_eb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int CalcShadow4Normal(int, int);
int SetCameraMode(int);
int camSetEye(int, int);
int SetCameraPosVelocity(int);
int SetCameraPosRatio(float, float);
int camSetTarget(int, int);
float FUN_0c029f4c(void);
int pfSetFont(int);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
int GetCollision2D(int, float);
int CheckColliWall(int, float);
int FUN_0c031ea2(int);
int FUN_0c03352e(void);
int Psg_Init(int, int, int);
int Sound_Request(int, int);
int nlArcTan2(float, float);
int nlRand(void);
int FUN_0c0625e0(int);
int FUN_0c0656d0(float);
int nlObjPutUseViewMatrix(int);
int nlSprPut(int);
int GetCollision(int, int, float, float);
int GetRotVec(int);
int HomingAngle1(int, int, float);
int MultiRot4Vec(int);
int Psg_SetPosPtrSet(int, int);
int ResetFadeColor(void);
int camSetAngles(int, int, int, int);
int dbg_set_cursor_cell(int, int);
int nlAddVector(int, int);
int nlAddVector3op(int, int, int);
extern int nlCalcPoint();
int nlCalcVector(int, int);
int nlCloseEvent(int);
float nlInnerProduct(int, int);
float nlLength(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlOuterProduct(int, int, int);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlProjectScreen3D(int, int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlQuickInvertMatrix(void);
float nlRandom(void);
int nlRotate(int, int);
int nlRotateAX(int);
int nlRotateAY(int);
int nlScale(float, float, float);
int nlScaleVector(int, int, float);
float nlScalor(int);
int nlSubVector(int, int);
int nlSubVector3op(int, int, int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
float nlUnitVector(int);
float pfLength(int);
int psgFrame(int, int, int, int);
int pfPuts(int);
int MoveHelicopter(int a4);
int FUN_0c05ded8(int a4, float f4);
int FUN_0c046596(void);
int FUN_0c047f10(int a4);
float FUN_0c0284a8(void);
int FUN_0c02a2bc(void);

int MoveHelicopter(int a4)
{
    int stk[6];
    register int t79;
    register float u24;
    register int t67;
    register float u119;
    register float t3;
    register float u5;
    register float u35;
    register float t44;
    register int t66;
    register int t69;
    register float u94;
    register float t121;
    register int t129;
    register float u23;
    register float t26;
    int t123;

    nlScaleVector((((int)stk + 0) + 0xC), (a4 + 0x20), 120.0f);
    nlAddVector((((int)stk + 0) + 0xC), (a4 + 0x14));
    nlSubVector3op((((int)stk + 0) + 0xC), 0xC28D7D8, (((int)stk + 0) + 0xC));
    *(float *)(((int)stk + 16)) = 0.0f;
    t3 = nlUnitVector((((int)stk + 0) + 0xC));
    u5 = (((struct o0_float *)0xC28D7DC)->v);
    if (u5 > ((((struct o18_float *)(a4))->v))) {
        (((struct o50_float *)(a4))->v) = (((((struct o50_float *)(a4))->v)) + 0.00499999989f);
    } else {
        if (((((struct o18_float *)(a4))->v)) > (u5 + 50.0f)) {
            (((struct o50_float *)(a4))->v) = (((((struct o50_float *)(a4))->v)) - 0.00499999989f);
        }
    }
    u23 = ((-((((struct o50_float *)(a4))->v))) + 0.166666597f);
    u24 = ((((struct o50_float *)(a4))->v));
    u24 = u24 + 0.099999994f * u23;
    (((struct o50_float *)(a4))->v) = u24;
    if (0.0f > u24) {
        (((struct o50_float *)(a4))->v) = 0.0f;
    }
    u35 = t3;
    if (t3 > 500.0f) {
        t26 = nlInnerProduct((((int)stk + 0) + 0xC), (a4 + 0x2C));
        if (t26 > 0.699999988f) {
            nlAddVector((a4 + 0x20), (a4 + 0x2C));
        }
        (((struct o50_float *)(a4))->v) = (((((struct o50_float *)(a4))->v)) + 0.00499999989f);
        u35 = 500.0f;
    }
    nlScaleVector((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC), (u35 * 0.00199999986f));
    nlAddVector((((int)stk + 0) + 0xC), 0xC099CDC);
    nlSubVector((((int)stk + 0) + 0xC), (a4 + 0x38));
    nlOuterProduct((a4 + 0x38), (((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
    t44 = nlScalor((((int)stk + 0) + 0xC));
    nlPushUnitMatrix();
    nlTranslateV((a4 + 0x14));
    if (t44 > 0.0f) {
        nlRotate((((int)stk + 0) + 0xC), (int)(t44 * 50.0f));
    }
    MultiRot4Vec((a4 + 0x2C));
    nlRotateAY(((((struct o58_int *)(a4))->v)));
    nlObjPutUseViewMatrix(0xCBCB4F8);
    GetRotVec((a4 + 0x2C));
    nlPushMatrix(0x0);
    nlQuickInvertMatrix();
    nlCalcPoint(0xC28D7E4, (((int)stk + 0) + 0xC));
    nlPopMatrix(0x1);
    nlRotateAY(((((struct o54_int *)(a4))->v)));
    nlObjPutUseViewMatrix(0xCBCCF30);
    nlPopMatrix(0x1);
    t66 = nlArcTan2((-(*(float *)(((int)stk + 12)))), (*(float *)(((int)stk + 20))));
    t67 = t66;
    if ((int)(short)t66 > (int)0x1000) {
        t67 = 0x1000;
    }
    t69 = t67;
    if ((int)(short)t67 < (int)0xFFFFF000) {
        t69 = 0xFFFFF000;
    }
    (((struct o58_uint *)(a4))->v) = (((((struct o58_int *)(a4))->v)) - ((int)(short)t69 >> 10));
    (((struct o58_uint *)(a4))->v) = (int)((float)((((struct o58_int *)(a4))->v)) * 0.979999959f);
    nlScaleVector((a4 + 0x20), (a4 + 0x20), 0.979999959f);
    (((struct o24_float *)(a4))->v) = (((((struct o24_float *)(a4))->v)) - 0.166666597f);
    nlScaleVector((((int)stk + 0) + 0xC), (a4 + 0x38), ((((struct o50_float *)(a4))->v)));
    nlAddVector((a4 + 0x20), (((int)stk + 0) + 0xC));
    nlAddVector((a4 + 0x14), (a4 + 0x20));
    t79 = GetCollision2D((a4 + 0x14), 40.0f);
    if ((*(int *)((t79 + 0x1C))) != -1) {
        if ((((((struct o18_float *)(t79))->v)) + 100.0f) > ((((struct o18_float *)(a4))->v))) {
            (((struct o50_float *)(a4))->v) = (((((struct o50_float *)(a4))->v)) + 0.00999999978f);
        }
        if (((((struct o18_float *)(t79))->v)) > (((((struct o18_float *)(a4))->v)) + -15.0f)) {
            (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(t79))->v)) + 15.0f);
            if (0.0f > ((((struct o24_float *)(a4))->v))) {
                u94 = ((((struct o24_float *)(a4))->v));
                u94 *= -0.599999964f;
                (((struct o24_float *)(a4))->v) = u94;
            }
            nlScaleVector((a4 + 0x20), (a4 + 0x20), 0.899999976f);
        }
        CalcShadow4Normal(((int)stk + 0), (t79 + 0xC));
        nlPushUnitMatrix();
        nlTranslateV(t79);
        FUN_0c031ea2(((int)stk + 0));
        nlScale(20.0f, 20.0f, 20.0f);
        nlTranslate(0.0f, 0.099999994f, 0.0f);
        FUN_0c0656d0(20.0f);
        nlObjPutUseViewMatrix(0xD0967E0);
        nlPopMatrix(0x1);
    }
    u119 = 8225.0f;
    u119 = u119 + 1000.0f * ((((struct o50_float *)(a4))->v));
    (((struct o54_uint *)(a4))->v) = (int)((float)((((struct o54_int *)(a4))->v)) + u119);
    t121 = nlLength((a4 + 0x14), 0xC22C7D8);
    if ((t121 > ((((struct o0_float *)0xC033078)->v))) && (t123 = (((struct o18_int *)0xC28D7DC)->v), t123 != 0)) {
        Sound_Request(0x90CA9, 0x0);
    }
    t129 = 0xC033088;
    if (t121 > ((((struct o10_float *)0xC033078)->v))) {
        t129 = nlCloseEvent(a4);
        (((struct o14_uint *)0xC28D7DC)->v) = 0x0;
    }
    return t129;
}

int FUN_0c05ded8(int a4, float f4)
{
    int stk[22];
    int t0;
    register int t2;
    register int t1;
    register int t3;
    register float u6;
    register float u5;
    register float u7;
    register float u4;
    register float u93;
    register float u117;
    register int t46;
    register float u185;
    register float u186;
    register float u187;
    register int t27;
    register float u45;
    register float u136;
    register float u137;
    register int t47;
    register int t184;
    register float u55;
    register float u56;
    register int t20;
    register float u21;
    register float u22;
    int t33;
    register int t43;
    register float u44;
    register float u34;
    register float u35;
    register float u39;
    register float u40;
    register int t135;
    register float u103;
    register float u104;
    register float u129;
    register float u130;
    register float u178;
    register float u179;
    register float u173;

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0xC22C760;
    t0 = 0xC05E014;
    t1 = a4;
    t3 = 0x0;
    u7 = f4;
    for (;;) {
        if ((*(int *)((((short)((((t3 << 2) << 1) + t3) << 2) + 0xC2A84DC) + 0x18))) == 0) {
            if ((int)(*(int *)(((int)stk + 4))) >= (int)0x5) {
                u55 = u4;
                u56 = u7;
            } else {
                t0 = (nlPushUnitMatrix());
                t0 = (nlRand());
                t1 = t0;
                t1 = (t1 & 0x3FFF);
                *(unsigned int *)(((int)stk + 8)) = t0;
                t1 = (t1 - 8192);
                t0 = (nlRotateAY(t1));
                t0 = (nlRand());
                t0 = (t0 & 0x3FFF);
                t1 = 0xFFFFE000;
                t1 = (t1 + t0);
                t0 = (nlRotateAX(t1));
                t1 = 0xC2A7520;
                t0 = (nlCalcVector(t1, (((int)stk + 0) + 0xC)));
                t2 = t3;
                t2 = (t2 << 2);
                t0 = 0x120;
                t2 = (t2 << 1);
                t2 = (t2 + t3);
                t2 = (t2 << 2);
                t2 = (short)t2;
                if (((*(int *)(((*(int *)(((int)stk + 0))) + t0))) == 0) && (t0 = 0xC05E2F0, t20 = *(int *)(((int)stk + 0)), u21 = *(float *)((t0 + 0x0)), u6 = u21, t0 = 0x15C, u22 = *(float *)((t20 + t0)), u5 = u22, u6 > u5)) {
                    t1 = ((int)stk + 0);
                    u7 = -50.0f;
                    t1 = (t1 + 0xC);
                    t0 = (nlScaleVector(t1, (((int)stk + 0) + 0xC), u7));
                    t27 = 0xC22D790;
                } else {
                    t0 = 0xC05E2FC;
                    u7 = (*(float *)((t0 + 0x0)));
                    t1 = ((int)stk + 0);
                    t1 = (t1 + 0xC);
                    t0 = (nlScaleVector(t1, (((int)stk + 0) + 0xC), u7));
                    t27 = ((*(int *)(((int)stk + 0))) + 0x78);
                }
                t1 = t2;
                t1 = (t1 + 0xC2A84DC);
                t0 = (nlAddVector3op(t1, t27, (((int)stk + 0) + 0xC)));
                t1 = 0x1;
                t0 = (nlPopMatrix(t1));
                t0 = 0x4;
                u6 = (*(float *)(((t2 + 0xC2A84DC) + t0)));
                if (u6 > -1240.0f) {
                    *(float *)(((t2 + 0xC2A84DC) + t0)) = -1240.0f;
                    u45 = u6;
                } else {
                    t1 = t2;
                    u7 = 0.0f;
                    t1 = (t1 + 0xC2A84DC);
                    t0 = (GetCollision2D(t1, u7));
                    t1 = t0;
                    t0 = (*(int *)((t1 + 0x1C)));
                    if ((t0 != -1) && (t33 = (t0 == -1), t0 = 0x4, u34 = *(float *)((t1 + t0)), u6 = u34, u35 = *(float *)(((t2 + 0xC2A84DC) + t0)), u5 = u35, u6 > u5)) {
                        u6 = (*(float *)((t1 + t0)));
                        u6 = (u6 + 2.5f);
                        *(float *)(((t2 + 0xC2A84DC) + t0)) = u6;
                        u39 = u5;
                        u40 = u6;
                    }
                    t43 = t1;
                    u44 = u39;
                    u45 = u40;
                }
                t46 = *(int *)(((int)stk + 8));
                u5 = u44;
                u6 = u45;
                t1 = t43;
                t1 = t2;
                t0 = 0xC1AA320;
                t1 = (t1 + 0xC2A84DC);
                *(unsigned int *)((t1 + 0x10)) = (unsigned short)t46;
                *(unsigned int *)((t1 + 0xC)) = (unsigned short)t46;
                t47 = *(int *)((t0 + 0x0));
                t0 = 0x7;
                t0 = ((int)((unsigned int)t47 % (unsigned int)t0));
                t0 = (t0 << 2);
                *(unsigned int *)((t1 + 0x18)) = (*(int *)((0xC1AA304 + t0)));
                *(unsigned int *)((t1 + 0x1C)) = 0x0;
                *(unsigned int *)((t1 + 0x20)) = 0x0;
                *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
                t0 = (*(int *)0xC1AA320);
                t0 = (t0 + 0x1);
                *(unsigned int *)0xC1AA320 = t0;
            }
            t184 = t1;
            u185 = u55;
            u186 = u5;
            u187 = u56;
        } else {
            t0 = (nlPushUnitMatrix());
            t2 = t3;
            t2 = (t2 << 2);
            t2 = (t2 << 1);
            t2 = (t2 + t3);
            t2 = (t2 << 2);
            t2 = (short)t2;
            t2 = (t2 + 0xC2A84DC);
            t1 = t2;
            t0 = (nlTranslateV(t1));
            t1 = (*(int *)((t2 + 0xC)));
            t0 = (nlRotateAY(t1));
            t1 = (*(int *)((t2 + 0x18)));
            t0 = (nlObjPutUseViewMatrix(t1));
            t1 = 0x1;
            t0 = (nlPopMatrix(t1));
            t0 = (*(int *)((t2 + 0x1C)));
            if (t0 != 0) {
                if (t0 != 1) {
                } else {
                    t0 = t3;
                    t0 = (t0 << 2);
                    t0 = (t0 << 1);
                    t0 = (t0 + t3);
                    t0 = (t0 << 2);
                    t0 = (short)t0;
                    t0 = (t0 + 0xC2A84DC);
                    t0 = (*(int *)((t0 + 0x20)));
                    if (t0 == 1) {
                        t2 = t3;
                        t2 = (t2 << 2);
                        t2 = (t2 << 1);
                        t2 = (t2 + t3);
                        t2 = (t2 << 2);
                        t2 = (short)t2;
                        t2 = (t2 + 0xC2A84DC);
                        t0 = (nlRand());
                        t0 = (t0 & ((*(int *)((t2 + 0xC))) + 0x3FFF));
                        *(unsigned int *)((t2 + 0x10)) = t0;
                    }
                    t2 = t3;
                    t2 = (t2 << 2);
                    t2 = (t2 << 1);
                    t2 = (t2 + t3);
                    t2 = (t2 << 2);
                    t2 = (short)t2;
                    t2 = (t2 + 0xC2A84DC);
                    t1 = (*(int *)((t2 + 0x10)));
                    t0 = 0xC05E16C;
                    u7 = (*(float *)((t0 + 0x0)));
                    t0 = (HomingAngle1(t1, (t2 + 0xC), u7));
                    t0 = (nlPushUnitMatrix());
                    t1 = (*(int *)((t2 + 0xC)));
                    t0 = (nlRotateAY(t1));
                    t1 = 0xC15819C;
                    t0 = (nlCalcVector(t1, (((int)stk + 0) + 0xC)));
                    t1 = 0x1;
                    t0 = (nlPopMatrix(t1));
                    t0 = 0x14;
                    u7 = (*(float *)((t2 + t0)));
                    t1 = ((int)stk + 0);
                    t1 = (t1 + 0xC);
                    t0 = (nlScaleVector(t1, (((int)stk + 0) + 0xC), u7));
                    t1 = t2;
                    t0 = (nlAddVector(t1, (((int)stk + 0) + 0xC)));
                    t0 = 0x14;
                    u6 = (*(float *)(((t0 + t2) + 0x0)));
                    u5 = (*(float *)((t2 + t0)));
                    u6 = (-u6);
                    u6 = (u6 + 0.5f);
                    u93 = u5;
                    u93 = u93 + 0.0749999955f * u6;
                    u5 = u93;
                    *(float *)((t2 + t0)) = u5;
                    if ((int)(*(int *)((t2 + 0x20))) > (int)0x1E) {
                        t1 = t3;
                        t1 = (t1 << 2);
                        t1 = (t1 << 1);
                        t1 = (t1 + t3);
                        t1 = (t1 << 2);
                        t1 = (short)t1;
                        t1 = (t1 + 0xC2A84DC);
                        *(unsigned int *)((t1 + 0x1C)) = 0x0;
                        *(unsigned int *)((t1 + 0x20)) = 0x0;
                        t135 = t1;
                    }
                    u103 = u5;
                    u104 = u6;
                }
                u136 = u103;
                u137 = u104;
            } else {
                t0 = (nlPushUnitMatrix());
                t2 = t3;
                t2 = (t2 << 2);
                t2 = (t2 << 1);
                t2 = (t2 + t3);
                t2 = (t2 << 2);
                t2 = (short)t2;
                t2 = (t2 + 0xC2A84DC);
                t1 = (*(int *)((t2 + 0xC)));
                t0 = (nlRotateAY(t1));
                t1 = 0xC15819C;
                t0 = (nlCalcVector(t1, (((int)stk + 0) + 0xC)));
                t1 = 0x1;
                t0 = (nlPopMatrix(t1));
                t0 = 0x14;
                u7 = (*(float *)((t2 + t0)));
                t1 = ((int)stk + 0);
                t1 = (t1 + 0xC);
                t0 = (nlScaleVector(t1, (((int)stk + 0) + 0xC), u7));
                t1 = t2;
                t0 = (nlAddVector(t1, (((int)stk + 0) + 0xC)));
                t0 = 0x14;
                u6 = (*(float *)(((t0 + t2) + 0x0)));
                u5 = (*(float *)((t2 + t0)));
                u6 = (-u6);
                u6 = (u6 + 0.199999988f);
                u117 = u5;
                u117 = u117 + 0.0749999955f * u6;
                u5 = u117;
                *(float *)((t2 + t0)) = u5;
                if ((int)(*(int *)((t2 + 0x20))) <= (int)0x3C) {
                    u129 = u5;
                    u130 = u6;
                } else {
                    t0 = (nlRand());
                    if ((t0 & 1) != 0) {
                        *(unsigned int *)((((short)((((t3 << 2) << 1) + t3) << 2) + 0xC2A84DC) + 0x1C)) = 0x1;
                    }
                    *(unsigned int *)((((short)((((t3 << 2) << 1) + t3) << 2) + 0xC2A84DC) + 0x20)) = 0x0;
                }
                u136 = u129;
                u137 = u130;
            }
            u5 = u136;
            u6 = u137;
            t2 = t3;
            t1 = t135;
            t2 = (t2 << 2);
            t2 = (t2 << 1);
            t2 = (t2 + t3);
            t2 = (t2 << 2);
            t2 = (short)t2;
            t2 = (t2 + 0xC2A84DC);
            *(unsigned int *)((t2 + 0x20)) = ((*(int *)((t2 + 0x20))) + 0x1);
            t1 = t2;
            t0 = (nlProjectScreen3D(t1, (((int)stk + 0) + 0xC)));
            t0 = 0x14;
            u7 = (*(float *)((((int)stk + 0) + t0)));
            t0 = 0xC05E190;
            u6 = (*(float *)((t0 + 0x0)));
            if (!(u6 > u7)) {
                t0 = 0xC05E194;
                u5 = (*(float *)((t0 + 0x0)));
                if (!(u7 > u5)) {
                    t0 = 0xC05E198;
                    u4 = (*(float *)((t0 + 0x0)));
                    t0 = 0xC;
                    if (!(u4 > (*(float *)((((int)stk + 0) + t0))))) {
                        t0 = 0xC05E19C;
                        u6 = (*(float *)((t0 + 0x0)));
                        t0 = 0xC;
                        if (!((*(float *)((((int)stk + 0) + t0))) > u6)) {
                        } else {
                            *(unsigned int *)((((short)((((t3 << 2) << 1) + t3) << 2) + 0xC2A84DC) + 0x18)) = 0x0;
                        }
                    } else {
                        *(unsigned int *)((((short)((((t3 << 2) << 1) + t3) << 2) + 0xC2A84DC) + 0x18)) = 0x0;
                    }
                    u173 = u4;
                } else {
                    *(unsigned int *)((((short)((((t3 << 2) << 1) + t3) << 2) + 0xC2A84DC) + 0x18)) = 0x0;
                }
                u178 = u173;
                u179 = u5;
            } else {
                *(unsigned int *)((((short)((((t3 << 2) << 1) + t3) << 2) + 0xC2A84DC) + 0x18)) = 0x0;
            }
            u185 = u178;
            u186 = u179;
            u187 = u7;
        }
        u4 = u185;
        u5 = u186;
        u7 = u187;
        t1 = t184;
        t3 = (t3 + 0x1);
        if ((int)t3 < (int)0x1E) continue;
        break;
    }
    return t0;
}

int FUN_0c046596(void)
{
    int stk[1];
    register float u6;
    register float u11;
    register float u2;
    register float u13;
    register int t52;
    register int t75;
    register float u85;
    register float u88;
    register float u5;
    register float u33;
    register float u39;
    register float u45;

    (((struct o34_uint *)0xC2A53EC)->v) = 0x6;
    (((struct o0_uint *)0xC2A53EC)->v) = 0x50;
    (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = 532.0f;
    u2 = 0.199999988f;
    if (0.199999988f > ((((struct o0_float *)0xC2A5D94)->v))) {
    } else {
        u2 = ((((struct o0_float *)0xC2A5D94)->v));
    }
    u5 = (u2 + -0.199999988f);
    u6 = (float)((*(int *)0xC2A5E7C) - 4);
    u6 = u6 + 20.0f * u5;
    (((struct o8_float *)0xC2A53EC)->v) = u6;
    (((struct oC_float *)0xC2A53EC)->v) = 0.049999997f;
    (((struct o10_float *)0xC2A53EC)->v) = 10.0f;
    u11 = 0.0f;
    if (0.0f > ((((struct o0_float *)0xC2A5D94)->v))) {
    } else {
        u11 = (((((struct o0_float *)0xC2A5D94)->v)) * 5.0f);
    }
    u13 = u11;
    if (u11 > 1.0f) {
        u13 = 1.0f;
    }
    (((struct o14_float *)0xC2A53EC)->v) = (u13 * (1.0f + 1.0f));
    (((struct o2C_float *)0xC2A53EC)->v) = 0.699999988f;
    nlSprPut(0xC2A53EC);
    (((struct o28_uint *)0xC2A53EC)->v) = 0x0;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o14_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o2C_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o8_float *)0xC2A53EC)->v) = (float)((*(int *)0xC2A5E7C) + 0x2);
    (((struct o1C_float *)0xC2A53EC)->v) = 0.0f;
    if (((((struct o4_int *)0xC2A5D94)->v)) != 0) {
        (((struct o24_float *)0xC2A53EC)->v) = 1.0f;
        (((struct o4_float *)0xC2A53EC)->v) = 532.0f;
        (((struct o34_uint *)0xC2A53EC)->v) = 0xB;
        (((struct o0_uint *)0xC2A53EC)->v) = (*(int *)(((((((struct o24_int *)0xC2A5D94)->v)) << 2) + 0xC19A068)));
        (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
        (((struct o20_float *)0xC2A53EC)->v) = ((float)((((struct o4_int *)0xC2A5D94)->v)) * 0.049999997f);
        (((struct o10_float *)0xC2A53EC)->v) = ((float)((((struct o4_int *)0xC2A5D94)->v)) * 0.049999997f);
        (((struct o2C_float *)0xC2A53EC)->v) = 1.0f;
        (((struct oC_float *)0xC2A53EC)->v) = 0.099999994f;
        (((struct o28_uint *)0xC2A53EC)->v) = 0x0;
        nlSprPut(0xC2A53EC);
        if (0.0f > ((((struct o0_float *)0xC2A5D94)->v))) {
            *(float *)(((int)stk + 0)) = 0.0f;
        } else {
            *(float *)(((int)stk + 0)) = (((((struct o0_float *)0xC2A5D94)->v)) * 16.0f);
        }
        (((struct o0_uint *)0xC2A53EC)->v) = (*(int *)((((*(int *)0xC2A5FAC) << 2) + 0xC19A074)));
        u33 = ((float)(*(int *)0xC2A5E7C) + (*(float *)(((int)stk + 0))));
        (((struct o8_float *)0xC2A53EC)->v) = (u33 + 19.0f);
        nlSprPut(0xC2A53EC);
        (((struct o0_uint *)0xC2A53EC)->v) = (*(int *)(((((((struct o24_int *)0xC2A5D94)->v)) << 2) + 0xC19A068)));
        (((struct o34_uint *)0xC2A53EC)->v) = 0x9;
        (((struct o8_float *)0xC2A53EC)->v) = (float)((*(int *)0xC2A5E7C) + 0x2);
        u39 = ((float)((((struct o4_int *)0xC2A5D94)->v)) * 0.049999997f);
        (((struct o18_float *)0xC2A53EC)->v) = (1.0f - u39);
        (((struct o4_float *)0xC2A53EC)->v) = 532.0f;
        (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
        nlSprPut(0xC2A53EC);
        (((struct o0_uint *)0xC2A53EC)->v) = (*(int *)((((*(int *)0xC2A5FAC) << 2) + 0xC19A074)));
        u45 = ((float)(*(int *)0xC2A5E7C) + (*(float *)(((int)stk + 0))));
        (((struct o8_float *)0xC2A53EC)->v) = (u45 + 19.0f);
        nlSprPut(0xC2A53EC);
        (((struct oC_float *)0xC2A53EC)->v) = 0.199999988f;
    }
    (((struct o4_float *)0xC2A53EC)->v) = 532.0f;
    (((struct o8_float *)0xC2A53EC)->v) = (float)((*(int *)0xC2A5E7C) + 0x2);
    (((struct o34_uint *)0xC2A53EC)->v) = 0x6;
    (((struct o1C_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o28_uint *)0xC2A53EC)->v) = 0x0;
    t52 = (((struct o2C_int *)0xC2A5D94)->v);
    if (t52 == 0) {
        (((struct o14_float *)0xC2A53EC)->v) = 0.0f;
    } else {
        if (t52 == 1) {
            if (!(0.0f > ((((struct o0_float *)0xC2A5D94)->v)))) {
                (((struct o14_float *)0xC2A53EC)->v) = ((((struct o0_float *)0xC2A5D94)->v));
                (((struct o1C_float *)0xC2A53EC)->v) = (1.0f - ((((struct o0_float *)0xC2A5D94)->v)));
                (((struct o24_float *)0xC2A53EC)->v) = 1.0f;
            } else {
                (((struct o14_float *)0xC2A53EC)->v) = 0.0f;
                (((struct o1C_float *)0xC2A53EC)->v) = 0.0f;
                (((struct o24_float *)0xC2A53EC)->v) = 0.0f;
            }
        } else {
            (((struct o14_float *)0xC2A53EC)->v) = 1.0f;
            (((struct o24_float *)0xC2A53EC)->v) = 1.0f;
        }
    }
    (((struct o34_uint *)0xC2A53EC)->v) = 0x2006;
    (((struct o0_uint *)0xC2A53EC)->v) = 0x14C;
    (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = ((((struct o0_float *)0xC046958)->v));
    (((struct o8_float *)0xC2A53EC)->v) = (float)((*(int *)0xC2A5E7C) + 0xB);
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    nlSprPut(0xC2A53EC);
    t75 = 0x159;
    if ((int)(*(int *)(((*(int *)0xC2A4DF8) + 0x0))) >= (int)0x186A0) {
        t75 = 0x14B;
    }
    (((struct o0_uint *)0xC2A53EC)->v) = t75;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = ((((struct o10_float *)0xC046958)->v));
    (((struct o8_float *)0xC2A53EC)->v) = (float)((*(int *)0xC2A5E7C) + 0xB);
    nlSprPut(0xC2A53EC);
    (((struct o0_uint *)0xC2A53EC)->v) = 0x14D;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = ((((struct o14_float *)0xC046958)->v));
    (((struct o8_float *)0xC2A53EC)->v) = (float)((*(int *)0xC2A5E7C) + 0xB);
    nlSprPut(0xC2A53EC);
    (((struct o0_uint *)0xC2A53EC)->v) = 0x18;
    (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o24_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = ((((struct o18_float *)0xC046958)->v));
    (((struct o8_float *)0xC2A53EC)->v) = (float)((*(int *)0xC2A5E7C) + 0xB);
    u85 = (((struct o1C_float *)0xC046958)->v);
    (((struct oC_float *)0xC2A53EC)->v) = u85;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    if (!(0.0f > ((((struct o0_float *)0xC2A5D94)->v)))) {
        u88 = (((struct o20_float *)0xC046958)->v);
        (((struct o14_float *)0xC2A53EC)->v) = (((((struct o0_float *)0xC2A5D94)->v)) * u88);
        (((struct o1C_float *)0xC2A53EC)->v) = ((1.0f - ((((struct o0_float *)0xC2A5D94)->v))) * u88);
        (((struct o24_float *)0xC2A53EC)->v) = 1.0f;
    }
    nlSprPut(0xC2A53EC);
    (((struct o34_uint *)0xC2A53EC)->v) = 0xE;
    (((struct o18_float *)0xC2A53EC)->v) = 0.0f;
    (((struct o20_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o4_float *)0xC2A53EC)->v) = ((((struct o24_float *)0xC046958)->v));
    (((struct o8_float *)0xC2A53EC)->v) = (float)((*(int *)0xC2A5E7C) + 0xB);
    (((struct oC_float *)0xC2A53EC)->v) = u85;
    (((struct o10_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o28_uint *)0xC2A53EC)->v) = 0x8000;
    nlSprPut(0xC2A53EC);
    (((struct o34_uint *)0xC2A53EC)->v) = 0x6;
    (((struct o28_uint *)0xC2A53EC)->v) = 0x0;
    (((struct o14_float *)0xC2A53EC)->v) = 1.0f;
    (((struct o24_float *)0xC2A53EC)->v) = 1.0f;
    return 0x24;
}

int FUN_0c047f10(int a4)
{
    int stk[8];
    register int t94;
    register float u16;
    register float u34;
    register float u52;
    register float u70;
    register int t5;
    register float u11;
    register float u27;
    register float u28;
    register float u30;
    register float u45;
    register float u46;
    register float u48;
    register float u63;
    register float u64;
    register float u66;
    register int t133;
    int t111;

    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x14)) = *(struct mv3 *)(0xC14C214); }
    if ((int)(*(int *)((a4 + 0x20))) >= (int)0x50) {
        (((struct o4_uint *)0xC2A62BC)->v) = 0x63;
        t133 = nlCloseEvent(a4);
        (((struct o0_uint *)0xC2A62BC)->v) = 0x0;
    } else {
        pfSetFont(0x0);
        pfColor(0xFFFFAA00, 0xFFFFFF00, 0xFFFFAA00, 0xFFFFFF00);
        pfSize(1.0f, 1.0f);
        t5 = *(int *)((a4 + 0x18));
        switch (t5) {
        case 0:
            *(float *)(((int)stk + 12)) = (pfLength(0xC14C220));
            if (((((struct o4_int *)0xC2A62BC)->v)) != (*(int *)((a4 + 0x18)))) {
                u63 = (-((*(float *)(((int)stk + 12))) * 0.5f));
                u64 = (u63 + ((((struct o14_float *)(a4))->v)));
                u70 = (u64 + 530.0f);
            } else {
                u66 = ((*(float *)(((int)stk + 12))) * 0.5f);
                u70 = (530.0f - u66);
            }
            pfLocate(u70, 136.0f);
            pfPuts(0xC14C220);
            break;
        case 1:
            *(float *)(((int)stk + 8)) = (pfLength(0xC14C230));
            if (((((struct o4_int *)0xC2A62BC)->v)) != (*(int *)((a4 + 0x18)))) {
                u45 = (-((*(float *)(((int)stk + 8))) * 0.5f));
                u46 = (u45 + ((((struct o14_float *)(a4))->v)));
                u52 = (u46 + 530.0f);
            } else {
                u48 = ((*(float *)(((int)stk + 8))) * 0.5f);
                u52 = (530.0f - u48);
            }
            pfLocate(u52, 136.0f);
            pfPuts(0xC14C23C);
            break;
        case 2:
            *(float *)(((int)stk + 4)) = (pfLength(0xC14C24C));
            if (((((struct o4_int *)0xC2A62BC)->v)) != (*(int *)((a4 + 0x18)))) {
                u27 = (-((*(float *)(((int)stk + 4))) * 0.5f));
                u28 = (u27 + ((((struct o14_float *)(a4))->v)));
                u34 = (u28 + 530.0f);
            } else {
                u30 = ((*(float *)(((int)stk + 4))) * 0.5f);
                u34 = (530.0f - u30);
            }
            pfLocate(u34, 136.0f);
            pfPuts(0xC14C25C);
            break;
        case 3:
            *(float *)(((int)stk + 0)) = ((pfLength(0xC14C26C)) * 0.5f);
            if (((((struct o4_int *)0xC2A62BC)->v)) != (*(int *)((a4 + 0x18)))) {
                u11 = ((-(*(float *)(((int)stk + 0)))) + ((((struct o14_float *)(a4))->v)));
                u16 = (u11 + 530.0f);
            } else {
                u16 = (530.0f - (*(float *)(((int)stk + 0))));
            }
            pfLocate(u16, 136.0f);
            pfPuts(0xC14C27C);
            break;
        }
        if ((int)(*(int *)((a4 + 0x1C))) <= (int)0x1) {
        } else {
            if ((int)(*(int *)((a4 + 0x1C))) > (int)0x3E7) {
                *(unsigned int *)((a4 + 0x1C)) = 0x3E7;
            }
            *(unsigned int *)((((((int)stk + 0) + 0x14) + 0x8) + 0x0)) = ((int)((int)(*(int *)((a4 + 0x1C))) / (int)0x64));
            *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = ((int)((int)((int)((int)(*(int *)((a4 + 0x1C))) / (int)0xA)) % (int)0xA));
            *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((int)((int)((*(int *)((a4 + 0x1C))) - ((*(int *)((((((int)stk + 0) + 0x14) + 0x8) + 0x0))) * 0x64)) % (int)0xA));
            t94 = 0x0;
            if ((*(int *)((((((int)stk + 0) + 0x14) + 0x8) + 0x0))) == 0) {
                t94 = 0x18;
                if ((*(int *)(((((int)stk + 0) + 0x14) + 0x4))) == 0) {
                    t94 = 0x30;
                }
            }
            pfColor(0xFFFFFF00, 0xFFFFFFFF, 0xFFFFFF00, 0xFFFFFFFF);
            pfSize(1.0f, 1.0f);
            pfLocate((float)(t94 + 0x1E0), 162.0f);
            pfPuts(0xC14C28C);
            *(unsigned int *)(((int)stk + 16)) = ((((int)stk + 0) + 0x14) + 0x8);
            (((struct o0_uint *)0xC2A5424)->v) = ((*(int *)((((((int)stk + 0) + 0x14) + 0x8) + 0x0))) + 0xD0);
            (((struct o4_float *)0xC2A5424)->v) = (((((struct o14_float *)(a4))->v)) + 564.0f);
            (((struct o8_float *)0xC2A5424)->v) = 162.0f;
            (((struct o10_float *)0xC2A5424)->v) = 1.0f;
            (((struct o14_float *)0xC2A5424)->v) = 1.0f;
            (((struct o2C_float *)0xC2A5424)->v) = 1.0f;
            (((struct o28_uint *)0xC2A5424)->v) = 0x0;
            (((struct o34_uint *)0xC2A5424)->v) = 0x200A;
            nlObjPutSetFadeColor(1.0f, 1.0f, 0.0f);
            if ((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))) != 0) {
                nlSprPut(0xC2A5424);
            }
            if (((*(int *)((((((int)stk + 0) + 0x14) + 0x4) + 0x0))) == 0) && (t111 = *(int *)(((((int)stk + 0) + 0x14) + 0x8)), t111 == 0)) {
            } else {
                (((struct o0_uint *)0xC2A5424)->v) = ((*(int *)((((((int)stk + 0) + 0x14) + 0x4) + 0x0))) + 0xD0);
                (((struct o4_float *)0xC2A5424)->v) = (((((struct o14_float *)(a4))->v)) + 586.0f);
                nlSprPut(0xC2A5424);
            }
            (((struct o0_uint *)0xC2A5424)->v) = (0xD0 + (*(int *)(((((int)stk + 0) + 0x14) + 0x0))));
            (((struct o4_float *)0xC2A5424)->v) = (((((struct o14_float *)(a4))->v)) + 610.0f);
            nlSprPut(0xC2A5424);
            ResetFadeColor();
        }
        (((struct o14_float *)(a4))->v) = (((((struct o14_float *)(a4))->v)) * 0.699999988f);
        *(unsigned int *)((a4 + 0x20)) = ((*(int *)((a4 + 0x20))) + 0x1);
        return 0x14;
    }
    return t133;
}

float FUN_0c0284a8(void)
{
    int stk[21];

    register int v0_4;
    register int v0_3;
    register int v0_6;
    register int v0_5;
    register int v0_2;
    register float w0_1;
    register int R5;
    register int v0_0;
    register int v0_1;
    register int R6;
    register float w0_0;
    register float F0;
    register int FPUL_;
    v0_2 = (((struct o4_int *)0xC22D780)->v);
    v0_3 = (v0_2);
    v0_0 = (0xC0625E0);
    v0_0 = (0xC0625F0);
    v0_4 = (0xC22D784);
    v0_0 = (0xC22D5CC);
    v0_1 = (0xFFFF0000);
    v0_6 = (((v0_2 == 0)));
    v0_5 = (0xC22D77C);
    v0_2 = (0x0);
    w0_0 = (1.0f);
    if ((v0_6)) goto L_C028550;
    if ((v0_3 != 1)) goto L_C0284DC;
    if ((((((struct o1C_int *)0xC22D5B4)->v)) == 0)) goto L_C0285FA;
    *(unsigned int *)((v0_4 + 0x0)) = v0_2;
    L_C028606:;
    dbg_set_cursor_cell(0x1, 0x28);
    FUN_0c0625e0(v0_1);
    *(int *)((int)stk + 36) = 0xC095BA8;
    nlPrintf(0xC095BA8);
    *(int *)((int)stk + 32) = 0xC095A50;
    nlPrintf(0xC095A50);
    L_C0286A8:;
    FUN_0c0625e0(0xFFFFFF);
    L_C0286AE:;
    v0_3 = (0xC22D5DC);
    if (((*(int *)0xC22CB20) != 1)) goto L_C0286D6;
    v0_4 = *(int *)((v0_5 + 0x0));
    { struct mv12 { int w[12]; }; *(struct mv12 *)(v0_3) = *(struct mv12 *)(((short)((((v0_4 << 1) + v0_4) << 2) << 2) + 0xC1698C0)); }
    L_C0286F0:;
    dbg_set_cursor_cell(0x3, 0x17);
    FUN_0c0625e0(v0_1);
    v0_4 = (*(int *)((v0_5 + 0x0)));
    *(int *)((int)stk + 36) = v0_4;
    *(int *)((int)stk + 32) = 0xC095AD0;
    nlPrintf(0xC095AD0, v0_4);
    FUN_0c0625e0(0xFFFFFFFF);
    v0_5 = *(int *)((v0_3 + 0x4));
    v0_4 = (v0_5);
    if ((v0_5 == -1)) goto L_C0287F4;
    v0_4 = v0_4;
    *(int *)((int)stk + 36) = v0_4;
    *(int *)((int)stk + 32) = 0xC095AE0;
    nlPrintf(0xC095AE0, v0_4);
    w0_1 = (((struct o8_float *)(v0_3))->v);
    *(float *)(((int)stk + 28)) = w0_1;
    *(int *)((int)stk + 24) = 0xC095AEC;
    nlPrintf(0xC095AEC, w0_1);
    w0_1 = (((struct oC_float *)(v0_3))->v);
    *(float *)(((int)stk + 20)) = w0_1;
    *(int *)((int)stk + 16) = 0xC095AFC;
    nlPrintf(0xC095AFC, w0_1);
    w0_1 = (((struct o10_float *)(v0_3))->v);
    *(float *)(((int)stk + 12)) = w0_1;
    *(int *)((int)stk + 8) = 0xC095B0C;
    nlPrintf(0xC095B0C, w0_1);
    v0_4 = (*(int *)((v0_3 + 0x14)));
    *(int *)((int)stk + 4) = v0_4;
    *(int *)((int)stk + 0) = 0xC095B1C;
    nlPrintf(0xC095B1C, v0_4);
    *(unsigned int *)(((int)stk + 40)) = v0_2;
    v0_2 = (v0_2);
    L_C028794:;
    if (((int)(*(int *)(((int)stk + 40))) < (int)0x3)) goto L_C028752;
    Psg_Init(0xC22D60C, (*(int *)((((*(int *)((v0_3 + 0x4))) << 2) + 0xC0959A8))), 0x0);
    Psg_SetPosPtrSet(0xC22D60C, (v0_3 + 0x8));
    if ((((*(int *)0xC288BE8) & 4) == 0)) goto L_C0287CA;
    nlObjPutSetFadeColor(w0_0, 0.0f, 0.0f);
    L_C0287CA:;
    psgFrame(0xC22D60C, R5, R6, v0_0);
    ResetFadeColor();
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D790) = *(struct mv3 *)(0xC22D610); }
    (((struct o14_float *)0xC22D780)->v) = (((((struct o14_float *)0xC22D780)->v)) + 800.0f);
    v0_3 = (0x4);
    FPUL_ = (0x44480000);
    L_C0287FC:;
    return F0;
    L_C028752:;
    FUN_0c0625e0(v0_1);
    v0_4 = (*(int *)((((v0_3 + 0x18) + v0_2) + 0x0)));
    *(int *)((int)stk + 36) = v0_4;
    *(int *)((int)stk + 32) = 0xC095B28;
    nlPrintf(0xC095B28, v0_4);
    FUN_0c0625e0(0xFFFFFFFF);
    v0_4 = *(int *)((((v0_3 + 0x18) + v0_2) + 0x0));
    v0_4 = (*(int *)(((short)((((v0_4 << 1) + v0_4) << 2) << 1) + 0xC22CF7C)));
    *(int *)((int)stk + 28) = v0_4;
    *(int *)((int)stk + 24) = 0xC095B34;
    nlPrintf(0xC095B34, v0_4);
    *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x1);
    v0_2 = ((v0_2 + 0x4));
    goto L_C028794;
    L_C0287F4:;
    *(int *)((int)stk + 36) = 0xC095B7C;
    v0_3 = ((nlPrintf(0xC095B7C)));
    goto L_C0287FC;
    L_C0286D6:;
    v0_4 = *(int *)((v0_5 + 0x0));
    { struct mv12 { int w[12]; }; *(struct mv12 *)(v0_3) = *(struct mv12 *)(((short)((((v0_4 << 1) + v0_4) << 2) << 2) + 0xC166AA0)); }
    goto L_C0286F0;
    L_C0285FA:;
    if (((*(int *)((v0_0 + 0x0))) == 0)) goto L_C028606;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) + 0x1);
    goto L_C028606;
    L_C0284DC:;
    if ((v0_3 != 60)) goto L_C0284E4;
    R5 = (0xFFFFFFFF);
    if (((*(int *)0xC22CB20) != 1)) goto L_C028678;
    v0_6 = *(int *)((v0_5 + 0x0));
    v0_3 = (0xC1698C4);
    v0_6 = ((short)((((v0_6 << 1) + v0_6) << 2) << 2));
    L_C028688:;
    *(unsigned int *)((v0_6 + v0_3)) = R5;
    *(unsigned int *)((v0_4 + 0x0)) = v0_2;
    goto L_C0286AE;
    L_C028678:;
    v0_6 = *(int *)((v0_5 + 0x0));
    v0_3 = (0xC166AA4);
    v0_6 = ((short)((((v0_6 << 1) + v0_6) << 2) << 2));
    goto L_C028688;
    L_C0284E4:;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) + 0x1);
    dbg_set_cursor_cell(0x1, 0x24);
    FUN_0c0625e0(v0_1);
    *(int *)((int)stk + 36) = 0xC095BBC;
    nlPrintf(0xC095BBC);
    goto L_C0286A8;
    L_C028550:;
    v0_6 = *(short *)0xC25D948;
    w0_1 = ((((struct o0_float *)0xC22D780)->v));
    w0_1 = w0_1 + 0.0799999982f * (float)v0_6;
    (((struct o0_float *)0xC22D780)->v) = w0_1;
    v0_3 = (0xC028634);
    R5 = (0xC22D780);
    F0 = (0.0799999982f);
    FPUL_ = (v0_6);
    if ((!(w0_1 > (1.0f + 1.0f)))) goto L_C028590;
    R6 = (((*(int *)((v0_5 + 0x0))) + 0x1));
    if (((*(int *)0xC22CB20) != 1)) goto L_C028584;
    v0_3 = (((int)((int)R6 % (int)0xCA)));
    L_C02858C:;
    *(unsigned int *)((v0_5 + 0x0)) = v0_3;
    *(float *)((R5 + 0x0)) = w0_0;
    L_C028590:;
    if ((!(0.0f > (*(float *)((R5 + 0x0)))))) goto L_C0285B8;
    *(unsigned int *)((v0_5 + 0x0)) = ((*(int *)((v0_5 + 0x0))) - 1);
    *(float *)((R5 + 0x0)) = w0_0;
    if (((int)(*(int *)((v0_5 + 0x0))) >= 0)) goto L_C0285B8;
    v0_6 = *(int *)0xC22CB20;
    v0_3 = (v0_6);
    if ((v0_6 != 1)) goto L_C0285B4;
    *(unsigned int *)((v0_5 + 0x0)) = 0xC9;
    L_C0285B8:;
    if ((((((struct o1C_int *)0xC22D5B4)->v)) == 0)) goto L_C0285CC;
    (((struct o0_uint *)0xC22D5B4)->v) = v0_2;
    (((struct o30_uint *)0xC22D780)->v) = v0_2;
    goto L_C0287FC;
    L_C0285CC:;
    R5 = (0x28);
    if (((*(int *)((v0_0 + 0x0))) == 0)) goto L_C0285DA;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) + 0x1);
    L_C0285DA:;
    dbg_set_cursor_cell(0x1, R5);
    FUN_0c0625e0(v0_1);
    *(int *)((int)stk + 36) = 0xC095B90;
    nlPrintf(0xC095B90);
    goto L_C0286A8;
    L_C0285B4:;
    *(unsigned int *)((v0_5 + 0x0)) = 0xF5;
    v0_3 = (0xF5);
    goto L_C0285B8;
    L_C028584:;
    v0_3 = (((int)((int)R6 % (int)0xF6)));
    goto L_C02858C;
}

int FUN_0c02a2bc(void)
{
    int stk[3];
    register int t35;
    register float t3;
    register float u10;
    register float u88;
    register int t65;
    register int t66;
    register int t70;
    register float u84;
    register float u85;
    register float u86;
    register float t13;
    register float u14;
    register int t6;
    register int t62;
    int t67;
    register int t90;

    nlPushUnitMatrix();
    nlTranslateV(0xC22C7D8);
    MultiRot4Vec(0xC22C790);
    t3 = FUN_0c029f4c();
    if (t3 > 500.0f) {
        (((struct o0_uint *)0xC22D8C4)->v) = 0x1;
    }
    if (((((struct o0_int *)0xC22D8C4)->v)) != 0) {
        (((struct oC_float *)0xC22D8C4)->v) = 0.0f;
        (((struct o4_float *)0xC22D8C4)->v) = 0.0f;
        (((struct o8_float *)0xC22D8C4)->v) = 5.0f;
        t6 = ((int (*)(int, int))(nlCalcPoint))(0xC22D8C8, 0xC22D8C8);
        (((struct o10_float *)0xC22D8C4)->v) = (((nlRandom()) + -0.5f) * 80.0f);
        (((struct o14_float *)0xC22D8C4)->v) = (((nlRandom()) + -0.5f) * 20.0f);
        u10 = 30.0f;
        u10 = u10 + 30.0f * (nlRandom());
        (((struct o18_float *)0xC22D8C4)->v) = u10;
        nlCalcVector(0xC22D8D4, 0xC22D8D4);
        GetCollision(0xC22D8C8, 0xC22D8D4, 1.0f, 5.0f);
        t13 = nlRandom();
        u14 = (1.0f + 1.0f);
        nlScaleVector(0xC22D8D4, 0xC22C85C, (t13 + u14));
        camSetEye(0xC22D8C8, 0x0);
        SetCameraPosVelocity(0xC22D8D4);
        SetCameraPosRatio(0.899999976f, 0.199999988f);
        (((struct o1C_uint *)0xC22D8C4)->v) = ((int)(((nlRand()) << 16) << 1) >> 19);
        (((struct o20_uint *)0xC22D8C4)->v) = ((int)(((nlRand()) << 16) << 1) >> 25);
        (((struct o24_uint *)0xC22D8C4)->v) = ((nlRand()) & 0x3);
        SetCameraMode(0x1);
        FUN_0c03352e();
        (((struct o0_uint *)0xC22D8C4)->v) = 0x0;
    }
    nlScaleVector(0xC22D8D4, 0xC22D8D4, 0.979999959f);
    GetCollision(0xC22D8C8, 0xC22D8D4, 0.0f, 5.0f);
    CheckColliWall(0xC22D8C8, 5.0f);
    t35 = GetCollision2D(0xC22D8C8, 5.0f);
    if ((*(int *)((t35 + 0x1C))) != -1) {
        if (((((struct o18_float *)(t35))->v)) > (((((struct o8_float *)0xC22D8C4)->v)) + -5.0f)) {
            (((struct o8_float *)0xC22D8C4)->v) = (((((struct o18_float *)(t35))->v)) + 5.0f);
        }
        if ((((((struct o8_float *)0xC22D8C4)->v)) + -100.0f) > ((((struct o18_float *)(t35))->v))) {
            (((struct o8_float *)0xC22D8C4)->v) = (((((struct o18_float *)(t35))->v)) + 100.0f);
        }
    } else {
        (((struct o0_uint *)0xC22D8C4)->v) = 0x1;
    }
    camSetEye(0xC22D8C8, 0x2);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC099C88); }
    *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) + 5.0f);
    if ((((((struct o24_int *)0xC22D8C4)->v)) & 2) != 0) {
        *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) + 50.0f);
    }
    t62 = ((int (*)(int, int))(nlCalcPoint))(((int)stk + 0), ((int)stk + 0));
    camSetTarget(((int)stk + 0), 0x2);
    nlPopMatrix(0x1);
    t65 = (((struct o1C_int *)0xC22D8C4)->v);
    t66 = (((struct o20_int *)0xC22D8C4)->v);
    (((struct o1C_uint *)0xC22D8C4)->v) = (t65 + t66);
    if (((int)(t65 + t66) >= (int)0xFFFFE800) && (t67 = (((struct o1C_int *)0xC22D8C4)->v), (int)t67 <= (int)0x1800)) {
    } else {
        t70 = (((struct o20_int *)0xC22D8C4)->v);
        if ((int)t70 < 0) {
            (((struct o20_uint *)0xC22D8C4)->v) = (((((struct o20_int *)0xC22D8C4)->v)) + 0x1);
        } else {
            if ((int)t70 > 0) {
                (((struct o20_uint *)0xC22D8C4)->v) = (((((struct o20_int *)0xC22D8C4)->v)) - 1);
            }
        }
    }
    camSetAngles(0x0, 0x0, ((((struct o1C_int *)0xC22D8C4)->v)), 0x0);
    if ((0x1 & ((((struct o24_int *)0xC22D8C4)->v))) != 0) {
        u84 = (((struct o0_float *)0xC02A778)->v);
        u85 = (((struct o4_float *)0xC02A778)->v);
        u86 = ((u84 - t3) / u85);
        if (0.0f > ((u84 - t3) / u85)) {
            u86 = 0.0f;
        }
        u88 = 30.0f;
        u88 = u88 + 50.0f * u86;
        *(float *)0xC22D7F4 = u88;
        return 0xC02A77C;
    } else {
        *(float *)0xC22D7F4 = ((((struct o8_float *)0xC02A778)->v));
        return 0xC02A780;
    }
    return t90;
}
