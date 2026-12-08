/* Straight-line functions with calls and guards (batch gen_bp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o118_float { char p[0x118]; float v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o140_short { char p[0x140]; short v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3B0_int { char p[0x3B0]; int v; };
struct o3B0_uint { char p[0x3B0]; unsigned int v; };
struct o3B4_int { char p[0x3B4]; int v; };
struct o3B4_uint { char p[0x3B4]; unsigned int v; };
struct o3B8_float { char p[0x3B8]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_int { char p[0xD4]; int v; };
int CalcShadow4Normal(int, int);
float Drv_BikePedalStep(void);
int Drv_ExecBlend(void);
int Drv_StartAction(int, int, int);
int Drv_StartBikePedal(int);
int SetFadeColorBaseMulti(float, float, float);
int FUN_0c02e696(int, int, float);
int GetCollision2D(int, float);
int FUN_0c036168(int, int, int, int);
int getNearLinkedLine(int, int, int, int, int);
int FUN_0c041ec8(int, int);
int End_Pass_Ranking(void);
int FUN_0c04db40(int);
int FcvStoreBuffer(int, int, float);
int Sound_Request(int, int);
int nlRand(void);
int nlObjPutSetFadeColorBase(float, float, float);
int nlSprPut(int);
int Psg_ChoinIt(int);
int Put2DObjUp(int, float, float, float);
int Put_Combo_Entry(int, int);
int ResetFadeColor(void);
int colliBoxShapeInit(int, int);
int extRand(void);
int nlAddVector(int, int);
int nlAddVector3op(int, int, int);
int nlCalcPoint(int, int);
int nlCloseEvent(int);
int nlGetAverageVector(int, int, int, float, float);
float nlInnerProduct(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
float nlRandom(void);
int nlScaleVector(int, int, float);
float nlScalor(int);
int nlSubVector3op(int, int, int);
int nlTranslateV(int);
int set_event(int, int);
int drvPredictPath(void);
int FUN_0c0321aa(int a4);
int FUN_0c036c90(int a4, int a5);
int FUN_0c0476bc(void);
int FUN_0c041d98(int a4, int a5);
int FUN_0c04f620(void);
int pcarRejoinLane(int a4);
int FUN_0c04436c(void);
int psgPickExitSide(int a4);
int FUN_0c022ec4(int a4);
int FUN_0c02f224(int a4, int a5, int a6, int a7);
int FUN_0c02b110(void);
void SetEffect(int a4, int a5, int a6);
int FUN_0c0355ea(void);
int FUN_0c0572cc(int a4, int a5);
int FUN_0c042e6a(void);

int drvPredictPath(void)
{
    int stk[12];
    register float u1;
    register int t8;
    register int t11;

    nlSubVector3op((((int)stk + 0) + 0xC), 0xC22C85C, 0xC22C868);
    u1 = *(float *)0xC050284;
    nlGetAverageVector((((int)stk + 0) + 0xC), 0xC1A9AD4, (((int)stk + 0) + 0xC), u1, u1);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9AD4) = *(struct mv3 *)((((int)stk + 0) + 0xC)); }
    nlGetAverageVector((((int)stk + 0) + 0xC), 0xC1A9AC8, (((int)stk + 0) + 0xC), u1, u1);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9AC8) = *(struct mv3 *)((((int)stk + 0) + 0xC)); }
    nlGetAverageVector(0xC22C85C, 0xC22C868, (((int)stk + 0) + 0x18), u1, u1);
    nlGetAverageVector((((int)stk + 0) + 0x18), 0xC1A9ABC, (((int)stk + 0) + 0x18), u1, u1);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9ABC) = *(struct mv3 *)((((int)stk + 0) + 0x18)); }
    nlGetAverageVector(0xC22C7D8, 0xC22C7EC, (((int)stk + 0) + 0x24), u1, u1);
    nlGetAverageVector((((int)stk + 0) + 0x24), 0xC1A9AB0, (((int)stk + 0) + 0x24), u1, u1);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9AB0) = *(struct mv3 *)((((int)stk + 0) + 0x24)); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A75E4) = *(struct mv3 *)((((int)stk + 0) + 0x24)); }
    t8 = 0x1;
    for (;;) {
        nlAddVector3op(((short)(((t8 << 1) + t8) << 2) + 0xC2A75E4), (((short)(((t8 << 1) + t8) << 2) + 0xC2A75E4) - 12), (((int)stk + 0) + 0x18));
        t11 = nlAddVector((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
        t8 = (t8 + 0x1);
        if ((int)t8 >= (int)0x23) {
            break;
        }
    }
    return t11;
}

int FUN_0c0321aa(int a4)
{
    register float u0;
    register int t0;
    register int t1;

    t0 = *(int *)((((*(int *)((a4 + 0x34))) << 2) + 0xC16E598));
    (((struct o44_float *)(t0))->v) = ((float)(*(int *)((a4 + 0x30))) / 30.0f);
    nlPushUnitMatrix();
    nlTranslateV((a4 + 0x14));
    t1 = *(int *)((a4 + 0x38));
    if (t1 == 2) {
        SetFadeColorBaseMulti(0.799999952f, 0.599999964f, 0.299999982f);
        u0 = (((struct o2C_float *)(a4))->v);
        Put2DObjUp(t0, u0, (u0 * 0.699999988f), 4.0f);
        ResetFadeColor();
    } else {
        if (t1 == 1) {
            nlObjPutSetFadeColorBase(0.799999952f, 0.799999952f, 1.0f);
            u0 = (((struct o2C_float *)(a4))->v);
            Put2DObjUp(t0, u0, (u0 * 0.699999988f), 4.0f);
            ResetFadeColor();
        } else {
            u0 = (((struct o2C_float *)(a4))->v);
            Put2DObjUp(t0, u0, (u0 * 0.599999964f), 4.0f);
        }
    }
    nlPopMatrix(0x1);
    t0 = *(int *)((a4 + 0x30));
    *(unsigned int *)((a4 + 0x30)) = (t0 - 1);
    if ((int)(t0 - 1) <= 0) {
        return nlCloseEvent(a4);
    }
    nlAddVector((a4 + 0x14), (a4 + 0x20));
    nlScaleVector((a4 + 0x20), (a4 + 0x20), 0.949999988f);
    (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a4))->v)) + 0.049999997f);
    u0 = 0.0899999961f;
    if ((*(int *)((a4 + 0x38))) == 0) {
        u0 = 0.0799999982f;
    }
    (((struct o2C_float *)(a4))->v) = (((((struct o2C_float *)(a4))->v)) + u0);
    return 0x2C;
}

int FUN_0c036c90(int a4, int a5)
{
    register int t6;
    register int t4;
    register float u11;
    register int t1;
    register int t3;
    register float t9;

    if (a4 == -1) {
        *(unsigned int *)0xC2A1628 = 0x0;
        return a4;
    }
    *(unsigned int *)0xC2A1628 = ((*(int *)0xC2A1628) + 0x1);
    t1 = *(int *)0xC288B60;
    if (t1 == 1) {
        t3 = *(int *)0xC2A1EB0;
        if ((t3 != 1) && (a5 != 0)) {
            t4 = a5;
            if ((int)a5 > (int)0x4) {
                t4 = 0x4;
            }
            t6 = set_event(0x68, 0xC036DA0);
            if (t6 != 0) {
                *(unsigned int *)((t6 + 0x14)) = a4;
                *(unsigned int *)((t6 + 0x18)) = t4;
                *(unsigned int *)((t6 + 0x1C)) = (*(int *)0xC2A1628);
                (((struct o20_float *)(t6))->v) = 0.0f;
                (((struct o24_float *)(t6))->v) = ((((struct o0_float *)0xC036DFC)->v));
                t9 = nlRandom();
                u11 = ((((struct o8_float *)0xC036DFC)->v));
                u11 = u11 + 1.0f * t9;
                (((struct o28_float *)(t6))->v) = u11;
                (((struct o2C_float *)(t6))->v) = ((((struct oC_float *)0xC036DFC)->v));
                (((struct o34_float *)(t6))->v) = ((((struct o10_float *)0xC036DFC)->v));
                (((struct o38_float *)(t6))->v) = ((((struct o14_float *)0xC036DFC)->v));
                (((struct o3C_float *)(t6))->v) = ((((struct o18_float *)0xC036DFC)->v));
                (((struct o40_float *)(t6))->v) = 1.0f;
                (((struct o44_float *)(t6))->v) = 1.0f;
                (((struct o48_float *)(t6))->v) = 0.0f;
                (((struct o4C_float *)(t6))->v) = 0.0f;
                (((struct o50_float *)(t6))->v) = 1.0f;
                (((struct o54_float *)(t6))->v) = 1.0f;
                (((struct o58_uint *)(t6))->v) = 0x0;
                (((struct o64_uint *)(t6))->v) = 0x280A;
                (((struct o5C_float *)(t6))->v) = ((((struct o1C_float *)0xC036DFC)->v));
                (((struct o60_uint *)(t6))->v) = 0x2;
                Psg_ChoinIt((t4 - 1));
                Sound_Request(0x205A9, 0x1);
                return Put_Combo_Entry((*(int *)((t6 + 0x14))), (*(int *)((t6 + 0x1C))));
            }
            return t6;
        }
        return t3;
    }
    return t1;
}

int FUN_0c0476bc(void)
{
    register int t0;
    register float u0;
    register int t1;
    register float u1;

    t0 = (((struct o8_int *)0xC2A6278)->v);
    if (t0 == 0) {
        t1 = (((struct o0_int *)0xC2A6278)->v);
        (((struct o0_uint *)0xC2A6278)->v) = (t1 + 0x1);
        if ((int)(t1 + 0x1) > (int)0xA) {
            (((struct o8_uint *)0xC2A6278)->v) = 0x1;
            (((struct o0_uint *)0xC2A6278)->v) = 0xA;
        }
    } else {
        if (t0 == 6) {
            t0 = (((struct o0_int *)0xC2A6278)->v);
            (((struct o0_uint *)0xC2A6278)->v) = (t0 - 1);
            if ((int)(t0 - 1) < 0) {
                (((struct o0_uint *)0xC2A6278)->v) = 0x0;
                End_Pass_Ranking();
            }
        }
    }
    (((struct o4_float *)0xC2A5574)->v) = ((((struct o0_float *)0xC0477FC)->v));
    (((struct o8_float *)0xC2A5574)->v) = ((((struct o4_float *)0xC0477FC)->v));
    (((struct oC_float *)0xC2A5574)->v) = ((((struct o8_float *)0xC0477FC)->v));
    (((struct o18_float *)0xC2A5574)->v) = 0.0f;
    u0 = (((struct oC_float *)0xC0477FC)->v);
    (((struct o20_float *)0xC2A5574)->v) = ((float)((((struct o0_int *)0xC2A6278)->v)) * u0);
    (((struct o10_float *)0xC2A5574)->v) = ((float)((((struct o0_int *)0xC2A6278)->v)) * u0);
    (((struct o14_float *)0xC2A5574)->v) = 1.0f;
    (((struct o1C_float *)0xC2A5574)->v) = 0.0f;
    (((struct o24_float *)0xC2A5574)->v) = 1.0f;
    (((struct o34_uint *)0xC2A5574)->v) = 0xB;
    t0 = (((struct oC_int *)0xC2A6278)->v);
    (((struct oC_uint *)0xC2A6278)->v) = (t0 + 0x1);
    if ((int)((int)((int)(t0 + 0x1) % (int)0x3D)) < (int)0x32) {
        (((struct o0_uint *)0xC2A5574)->v) = 0xDF;
    } else {
        (((struct o0_uint *)0xC2A5574)->v) = 0xE0;
    }
    (((struct o2C_float *)0xC2A5574)->v) = 1.0f;
    (((struct o28_uint *)0xC2A5574)->v) = 0x0;
    nlSprPut(0xC2A5574);
    (((struct o34_uint *)0xC2A5574)->v) = 0x9;
    u1 = ((float)((((struct o0_int *)0xC2A6278)->v)) * u0);
    (((struct o18_float *)0xC2A5574)->v) = (1.0f - u1);
    (((struct o20_float *)0xC2A5574)->v) = 1.0f;
    return nlSprPut(0xC2A5574);
}

int FUN_0c041d98(int a4, int a5)
{
    int stk[7];
    register int t8;
    register int t6;
    register int t7;
    register int t23;
    register int t28;

    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)((*(int *)((a4 + 0x18)))); }
    *(float *)(((int)stk + 16)) = (float)(((int)((int)(nlRand()) % (int)0xC8)) - 100);
    *(float *)(((int)stk + 24)) = (float)(((int)((int)(nlRand()) % (int)0xC8)) - 100);
    nlAddVector((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x10));
    t6 = GetCollision2D((((int)stk + 0) + 0x4), 16.5f);
    t7 = *(int *)((t6 + 0x1C));
    t28 = 0x0;
    if ((t7 == 3) || ((t7 == 5) || ((t7 == 9) || (t7 == 10)))) {
        t8 = *(int *)(((int)stk + 0));
        FUN_0c041ec8(((*(int *)((a4 + 0x20))) + (((((t8 << 1) + t8) << 2) << 2) << 1)), (*(int *)((a4 + 0x1C))));
        { struct mv3 { int w[3]; }; *(struct mv3 *)(((*(int *)((a4 + 0x20))) + (((((t8 << 1) + t8) << 2) << 2) << 1))) = *(struct mv3 *)((((int)stk + 0) + 0x4)); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((*(int *)((a4 + 0x20))) + (((((t8 << 1) + t8) << 2) << 2) << 1)) + 0xC)) = *(struct mv3 *)((((int)stk + 0) + 0x4)); }
        (((struct o4_float *)(((*(int *)((a4 + 0x20))) + (((((t8 << 1) + t8) << 2) << 2) << 1))))->v) = ((((struct o18_float *)(t6))->v));
        (((struct o10_float *)(((*(int *)((a4 + 0x20))) + (((((t8 << 1) + t8) << 2) << 2) << 1))))->v) = ((((struct o18_float *)(t6))->v));
        *(unsigned short *)((((*(int *)((a4 + 0x20))) + (((((t8 << 1) + t8) << 2) << 2) << 1)) + 0x1A)) = (*(short *)(((*(int *)((a4 + 0x18))) + 0xC)));
        t23 = *(int *)((a4 + 0x20));
        *(unsigned short *)(((t23 + (((((t8 << 1) + t8) << 2) << 2) << 1)) + 0x18)) = (*(short *)(((t23 + (((((t8 << 1) + t8) << 2) << 2) << 1)) + 0x1A)));
        CalcShadow4Normal((((*(int *)((a4 + 0x20))) + (((((t8 << 1) + t8) << 2) << 2) << 1)) + 0x54), (t6 + 0xC));
        *(unsigned int *)0xC2A4044 = ((*(int *)0xC2A4044) + 0x1);
        return 0x1;
    }
    return t28;
}

int FUN_0c04f620(void)
{
    register float u0;
    register float u1;
    register int t0;

    *(unsigned char *)0xC2A7507 = ((*(signed char *)0xC2A7507) | 0x40);
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        Drv_ExecBlend();
    } else {
        FcvStoreBuffer(((((struct oC_int *)0xC2A733C)->v)), 0xC2A7350, ((((struct o10_float *)0xC2A733C)->v)));
        (((struct o10_float *)0xC2A733C)->v) = (((((struct o10_float *)0xC2A733C)->v)) + (Drv_BikePedalStep()));
        if (!((float)((*(int *)((((((struct oC_int *)0xC2A733C)->v)) + 0x0))) - 1) > ((((struct o10_float *)0xC2A733C)->v)))) {
            (((struct o10_float *)0xC2A733C)->v) = 0.0f;
        }
        u0 = (((struct o10_float *)0xC2A733C)->v);
        t0 = (((struct o0_int *)0xC2A733C)->v);
        u1 = *(float *)0xC2A75E0;
        switch (t0) {
        case 0:
            if ((u1 > 0.099999994f) && (1.5f > u1)) {
                (((struct o0_uint *)0xC2A733C)->v) = 0x1;
                Drv_StartBikePedal(0x1);
                *(float *)0xC2A7428 = u0;
            }
            if ((*(float *)0xC2A75E0) > 6.0f) {
                u0 = (((struct o10_float *)0xC2A733C)->v);
                (((struct o0_uint *)0xC2A733C)->v) = 0x2;
                Drv_StartBikePedal(0x2);
                *(float *)0xC2A7428 = u0;
            }
            break;
        case 1:
            if (u1 > (1.0f + 1.0f)) {
                (((struct o0_uint *)0xC2A733C)->v) = 0x0;
                Drv_StartBikePedal(0x0);
                *(float *)0xC2A7428 = u0;
            }
            break;
        case 2:
            if (7.0f > u1) {
                (((struct o0_uint *)0xC2A733C)->v) = 0x0;
                Drv_StartBikePedal(0x0);
                *(float *)0xC2A7428 = u0;
            }
            break;
        }
    }
    if (((((struct o0_int *)0xC22C880)->v)) == 0) {
        if (0.099999994f > ((((struct o3C_float *)0xC22C880)->v))) {
            return Drv_StartAction(0x1, 0x0, 0x0);
        }
        return 0x15C;
    }
    return 0x120;
}

int pcarRejoinLane(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register int t2;

    t0 = (((struct o84_int *)(a4))->v);
    if (((t0 & 0xC00) != 0x400) && ((t0 & 0xC00) != 0x800)) {
        t0 = extRand();
        t1 = t0;
        if ((t0 & 0x3FF) == 0) {
            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) & 0xFFFFF3FF);
            t0 = (((struct o80_int *)(a4))->v);
            if (((*(int *)(((*(int *)((0xC146414 + (((t0 << 1) + t0) << 2)))) + 0x0))) & 0x4000) != 0) {
                (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) | 0x800);
            } else {
                (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) | 0x400);
            }
            (((struct o11C_uint *)(a4))->v) = 0x10E;
            t1 = 0x11C;
        }
        return t1;
    } else {
        if ((float)((((struct o11C_int *)(a4))->v)) > 150.0f) {
            (((struct o11C_uint *)(a4))->v) = (((((struct o11C_int *)(a4))->v)) - 1);
            t1 = 0x11C;
        } else {
            getNearLinkedLine(0x2, 0x0, (0x80 + a4), (0xD4 + a4), (0x8C + a4));
            t2 = FUN_0c036168(((((struct o80_int *)(a4))->v)), (((((struct oD4_int *)(a4))->v)) - 2), 0x0, 0x8);
            t1 = t2;
            if (t2 == 0) {
                *(unsigned int *)((a4 + 0xC)) = 0xC039BF4;
                (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) & 0xFFFFFFEF);
                u0 = 0.0599999987f;
                u0 = u0 + 0.00999999978f * ((1000.0f / ((((struct oB4_float *)(a4))->v))));
                (((struct oD0_float *)(a4))->v) = u0;
                t1 = 0xD0;
            }
        }
        return t1;
    }
    return t0;
}

int FUN_0c04436c(void)
{
    register int t1;
    register int t12;
    register int t15;

    if ((*(int *)0xC288B70) == 0) {
        t1 = 0x0;
        for (;;) {
            if (t1 == 6) {
                (((struct o4_float *)0xC2A48C8)->v) = 192.0f;
            } else {
                if (t1 == 7) {
                    (((struct o4_float *)0xC2A48C8)->v) = 352.0f;
                } else {
                    (((struct o4_float *)0xC2A48C8)->v) = (float)((((t1 << 2) << 2) << 1) + 0x10);
                }
            }
            (((struct o8_float *)0xC2A48C8)->v) = 450.0f;
            t12 = 0x0;
            if ((int)t1 < (int)0x6) {
            } else {
                t12 = 0x2;
                if (t1 == 6) {
                    t12 = 0x1;
                }
            }
            (((struct o0_uint *)0xC2A48C8)->v) = (*(int *)(((t12 << 2) + 0xC199D30)));
            (((struct o28_uint *)0xC2A48C8)->v) = 0x0;
            t15 = nlSprPut(0xC2A48C8);
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)0x8) {
                break;
            }
        }
        return t15;
    }
    (((struct o4_float *)0xC2A48C8)->v) = 256.0f;
    (((struct o8_float *)0xC2A48C8)->v) = 450.0f;
    (((struct o0_uint *)0xC2A48C8)->v) = 0x166;
    (((struct o28_uint *)0xC2A48C8)->v) = 0x0;
    return nlSprPut(0xC2A48C8);
}

int psgPickExitSide(int a4)
{
    int stk[10];
    register int t8;
    register int t33;
    register int t4;
    register float t7;
    register int t11;
    register int t14;
    register int t22;
    register int t25;

    *(unsigned int *)(((int)stk + 0)) = a4;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x1C)) = *(struct mv3 *)(0xC158C90); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x10)) = *(struct mv3 *)(0xC158C9C); }
    nlPushMatrix(0xC22C814);
    nlCalcPoint((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x1C));
    nlCalcPoint((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x10));
    t4 = (((struct o140_short *)((*(int *)(((int)stk + 0)))))->v);
    nlSubVector3op((((int)stk + 0) + 0x4), ((short)(((t4 << 1) + t4) << 2) + 0xC1A9C30), 0xC2A752C);
    t7 = nlInnerProduct((((int)stk + 0) + 0x4), 0xC2A7508);
    t8 = 0x0;
    if (!(0.0f > t7)) {
        t8 = 0x1;
    }
    if (t8 == 1) {
        t11 = *(int *)(((GetCollision2D((((int)stk + 0) + 0x1C), 0.0f)) + 0x1C));
        t33 = (((t8 == 0)) ? 1 : 0);
        if (t11 != -1) {
            nlScaleVector((((int)stk + 0) + 0x4), 0xC2A7508, 20.0f);
            t14 = *(int *)(((FUN_0c02e696((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x4), 0.0f)) + 0x1C));
            t33 = t8;
            if (t14 != -1) {
                t33 = (((t8 == 0)) ? 1 : 0);
            }
        }
    } else {
        t22 = *(int *)(((GetCollision2D((((int)stk + 0) + 0x10), 0.0f)) + 0x1C));
        t33 = (((t8 == 0)) ? 1 : 0);
        if (t22 != -1) {
            nlScaleVector((((int)stk + 0) + 0x4), 0xC2A7508, -20.0f);
            t25 = *(int *)(((FUN_0c02e696((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4), 0.0f)) + 0x1C));
            t33 = t8;
            if (t25 != -1) {
                t33 = (((t8 == 0)) ? 1 : 0);
            }
        }
    }
    nlPopMatrix(0x1);
    return t33;
}

int FUN_0c022ec4(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o3B0_int *)(a4))->v);
    if (t0 != 0) {
        switch (t0) {
        case 1:
            if ((int)((((struct o3B4_int *)(a4))->v)) > 0) {
                if ((int)((((struct o3B4_int *)(a4))->v)) > (int)0x3) {
                    if ((((((struct o118_float *)(a4))->v)) - ((((struct o3B8_float *)(a4))->v))) > (*(float *)0xC023054)) {
                        (((struct o3B0_uint *)(a4))->v) = 0x2;
                        (((struct o3B4_uint *)(a4))->v) = 0x5A;
                        return Sound_Request(0x20DA9, 0x0);
                    }
                }
                if (((unsigned short)((((struct o0_short *)0xC288B74)->v)) & 0x10) != 0) {
                } else {
                    (((struct o3B4_uint *)(a4))->v) = (((((struct o3B4_int *)(a4))->v)) - 1);
                    return 0x3B4;
                }
            } else {
                (((struct o3B0_uint *)(a4))->v) = 0x0;
                return 0x3B0;
            }
            break;
        case 2:
            (((struct o3B4_uint *)(a4))->v) = (((((struct o3B4_int *)(a4))->v)) - 1);
            t0 = 0x3B4;
            if ((int)((((struct o3B4_int *)(a4))->v)) <= 0) {
                (((struct o3B0_uint *)(a4))->v) = 0x0;
                t0 = 0x3B0;
            }
            return t0;
        case 3:
            if ((int)((((struct o3B4_int *)(a4))->v)) > 0) {
                if (((unsigned short)((((struct o0_short *)0xC288B74)->v)) & 0x20) == 0) {
                    (((struct o3B4_uint *)(a4))->v) = (((((struct o3B4_int *)(a4))->v)) - 1);
                    return 0x3B4;
                }
            } else {
                (((struct o3B0_uint *)(a4))->v) = 0x0;
                return 0x3B0;
            }
            break;
        default:
            t1 = t0;
            if (t0 != 4) {
            } else {
                t2 = (((struct o0_short *)0xC288B74)->v);
                t1 = t0;
                if ((0x20 & (unsigned short)t2) == 0) {
                    t1 = t0;
                    if ((0x10 & (unsigned short)t2) != 0) {
                    } else {
                        (((struct o3B0_uint *)(a4))->v) = 0x0;
                        t1 = 0x3B0;
                    }
                }
            }
            return t1;
        }
        (((struct o3B0_uint *)(a4))->v) = 0x4;
        Sound_Request(0xB02A9, 0x0);
        (((struct o3B4_uint *)(a4))->v) = (((((struct o3B4_int *)(a4))->v)) - 1);
        return 0x3B4;
    }
    t0 = (((struct o4_short *)0xC288B74)->v);
    if (((unsigned short)t0 & 0x20) != 0) {
        (((struct o3B4_uint *)(a4))->v) = 0x8;
        (((struct o3B8_float *)(a4))->v) = ((((struct o118_float *)(a4))->v));
        (((struct o3B0_uint *)(a4))->v) = 0x1;
        return 0x3B0;
    } else {
        t2 = (unsigned short)t0;
        if (((unsigned short)t0 & 0x10) != 0) {
            (((struct o3B4_uint *)(a4))->v) = 0xA;
            (((struct o3B0_uint *)(a4))->v) = 0x3;
            t2 = 0x3B0;
        }
        return t2;
    }
    return t1;
}

int FUN_0c02f224(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    if ((*(int *)0xC16E4D8) != 0) {
        t0 = 0x0;
        for (;;) {
            colliBoxShapeInit(t0, (((t0 << 2) << 2) + 0xC16E368));
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0xE) {
                break;
            }
        }
        t0 = 0x0;
        for (;;) {
            t1 = 0x0;
            for (;;) {
                t2 = 0x0;
                if ((int)t0 < (int)0xE) {
                    t2 = 0x1;
                }
                t3 = 0x0;
                if ((int)t1 < (int)0xE) {
                    t3 = 0x1;
                }
                t4 = (t1 << 2);
                t1 = (t1 + 0x1);
                *(unsigned int *)((((short)(((((t0 << 2) << 1) + t0) << 2) << 1) + 0xC288FB0) + t4)) = (*(int *)((((((t2 << 2) << 1) + 0xC16E4C8) + (t3 << 2)) + 0x0)));
                if ((int)t1 >= (int)0x12) {
                    break;
                }
            }
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x12) {
                break;
            }
        }
        *(unsigned int *)0xC16E4D8 = 0x0;
    }
    colliBoxShapeInit(0x0, (((a4 << 2) << 2) + 0xC16E448));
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
    t0 = 0xC289C60;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x4)) = 0xFFFFFFFF;
        t0 = (t0 + 0x10);
        if ((int)t1 >= (int)0x100) {
            break;
        }
    }
    return t2;
}

int FUN_0c02b110(void)
{
    register int t0;
    register int t1;
    register float u0;

    (((struct o0_float *)0xC288BB8)->v) = (float)(unsigned char)(*(signed char *)0xC22C010);
    (((struct o4_float *)0xC288BB8)->v) = (float)(unsigned char)(*(signed char *)0xC22C011);
    (((struct o8_float *)0xC288BB8)->v) = (float)((unsigned char)(*(signed char *)0xC22C011) - (unsigned char)(*(signed char *)0xC22C010));
    u0 = (((struct o0_float *)0xC02B270)->v);
    if (((((struct o8_float *)0xC288BB8)->v)) == 0.0f) {
        (((struct o8_float *)0xC288BB8)->v) = u0;
    }
    (((struct oC_float *)0xC288BB8)->v) = (float)(unsigned char)(*(signed char *)0xC22C012);
    (((struct o10_float *)0xC288BB8)->v) = (float)(unsigned char)(*(signed char *)0xC22C013);
    t0 = *(signed char *)0xC22C013;
    t1 = *(signed char *)0xC22C012;
    (((struct o14_float *)0xC288BB8)->v) = (float)((unsigned char)t0 - (unsigned char)t1);
    if ((float)((unsigned char)t0 - (unsigned char)t1) == 0.0f) {
        (((struct o14_float *)0xC288BB8)->v) = u0;
    }
    (((struct o18_float *)0xC288BB8)->v) = (float)(unsigned char)(*(signed char *)0xC22C015);
    (((struct o1C_float *)0xC288BB8)->v) = (float)(unsigned char)(*(signed char *)0xC22C014);
    (((struct o20_float *)0xC288BB8)->v) = (float)(unsigned char)(*(signed char *)0xC22C016);
    t0 = *(signed char *)0xC22C016;
    t1 = *(signed char *)0xC22C015;
    (((struct o24_float *)0xC288BB8)->v) = (float)((unsigned char)t0 - (unsigned char)t1);
    if ((float)((unsigned char)t0 - (unsigned char)t1) == 0.0f) {
        (((struct o24_float *)0xC288BB8)->v) = u0;
    }
    (((struct o2C_float *)0xC288BB8)->v) = (float)((unsigned char)(*(signed char *)0xC22C016) - (unsigned char)(*(signed char *)0xC22C014));
    u0 = (((struct o24_float *)0xC02B270)->v);
    if (((((struct o2C_float *)0xC288BB8)->v)) == 0.0f) {
        (((struct o2C_float *)0xC288BB8)->v) = u0;
    }
    t0 = *(signed char *)0xC22C014;
    t1 = *(signed char *)0xC22C015;
    (((struct o28_float *)0xC288BB8)->v) = (float)((unsigned char)t0 - (unsigned char)t1);
    if ((float)((unsigned char)t0 - (unsigned char)t1) == 0.0f) {
        (((struct o28_float *)0xC288BB8)->v) = u0;
    }
    return 0x19;
}

void SetEffect(int a4, int a5, int a6)
{
    register int t1;
    register float u0;
    register float u1;
    register float u3;
    register int t0;
    register float u2;

    t0 = 0xC0321AA;
    if (a6 == 3) {
        t0 = 0xC032358;
    }
    t1 = set_event(0x3C, t0);
    if (t1 != 0) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((t1 + 0x14)) = *(struct mv3 *)(a4); }
        u0 = (1.0f + 1.0f);
        (((struct o18_float *)(t1))->v) = (((((struct o18_float *)(t1))->v)) - u0);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((t1 + 0x20)) = *(struct mv3 *)(a5); }
        u0 = (((struct o0_float *)0xC0325D0)->v);
        u1 = u0;
        u1 = u1 + u0 * (nlRandom());
        (((struct o2C_float *)(t1))->v) = u1;
        *(unsigned int *)((t1 + 0x34)) = ((nlRand()) & 0x3);
        *(unsigned int *)((t1 + 0x30)) = 0x1E;
        *(unsigned int *)((t1 + 0x38)) = a6;
        switch (a6) {
        case 1:
            (((struct o2C_float *)(t1))->v) = (((((struct o2C_float *)(t1))->v)) * 1.5f);
            break;
        case 2:
            (((struct o2C_float *)(t1))->v) = (((((struct o2C_float *)(t1))->v)) * (1.0f + 1.0f));
            break;
        case 3:
            u0 = nlScalor(a5);
            u1 = (((struct o14_float *)0xC0325D0)->v);
            u2 = (((struct o18_float *)0xC0325D0)->v);
            u3 = ((nlRandom()) + u2);
            (((struct o20_float *)(t1))->v) = (((((struct o20_float *)(t1))->v)) + u3);
            u3 = (u0 + u1);
            u0 = (nlRandom());
            u0 = u0 + ((((struct o1C_float *)0xC0325D0)->v)) * u3;
            u1 = (u0 + ((((struct o20_float *)0xC0325D0)->v)));
            (((struct o24_float *)(t1))->v) = (((((struct o24_float *)(t1))->v)) + u1);
            u0 = ((nlRandom()) + u2);
            (((struct o28_float *)(t1))->v) = (((((struct o28_float *)(t1))->v)) + u0);
            *(unsigned int *)((t1 + 0x30)) = 0x14;
            break;
        }
    }
}

int FUN_0c0355ea(void)
{
    register float u1;
    register float u2;
    float u0;
    register int t1;
    register int t0;
    float s1;

    if ((((unsigned short)((((struct o0_short *)0xC288B78)->v)) & 128) == 0) && (u0 = (((struct o38_float *)0xC288B78)->v), !(u0 > 0.699999988f))) {
        if (((((struct o3C_float *)0xC288B78)->v)) > 0.699999988f) {
            if (((((struct o8_int *)0xC29FA18)->v)) == 0) {
                (((struct o0_uint *)0xC29FA18)->v) = 0x1;
            }
            (((struct o8_uint *)0xC29FA18)->v) = 0x1;
        } else {
            (((struct o8_uint *)0xC29FA18)->v) = 0x0;
        }
    } else {
        if (((((struct o8_int *)0xC29FA18)->v)) == 0) {
            (((struct o0_uint *)0xC29FA18)->v) = 0x1;
        }
        (((struct o8_uint *)0xC29FA18)->v) = 0x1;
    }
    u0 = (((struct o34_float *)0xC288B78)->v);
    s1 = _builtin_fabsf(u0);
    if (s1 > ((((struct o10_float *)0xC29FA18)->v))) {
        (((struct o10_float *)0xC29FA18)->v) = s1;
    }
    u1 = (((struct o0_float *)0xC035824)->v);
    if (((((struct o10_float *)0xC29FA18)->v)) > (s1 * u1)) {
        (((struct o10_float *)0xC29FA18)->v) = (s1 * u1);
    }
    u1 = (((struct o4_float *)0xC035824)->v);
    if (u1 > ((((struct o10_float *)0xC29FA18)->v))) {
        (((struct o10_float *)0xC29FA18)->v) = u1;
    }
    u1 = (((struct o8_float *)0xC035824)->v);
    if (s1 > (((((struct o10_float *)0xC29FA18)->v)) * u1)) {
        (((struct o10_float *)0xC29FA18)->v) = (((((struct o10_float *)0xC29FA18)->v)) * ((((struct o10_float *)0xC035824)->v)));
        if (((((struct o34_float *)0xC288B78)->v)) > u1) {
            (((struct o4_uint *)0xC29FA18)->v) = 0x4;
            t0 = 0xC035834;
            u1 = s1;
        } else {
            u2 = (((struct o34_float *)0xC288B78)->v);
            if (u2 > ((((struct o14_float *)0xC035824)->v))) {
                (((struct o4_uint *)0xC29FA18)->v) = 0x2;
                t1 = 0xC035838;
            } else {
                if (u2 > 0.0f) {
                    (((struct o4_uint *)0xC29FA18)->v) = 0x1;
                    t1 = 0xC035838;
                } else {
                    if (((((struct o18_float *)0xC035824)->v)) > u2) {
                        (((struct o4_uint *)0xC29FA18)->v) = 0xFFFFFFFC;
                        t1 = 0xC03583C;
                    } else {
                        if (((((struct o1C_float *)0xC035824)->v)) > u2) {
                            (((struct o4_uint *)0xC29FA18)->v) = 0xFFFFFFFE;
                        } else {
                            if (0.0f > u2) {
                                (((struct o4_uint *)0xC29FA18)->v) = 0xFFFFFFFF;
                            }
                        }
                        t1 = 0xC035840;
                    }
                }
            }
            t0 = t1;
            u1 = u2;
        }
        t1 = t0;
        u2 = u1;
    } else {
        (((struct o4_uint *)0xC29FA18)->v) = 0x0;
        t1 = 0xC03582C;
        u2 = s1;
    }
    return t1;
}

int FUN_0c0572cc(int a4, int a5)
{
    int stk[32];

    register int v0_0;
    register int v0_1;
    register int R12;
    register int R13;
    register int v0_2;
    register int v0_5;
    register int v0_3;
    register int v0_4;
    v0_1 = a4;
    v0_2 = a5;
    { struct mv10 { int w[10]; }; *(struct mv10 *)((((int)stk + 0) + 0x58)) = *(struct mv10 *)(0xC1586FC); }
    { struct mv6 { int w[6]; }; *(struct mv6 *)((((int)stk + 0) + 0x40)) = *(struct mv6 *)(0xC158724); }
    *(unsigned int *)(((int)stk + 8)) = 0xA;
    *(unsigned int *)(((int)stk + 4)) = 0x6;
    { struct mv7 { int w[7]; }; *(struct mv7 *)((((int)stk + 0) + 0x24)) = *(struct mv7 *)(0xC15873C); }
    *(unsigned int *)(((int)stk + 12)) = 0x7;
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x10)) = *(struct mv5 *)(0xC158758); }
    *(unsigned int *)(((int)stk + 0)) = 0x5;
    v0_0 = (v0_1);
    v0_1 = ((((int)stk + 0) + 0x24));
    v0_3 = ((((int)stk + 0) + 0x10));
    v0_4 = ((((int)stk + 0) + 0x40));
    if ((((*(signed char *)0xC2A7507) & 2) != 0)) goto L_C057334;
    if (((int)((((struct o140_int *)(v0_0))->v)) >= 0)) goto L_C057340;
    L_C057334:;
    if ((((*(signed char *)((v0_0 + 0x14B))) & 16) != 0)) goto L_C05735C;
    L_C057364:;
    R12 = ((*(int *)(((int)stk + 4))));
    R13 = (v0_4);
    L_C05738A:;
    *(unsigned int *)((v0_0 + 0x34)) = (*(int *)((R13 + (((int)((int)(nlRand()) % (int)R12)) << 2))));
    (((struct o124_uint *)(v0_0))->v) = 0xC158368;
    (((struct o128_uint *)(v0_0))->v) = 0xC158370;
    (((struct o38_float *)(v0_0))->v) = 0.0f;
    (((struct o10C_float *)(v0_0))->v) = 0.0f;
    v0_1 = *(signed char *)(((0x149 + v0_0) + 0x0));
    (((struct o149_uchar *)(v0_0))->v) = ((v0_1 & 0xF9) | 0x4);
    return ((v0_1 & 0xF9) | 0x4);
    L_C05735C:;
    R12 = ((*(int *)(((int)stk + 8))));
    R13 = ((((int)stk + 0) + 0x58));
    goto L_C05738A;
    L_C057340:;
    v0_5 = (v0_2);
    if ((v0_2 == 0)) goto L_C057354;
    if ((v0_5 == 1)) goto L_C05736A;
    if ((v0_5 == 2)) goto L_C057370;
    goto L_C05738A;
    L_C057370:;
    R12 = ((*(int *)(((int)stk + 0))));
    R13 = (v0_3);
    if ((((((struct o140_int *)(v0_0))->v)) == -1)) goto L_C05738A;
    if (((*(int *)0xC2A7338) == 6)) goto L_C05738A;
    FUN_0c04db40(v0_0);
    goto L_C05738A;
    L_C05736A:;
    R12 = ((*(int *)(((int)stk + 12))));
    R13 = (v0_1);
    goto L_C05738A;
    L_C057354:;
    if ((((*(signed char *)((v0_0 + 0x14B))) & 16) == 0)) goto L_C057364;
    goto L_C05735C;
}

int FUN_0c042e6a(void)
{
    register int t0;
    register float u0;
    register int t1;

    if ((*(int *)0xC288B70) == 0) {
        (((struct o0_uint *)0xC2A47AC)->v) = 0x165;
    } else {
        (((struct o0_uint *)0xC2A47AC)->v) = 0x164;
    }
    (((struct o4_float *)0xC2A47AC)->v) = 320.0f;
    (((struct o8_float *)0xC2A47AC)->v) = 160.0f;
    nlSprPut(0xC2A47AC);
    nlObjPutSetFadeColor(1.0f, 1.0f, 0.0f);
    if (((int)(*(int *)0xC2A4270) > (int)0x32) && ((t0 = *(int *)0xC2A4270, (int)t0 < (int)0x78) || (t1 = *(int *)0xC2A4270, (int)t1 > (int)0xAA))) {
    } else {
        if ((*(int *)0xC288B70) == 0) {
            (((struct o0_uint *)0xC2A47AC)->v) = 0x163;
        } else {
            (((struct o0_uint *)0xC2A47AC)->v) = 0x162;
        }
        u0 = 500.0f;
        if (0.0f > ((((struct o14_float *)0xC2A4350)->v))) {
            u0 = 140.0f;
        }
        (((struct o4_float *)0xC2A47AC)->v) = u0;
        (((struct o8_float *)0xC2A47AC)->v) = 210.0f;
        t0 = (int)((int)(((((struct o0_int *)0xC2A4350)->v)) + 0x1) % (int)0x1E);
        (((struct o0_uint *)0xC2A4350)->v) = t0;
        if ((int)t0 < (int)0x14) {
            nlSprPut(0xC2A47AC);
        }
    }
    return nlObjPutSetFadeColor(1.0f, 1.0f, 1.0f);
}
