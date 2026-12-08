/* Straight-line functions with calls and guards (batch gen_ay): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
float Drv_DriveFrame(void);
int Drv_ExecBlend(void);
int Drv_StartAction(int, int, int);
int FUN_0c021470(int, int, int);
int FUN_0c021722(int, int);
int FUN_0c0221c0(int);
int FUN_0c0222b8(void);
int FUN_0c0222cc(int, int);
int FUN_0c02231c(void);
int SetCameraMode(int);
int camSetTarget(int, int);
int FUN_0c029ed8(float, float);
int SetCameraDistance(float);
int exec_loop_Replay(void);
int FUN_0c02d592(int);
int pfLocate(float, float);
int pfCleanString(void);
int FUN_0c02dc50(int, int);
int FUN_0c03352e(void);
int FUN_0c0355ea(void);
int FUN_0c03f3f2(int);
int FUN_0c045360(int);
int FUN_0c04967c(void);
int FUN_0c04a8f6(void);
int FUN_0c04ab58(void);
int FUN_0c04abd0(void);
int FUN_0c04ac18(void);
int FUN_0c04c9ac(void);
int FcvPlay(int, int, float);
int FcvStoreBuffer(int, int, float);
int FcvInterpolateBuffer(int, int, float);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
float nlFloor(float);
int nlRand(void);
float nlSin(int);
int nlPerspective(void);
int nlObjPut(int);
int FUN_0c065800(float, float, float);
int FUN_0c067300(void);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int FUN_0c083bc0(int);
int FUN_0c084400(int);
int FUN_0c084464(int, int, int, int);
int nlsndIcsControl(int, int, int);
int FUN_0c0e5b30(void);
int GetAng4Mat(int);
int Money_Array(int, int, int);
int MultiRot4Vec(int);
int Pass_Rideoff(void);
int SEGA_LOGO_SetFog(int);
int SetHelicopter(void);
int Voice_ShutUp(int);
int camSetAngles(int, int, int, int);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlInitTextureSurface(int, int);
float nlLength(int, int);
int nlMatrixMode(int);
extern int nlObjPutSetFadeColor();
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlScale(float, float, float);
int nlScaleVector(int, int, float);
float nlScalor(int);
int nlSetVertexMode(int);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlUnitMatrix(void);
int pedPickIdle(int);
int pfPuts(int);
int snd_send_port_command(int, int, int);
int ExecAdvCameraChase(void);
float FUN_0c033d44(float f4);
int Put_Course_Obj_Fcv(void);
int ExecNameEntryScroll(void);
int FUN_0c04af34(int a4, int a5, int a6, int a7);
int FUN_0c04f7fc(void);
int FUN_0c02256c(int a4);
int FUN_0c02ebba(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
void ExecHelicopter(void);
int FUN_0c0429fc(void);
int FUN_0c0494bc(void);
int FUN_0c05cc54(void);
int FUN_0c05e7d0(int a4, int a5);
int FUN_0c05e870(int a4, int a5);
int FUN_0c0d7fc0(int a4, int a5, int a6);
int FUN_0c02c07e(void);
int FUN_0c02d250(void);
int CheckXWord(int a4, int a5, int a6, int a7);
int Init_TotalDrum(void);
int FUN_0c04aa68(int a4);
int ChangeColliObj(int a4, int a5, int a6, int a7);
int FUN_0c04eeb4(void);
int FUN_0c041ec8(int a4, int a5);
float drvUpdatePartTracks(void);
int FUN_0c05ecb0(int a4);
int FUN_0c05be02(int a4);

int ExecAdvCameraChase(void)
{
    int stk[6];

    *(float *)(((int)stk + 0)) = 0.0f;
    *(float *)(((int)stk + 8)) = 10.0f;
    *(float *)(((int)stk + 4)) = 5.0f;
    nlPushUnitMatrix();
    MultiRot4Vec(0xC22C790);
    nlCalcPoint(((int)stk + 0), ((int)stk + 0));
    nlRotateAY(0x1800);
    nlRotateAX(0xFC00);
    GetAng4Mat((((int)stk + 0) + 0xC));
    nlPopMatrix(0x1);
    nlAddVector(((int)stk + 0), 0xC22C7D8);
    if ((*(int *)0xC22D8C4) != 0) {
        SetCameraDistance(((((struct o0_float *)0xC02A298)->v)));
        camSetTarget(((int)stk + 0), 0x0);
        FUN_0c029ed8(((((struct o10_float *)0xC02A298)->v)), ((((struct oC_float *)0xC02A298)->v)));
        SetCameraMode(0x2);
        FUN_0c03352e();
        *(unsigned int *)0xC22D8C4 = 0x0;
    }
    camSetTarget(((int)stk + 0), 0x2);
    return (camSetAngles((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), 0x0));
}

float FUN_0c033d44(float f4)
{
    register int t0;
    register int t1;
    register float u2;
    register int t3;
    register int t2;
    register int t4;
    register int t5;
    register float u0;
    register float u1;
    register int t6;

    t0 = 0x0;
    t1 = 0xC16E6A8;
    t2 = 0xC16E6A8;
    t3 = 0xC16E6A8;
    u0 = f4;
    for (;;) {
        t4 = (*(int *)((t1 + 0x0)));
        t5 = 0x0;
        u2 = 0.0f;
        for (;;) {
            if ((int)t5 >= (int)(*(int *)((t2 + 0x8)))) {
                break;
            }
            t6 = t4;
            t4 = (t4 + 0xC);
            u1 = (nlScalor(t6));
            u0 = u1;
            t5 = (t5 + 0x1);
            if (u0 > u2) {
                u2 = u0;
            }
        }
        (((struct o1C_float *)(t3))->v) = u2;
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x24);
        (((struct o20_float *)(t3))->v) = (2.5f / (u2 * u2));
        t3 = (t3 + 0x24);
        t1 = (t1 + 0x24);
        if ((int)t0 >= (int)0x18) {
            break;
        }
    }
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((((*(int *)0xC16E6A0) + t0) + 0x1C)) = 0x0;
        t0 = (t0 + 0x20);
        if ((int)t1 >= (int)0x3C) {
            break;
        }
    }
    *(unsigned int *)((((*(int *)0xC16E6A0) + 0x300) + 0x14)) = 0x0;
    *(unsigned short *)(((0x300 + (*(int *)0xC16E6A0)) + 0x10)) = 0x0;
    return u1;
}

int Put_Course_Obj_Fcv(void)
{
    register int t22;
    register float t0;

    t0 = nlLength(0xC1471D8, 0xC22D790);
    if (1500.0f > t0) {
        nlPushUnitMatrix();
        nlTranslateV(0xC1471D8);
        nlTranslate(12.0f, 7.0f, -23.0f);
        nlRotateAY((unsigned short)((((struct o0_short *)0xC1471F0)->v)));
        FcvPlay(0xD88D4C4, 0xE, (float)(*(int *)0xC198804));
        nlPopMatrix(0x1);
        nlPushUnitMatrix();
        nlTranslateV(0xC1471E4);
        nlTranslate(-285.0f, 0.0f, -118.0f);
        nlRotateAY((unsigned short)((((struct o2_short *)0xC1471F0)->v)));
        FcvPlay(0xD89391C, 0xF, (float)(*(int *)0xC198804));
        nlPopMatrix(0x1);
    }
    t22 = (int)((int)((*(int *)0xC198804) + 0x1) % (int)0x2710);
    *(unsigned int *)0xC198804 = t22;
    return t22;
}

int ExecNameEntryScroll(void)
{
    register int t0;
    register float u0;
    register int t1;
    register float u1;

    FUN_0c0355ea();
    t0 = (((struct o14_int *)0xC29FA18)->v);
    (((struct o14_uint *)0xC29FA18)->v) = (t0 - 1);
    if ((int)(t0 - 1) <= 0) {
        (((struct o14_uint *)0xC29FA18)->v) = 0x0;
        (((struct o4_uint *)0xC29FA18)->v) = 0x0;
        (((struct o0_uint *)0xC29FA18)->v) = 0x0;
    }
    pfLocate(((((struct o4_float *)0xC035A34)->v)), ((((struct o0_float *)0xC035A34)->v)));
    pfCleanString();
    FUN_0c02dc50(((int)((int)((((struct o14_int *)0xC29FA18)->v)) / (int)0x3C)), 0x0);
    pfPuts((*(int *)0xC097028));
    u0 = (((struct o24_float *)0xC035A34)->v);
    u1 = (((struct o24_float *)0xC29FA18)->v);
    (((struct o24_float *)0xC29FA18)->v) = (u1 * u0);
    t0 = 0xC035A58;
    if (1.0f > (u1 * u0)) {
        u0 = (-((nlSin(((((((struct o28_int *)0xC29FA18)->v)) << 8) << 2))) * ((((struct o30_float *)0xC035A34)->v))));
        (((struct o24_float *)0xC29FA18)->v) = (u0 + ((((struct o34_float *)0xC035A34)->v)));
        t0 = 0xC035A68;
    }
    t1 = (((struct o28_int *)0xC29FA18)->v);
    (((struct o28_uint *)0xC29FA18)->v) = (t1 + 0x1);
    if ((int)(t1 + 0x1) > (int)0x10) {
        (((struct o28_uint *)0xC29FA18)->v) = 0x0;
        (((struct o24_float *)0xC29FA18)->v) = 1.0f;
        (((struct o1C_uint *)0xC29FA18)->v) = 0xC0356EC;
        (((struct o0_uint *)0xC29FA18)->v) = 0x0;
    }
    return t0;
}

int FUN_0c04af34(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)((((struct o0_int *)0xC2A71E8)->v)) < (int)(((((struct o4_int *)0xC2A71E8)->v)) + 0x78)) {
        t1 = *(short *)0xC288B78;
        t2 = (unsigned short)t1;
        if ((((unsigned short)t1 & 128) != 0) && (t0 = (((struct o3C_int *)0xC2A71E8)->v), t0 == 0)) {
            Voice_ShutUp(0x0);
            t0 = (((struct o4_int *)0xC2A71E8)->v);
            if ((int)((((struct o0_int *)0xC2A71E8)->v)) < (int)t0) {
                (((struct o0_uint *)0xC2A71E8)->v) = t0;
            } else {
                if ((int)((((struct o0_int *)0xC2A71E8)->v)) < (int)(t0 + 0x79)) {
                    (((struct o0_uint *)0xC2A71E8)->v) = (t0 + 0x79);
                }
            }
            (((struct o3C_uint *)0xC2A71E8)->v) = 0x1;
            t0 = 0x0;
            t1 = 0x0;
            for (;;) {
                *(unsigned int *)((0xC2A7270 + t0)) = 0x1;
                t3 = (int)((int)((*(int *)(((t0 + 0xC2A7250) + 0x0))) + (*(int *)(((t0 + 0xC2A7230) + 0x0)))) % (int)0xA);
                t1 = (t1 + 0x1);
                *(unsigned int *)(((t0 + 0xC2A7250) + 0x0)) = t3;
                *(unsigned int *)(((t0 + 0xC2A7230) + 0x0)) = 0x0;
                t0 = (t0 + 0x4);
                if ((int)t1 >= (int)0x8) {
                    break;
                }
            }
            t2 = t3;
        }
        return t2;
    }
    return t0;
}

int FUN_0c04f7fc(void)
{
    int t0;
    register int t1;

    *(unsigned char *)0xC2A7507 = ((*(signed char *)0xC2A7507) | 0x40);
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        return Drv_ExecBlend();
    }
    FcvStoreBuffer(((((struct o10_int *)0xC2A7338)->v)), 0xC2A7350, ((((struct o14_float *)0xC2A7338)->v)));
    (((struct o14_float *)0xC2A7338)->v) = (((((struct o14_float *)0xC2A7338)->v)) + 1.0f);
    if (!((float)((*(int *)((((((struct o10_int *)0xC2A7338)->v)) + 0x0))) - 1) > ((((struct o14_float *)0xC2A7338)->v)))) {
        (((struct o14_float *)0xC2A7338)->v) = 0.0f;
    }
    t1 = (((struct o0_int *)0xC2A7338)->v);
    if ((t1 == 2) && (t0 = *(int *)0xC2A78A0, (t0 & 1) == 0)) {
    } else {
        if (t1 == 4) {
            t0 = *(int *)0xC2A78A0;
            if ((t0 & 2) == 0) {
            } else {
                return t0;
            }
        } else {
            return t1;
        }
    }
    return Drv_StartAction(0x0, 0x0, 0x0);
}

int FUN_0c02256c(int a4)
{
    register int t0;
    register int t1;

    (((struct o8_uint *)0xC22C718)->v) = a4;
    t0 = (((struct oC_int *)0xC22C718)->v);
    if (((((struct o14_int *)0xC22C718)->v)) == t0) {
        (((struct o14_uint *)0xC22C718)->v) = ((((struct o10_int *)0xC22C718)->v));
    } else {
        (((struct o14_uint *)0xC22C718)->v) = t0;
    }
    t0 = (((struct o0_int *)0xC22C718)->v);
    t1 = (((struct o14_int *)0xC22C718)->v);
    if ((((((struct o2C_int *)0xC22C718)->v)) & 8) != 0) {
        FUN_0c021470(t1, (*(int *)(((((a4 << 2) << 1) + t0) + 0x0))), 0x0);
        (((struct o1C_uint *)0xC22C718)->v) = (FUN_0c0221c0(((((struct o14_int *)0xC22C718)->v))));
    } else {
        FUN_0c021470(t1, (*(int *)(((((a4 << 2) << 1) + t0) + 0x0))), 0x1);
        (((struct o1C_uint *)0xC22C718)->v) = (*(int *)(((((((struct o0_int *)0xC22C718)->v)) + ((a4 << 2) << 1)) + 0x4)));
    }
    FUN_0c021722(((((struct oC_int *)0xC22C718)->v)), 0x5C);
    FUN_0c021722(((((struct o10_int *)0xC22C718)->v)), 0x5C);
    (((struct o18_uint *)0xC22C718)->v) = 0x2;
    (((struct o1C_uint *)0xC22C718)->v) = (((((struct o1C_int *)0xC22C718)->v)) - ((((struct o20_int *)0xC22C718)->v)));
    t0 = (((struct o20_int *)0xC22C718)->v);
    (((struct o24_uint *)0xC22C718)->v) = t0;
    return t0;
}

int FUN_0c02ebba(int a4, int a5, int a6, float f4, float f5, float f6, float f7)
{
    register float u0;
    register float u3;
    register float u1;
    register float u5;
    register float u2;
    register float u4;
    register int t0;
    register int t1;
    register float u6;
    register int t2;
    register float u7;

    u0 = (((struct o14_float *)(a5))->v);
    u1 = *(float *)((a4 + 0x0));
    u2 = (((struct o8_float *)((a5 + 0x14)))->v);
    u3 = (((struct o8_float *)(a4))->v);
    u4 = (((struct o10_float *)(a5))->v);
    u5 = (u0 - u1);
    u6 = (u0 - u1);
    u7 = ((u2 - u3) * (u2 - u3));
    u7 = u7 + u5 * u6;
    if (!(u7 > (u4 * u4))) {
        t0 = (a5 + 0x14);
        u5 = u7;
        u6 = (u2 - u3);
        u2 = (u0 - u1);
        if (((((struct o48_int *)(a5))->v)) == 3) {
            u0 = (((struct o8_float *)(a4))->v);
            t0 = ((a5 + 0x14) + 0xC);
            u5 = u0;
            u6 = (((((struct o8_float *)(((a5 + 0x14) + 0xC)))->v)) - u0);
            u2 = (((((struct oC_float *)((a5 + 0x14)))->v)) - (*(float *)((a4 + 0x0))));
        }
        t1 = 0x48;
        t2 = t0;
        t0 = ((((struct o48_int *)(a5))->v));
        u0 = u5;
        u1 = u6;
        u3 = u2;
        u5 = u4;
        u4 = f7;
        for (;;) {
            t0 = (t0 - 0x1);
            if (t0 == 0) {
                break;
            }
            t2 = (t2 + 0xC);
            u0 = (*(float *)((a4 + 0x0)));
            u5 = (*(float *)((t2 + 0x0)));
            t1 = 0x8;
            u4 = (*(float *)((t2 + t1)));
            u5 = (u5 - u0);
            u0 = (*(float *)((a4 + t1)));
            u4 = (u4 - u0);
            u0 = 0.0f;
            u1 = (u1 * u5);
            u3 = (u3 * u4);
            u3 = (u3 - u1);
            if (!(u0 > u3)) {
                u1 = u4;
                u3 = u5;
                continue;
            }
            t1 = 0x0;
            return t1;
        }
        u0 = (u6 * u3);
        u3 = (u2 * u1);
        if (0.0f > (u0 - u3)) {
            return 0x0;
        }
        u0 = (-((*(float *)((a5 + 0x0))) * (*(float *)((a4 + 0x0)))));
        u1 = (((((struct o8_float *)(a5))->v)) * ((((struct o8_float *)(a4))->v)));
        u2 = (u0 - u1);
        *(float *)((a6 + 0x0)) = ((u2 - ((((struct oC_float *)(a5))->v))) / ((((struct o4_float *)(a5))->v)));
        return 0x1;
    }
    return 0x0;
}

void ExecHelicopter(void)
{
    if (((((struct o14_int *)0xC28D7DC)->v)) == 0) {
        if (((((struct o18_int *)0xC28D7DC)->v)) == 0) {
            if ((*(int *)0xC22C7C4) == 8) {
                SetHelicopter();
                Sound_Request(0x80CA9, 0x0);
    return;
            }
            return;
        }
        return;
    }
    if (((((struct o18_int *)0xC28D7DC)->v)) == 0) {
        nlScaleVector(0xC28D7D8, 0xC22C790, 1000.0f);
        (((struct o0_float *)0xC28D7DC)->v) = (((((struct o0_float *)0xC28D7DC)->v)) + 200.0f);
        nlAddVector(0xC28D7D8, 0xC22C7D8);
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC28D7E4) = *(struct mv3 *)(0xC22C7D8); }
        if ((*(int *)0xC22C7C4) != 8) {
            (((struct o18_uint *)0xC28D7DC)->v) = (((((struct o18_int *)0xC28D7DC)->v)) + 0x1);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC28D7D8) = *(struct mv3 *)(0xC099C88); }
            (((struct o0_float *)0xC28D7DC)->v) = (((((struct o0_float *)0xC28D7DC)->v)) + 2000.0f);
        }
    }
}

int FUN_0c0429fc(void)
{
    int stk[2];
    register int t11;
    register float u9;
    register int t10;
    register float u7;
    register float u8;
    register int t6;

    *(unsigned char *)((((int)stk + 0) + 0x0)) = (*(signed char *)0xC14A040);
    *(unsigned char *)((((int)stk + 0) + 0x1)) = (*(signed char *)0xC14A041);
    *(unsigned char *)((((int)stk + 0) + 0x2)) = (*(signed char *)0xC14A042);
    *(unsigned char *)((((int)stk + 0) + 0x3)) = (*(signed char *)0xC14A043);
    *(unsigned char *)((((int)stk + 0) + 0x4)) = (*(signed char *)0xC14A044);
    *(unsigned char *)((((int)stk + 0) + 0x5)) = (*(signed char *)0xC14A045);
    t6 = ((int (*)(Stk2, float, float, float))(nlObjPutSetFadeColor))(*(Stk2 *)(((int)stk + 0)), 1.0f, 1.0f, 0.0f);
    u7 = (((struct o0_float *)0xC042AF8)->v);
    u8 = (((struct o4_float *)0xC042AF8)->v);
    u9 = (((struct o8_float *)0xC042AF8)->v);
    t10 = 0x0;
    t11 = 0x0;
    for (;;) {
        nlPushMatrix(0x0);
        nlTranslate((*(float *)((0xC149FE0 + t11))), u7, u8);
        nlScale(u9, u9, u9);
        nlObjPut((*(int *)((t11 + 0xC1991EC))));
        nlPopMatrix(0x1);
        t10 = (t10 + 0x1);
        t11 = (t11 + 0x4);
        if ((int)t10 >= (int)0x9) {
            break;
        }
    }
    return (((int (*)(float, float, float))(nlObjPutSetFadeColor))(1.0f, 1.0f, 1.0f));
}


int FUN_0c05cc54(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0xC2A7C48;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0xD8) {
            break;
        }
    }
    t0 = 0x0;
    for (;;) {
        t1 = t0;
        t2 = (short)((((((t0 << 2) << 1) + t0) << 2) << 2) << 1);
        t0 = (t0 + 0x1);
        *(unsigned int *)((0xC2A7FA8 + (t1 << 2))) = (t2 + 0xC2A7C48);
        *(unsigned int *)((0xC2A7FB4 + (t1 << 2))) = (t2 + 0xC2A7C48);
        *(unsigned int *)((0xC2A7FC0 + (t1 << 2))) = 0x0;
        if ((int)t0 >= (int)0x3) {
            break;
        }
    }
    nlsndIcsControl(0x0, 0xA6, 0x0);
    nlsndIcsControl(0x1, 0xA6, 0x0);
    nlsndIcsControl(0x2, 0xA6, 0x0);
    nlsndIcsControl(0x3, 0xA6, 0x0);
    snd_send_port_command(0x0, 0x1100A0, 0x0);
    snd_send_port_command(0x1, 0x1100A0, 0x0);
    snd_send_port_command(0x2, 0x1100A0, 0x0);
    return (snd_send_port_command(0x0, 0x1A0, 0x75));
}

int FUN_0c05e7d0(int a4, int a5)
{
    int stk[14];
    register int t6;
    register int t14;
    register int t5;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    nlSetVertexMode(0x2);
    kmSetVertexRenderState((*(int *)0xC2AD820));
    FUN_0c084400(0xC2A9BC0);
    t4 = *(int *)(((int)stk + 0));
    t14 = a5;
    if ((int)(t4 - 1) > 0) {
        t5 = 0x0;
        t6 = a5;
        for (;;) {
            *(unsigned int *)(((int)stk + 4)) = 0xE0000000;
            *(float *)(((int)stk + 8)) = (*(float *)((t6 + 0x0)));
            *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t6))->v));
            *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t6))->v));
            *(unsigned int *)(((int)stk + 28)) = (*(int *)((t6 + 0xC)));
            FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x0, 0x20);
            t5 = (t5 + 0x1);
            t6 = (t6 + 0x10);
            if ((int)t5 >= (int)(t4 - 1)) {
                break;
            }
        }
        t14 = t6;
    }
    *(unsigned int *)(((int)stk + 4)) = 0xF0000000;
    *(float *)(((int)stk + 8)) = (*(float *)((t14 + 0x0)));
    *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t14))->v));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t14))->v));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((t14 + 0xC)));
    return (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x0, 0x20));
}

int FUN_0c05e870(int a4, int a5)
{
    int stk[14];
    register int t6;
    register int t14;
    register int t5;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    nlSetVertexMode(0x7);
    kmSetVertexRenderState((*(int *)0xC2AD820));
    FUN_0c084400(0xC2A9BC0);
    t4 = *(int *)(((int)stk + 0));
    t14 = a5;
    if ((int)(t4 - 1) > 0) {
        t5 = 0x0;
        t6 = a5;
        for (;;) {
            *(unsigned int *)(((int)stk + 4)) = 0xE0000000;
            *(float *)(((int)stk + 8)) = (*(float *)((t6 + 0x0)));
            *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t6))->v));
            *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t6))->v));
            *(unsigned int *)(((int)stk + 28)) = (*(int *)((t6 + 0xC)));
            FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x1, 0x20);
            t5 = (t5 + 0x1);
            t6 = (t6 + 0x10);
            if ((int)t5 >= (int)(t4 - 1)) {
                break;
            }
        }
        t14 = t6;
    }
    *(unsigned int *)(((int)stk + 4)) = 0xF0000000;
    *(float *)(((int)stk + 8)) = (*(float *)((t14 + 0x0)));
    *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t14))->v));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t14))->v));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((t14 + 0xC)));
    return (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x1, 0x20));
}

int FUN_0c0d7fc0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    nlInitTextureSurface(a4, (a5 + 0x1));
    (((struct o0_uint *)0xC2A94F8)->v) = ((((a5 + 0x1) * 0x3C) + a4) + 0x8);
    (((struct o4_uint *)0xC2A94F8)->v) = ((((a6 + 0x1) << 2) << 1) + ((((a5 + 0x1) * 0x3C) + a4) + 0x8));
    (((struct o4_uint *)0xC1AF810)->v) = ((int)((int)((a6 + 0x1) + 0x1F) / (int)0x20));
    (((struct o0_uint *)0xC1AF810)->v) = ((a6 + 0x1) - 1);
    t0 = 0xFFFFFFF8;
    t1 = 0xFFFFFFFF;
    for (;;) {
        if ((int)t1 >= (int)((((struct o0_int *)0xC1AF810)->v))) {
            break;
        }
        t1 = (t1 + 0x1);
        *(unsigned int *)(((((((struct o0_int *)0xC2A94F8)->v)) + t0) + 0x0)) = 0x0;
        t2 = ((((struct o0_int *)0xC2A94F8)->v));
        t2 = (t2 + t0);
        t0 = (t0 + 0x8);
        *(unsigned int *)((t2 + 0x4)) = 0xFFFFFFFF;
    }
    t0 = 0xC1AF810;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)((((struct o4_int *)0xC1AF810)->v))) {
            break;
        }
        t0 = ((((struct o4_int *)0xC2A94F8)->v));
        t2 = (t2 + 0x1);
        *(unsigned int *)((t1 + t0)) = 0x0;
        t1 = (t1 + 0x4);
    }
    *(unsigned int *)0xC2AD9E0 = 0x0;
    return t0;
}

int FUN_0c02c07e(void)
{
    int stk[3];
    register int t5;
    register int t1;
    int t6;
    int t11;

    (((struct o8_uint *)0xC288B64)->v) = (((((struct o8_int *)0xC288B64)->v)) + 0x1);
    t1 = FUN_0c03f3f2(0x2);
    if (t1 == 0) {
        *(unsigned int *)(((int)stk + 0)) = 0xC02CA84;
        exec_loop_Replay();
    }
    t5 = (((struct o28_int *)0xC288BF4)->v);
    if ((t5 == 0) && (t6 = (((struct o0_int *)0xC288BF4)->v), (int)t6 >= (int)0x8AC)) {
        FUN_0c04967c();
        (((struct o28_uint *)0xC288BF4)->v) = (((((struct o28_int *)0xC288BF4)->v)) + 0x1);
    } else {
        if ((t5 == 1) && (t11 = (((struct o0_int *)0xC288BF4)->v), (int)t11 >= (int)0xD7A)) {
            Voice_Request(0xC16BFE0, 0x0, 0x7F, 0x0);
            FUN_0c0222cc(0x0, 0x5DC);
            (((struct o28_uint *)0xC288BF4)->v) = (((((struct o28_int *)0xC288BF4)->v)) + 0x1);
        } else {
            if (t5 == 2) {
                FUN_0c02231c();
            }
        }
    }
    if ((int)((((struct o0_int *)0xC288BF4)->v)) >= (int)0xF78) {
        (((struct o0_uint *)0xC288B64)->v) = 0x8;
        return FUN_0c0222b8();
    }
    return FUN_0c02d592(0x0);
}

int FUN_0c02d250(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o0_int *)0xC288C7C)->v);
    t1 = 0x0;
    if ((int)t0 <= (int)((((struct o8_int *)0xC288C7C)->v))) {
    } else {
        if ((int)t0 < (int)((((struct oC_int *)0xC288C7C)->v))) {
            t0 = 0x1;
            t2 = (((((struct oC_int *)0xC288C3C)->v)) + 0x78);
        } else {
            t0 = 0x2;
            t2 = (((((struct oC_int *)0xC288C3C)->v)) + 0x12C);
        }
        (((struct oC_uint *)0xC288C3C)->v) = t2;
        t1 = t0;
    }
    (((struct o0_uint *)0xC288C3C)->v) = 0x0;
    (((struct o10_uint *)0xC288C3C)->v) = (((((struct o10_int *)0xC288C3C)->v)) + 0x1);
    (((struct o10_uint *)0xC288C7C)->v) = 0x1;
    (((struct o14_uint *)0xC288C7C)->v) = (((((struct o14_int *)0xC288C7C)->v)) + 0x1);
    t0 = (((struct o0_int *)0xC288C7C)->v);
    (((struct o24_uint *)0xC288C3C)->v) = (((t0 << 2) + t0) << 1);
    (((struct o14_uint *)0xC288C3C)->v) = 0x0;
    (((struct o0_uint *)0xC288C7C)->v) = 0x0;
    Pass_Rideoff();
    FUN_0c045360(t1);
    (((struct o1C_uint *)0xC288C7C)->v) = 0x384;
    (((struct o28_uint *)0xC288C7C)->v) = 0x0;
    return t1;
}

int CheckXWord(int a4, int a5, int a6, int a7)
{
    register int t2;
    int t1;
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t0;
    register int t5;
    register int t8;

    t2 = *(signed char *)((a4 + 0x0));
    t3 = 0;
    if ((t2 == 83) && ((t0 = *(signed char *)((a4 + 0x1)), t0 == 69) && (t1 = *(signed char *)((a4 + 0x2)), t1 == 88))) {
        t0 = t1;
        t3 = 1;
    } else {
        t1 = t2;
        t2 = (0x0 + a4);
        t4 = 0x0;
        t5 = (0x0 + a4);
        t6 = 0x0;
        t7 = 0x0;
        for (;;) {
            if ((int)t4 >= (int)0x3) {
                break;
            }
            t1 = (*(signed char *)((t2 + 0x0)));
            t8 = (*(signed char *)((t5 + 0x0)));
            t5 = (t5 + 0x1);
            if (t1 == 88) {
                t7 = (t7 + 0x1);
            }
            t1 = t8;
            if ((t1 == 32) || (t8 == 0)) {
                t6 = (t6 + 0x1);
            }
            t2 = (t2 + 0x1);
            t4 = (t4 + 0x1);
        }
        if (((t7 + t6) == 3) && ((int)t7 >= (int)0x2)) {
            t0 = (t7 + t6);
            t3 = 1;
        } else {
            t1 = t6;
            if (t6 == 3) {
                t2 = *(signed char *)((a4 + 0x2));
                t4 = t2;
                if (t2 == 0) {
                    *(unsigned char *)((a4 + 0x0)) = 0x2A;
                    *(unsigned char *)((a4 + 0x1)) = 0x43;
                    *(unsigned char *)((a4 + 0x2)) = 0x54;
                    t4 = 0x54;
                }
                t1 = t4;
            }
        }
    }
    if (t3) {
        t2 = (0x0 + a4);
        t3 = 0x0;
        for (;;) {
            if ((int)t3 >= (int)0x3) {
                break;
            }
            *(unsigned char *)((t2 + 0x0)) = 0x2A;
            t2 = (t2 + 0x1);
            t3 = (t3 + 0x1);
        }
        return t0;
    } else {
        return t1;
    }
    return t2;
}

int Init_TotalDrum(void)
{
    register int t0;
    register int t2;

    (((struct o0_float *)0xC2A5508)->v) = 0.0f;
    (((struct o4_float *)0xC2A5508)->v) = 0.0f;
    (((struct o8_float *)0xC2A5508)->v) = 0.199999988f;
    (((struct oC_float *)0xC2A5508)->v) = 1.0f;
    (((struct o10_float *)0xC2A5508)->v) = 1.0f;
    (((struct o14_float *)0xC2A5508)->v) = 0.0f;
    (((struct o18_float *)0xC2A5508)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5508)->v) = 1.0f;
    (((struct o20_float *)0xC2A5508)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5508)->v) = 0x0;
    (((struct o30_uint *)0xC2A5508)->v) = 0x200A;
    (((struct o28_float *)0xC2A5508)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A5508)->v) = 0x2;
    t0 = 0x0;
    for (;;) {
        *(unsigned int *)((0xC2A5E80 + (t0 << 2))) = 0x0;
        if ((int)t0 >= (int)0x3) {
            *(unsigned int *)((0xC2A5EA0 + (t0 << 2))) = 0xA;
        } else {
            *(unsigned int *)((0xC2A5EA0 + (t0 << 2))) = 0x0;
        }
        t2 = (t0 << 2);
        t0 = (t0 + 0x1);
        *(unsigned int *)((0xC2A5EC0 + t2)) = 0x1;
        if ((int)t0 >= (int)0x8) {
            break;
        }
    }
    (((struct o8_uint *)0xC2A5EE0)->v) = 0x2;
    (((struct o0_uint *)0xC2A5EE0)->v) = 0x8;
    (((struct o4_uint *)0xC2A5EE0)->v) = 0x3;
    *(unsigned int *)0xC2A5DC0 = 0x0;
    (((struct o0_uint *)0xC2A5E78)->v) = 0xFFFFFFFA;
    (((struct o4_uint *)0xC2A5E78)->v) = 0x9;
    return 0xC2A5E78;
}


int ChangeColliObj(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    t1 = *(int *)((a4 + 0x2C));
    if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), t0 != a5)) {
        t0 = *(int *)((t1 + 0x4));
        if ((*(int *)((t1 + 0x8))) == 0) {
            *(unsigned int *)(((t0 << 2) + 0xC2894C0)) = (*(int *)((t1 + 0xC)));
        } else {
            *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0xC)) = (*(int *)((t1 + 0xC)));
        }
        if ((*(int *)((t1 + 0xC))) == 0) {
            *(unsigned int *)(((t0 << 2) + 0xC28950C)) = (*(int *)((t1 + 0x8)));
        } else {
            *(unsigned int *)(((*(int *)((t1 + 0xC))) + 0x8)) = (*(int *)((t1 + 0x8)));
        }
        if ((*(int *)((0xC28950C + (a5 << 2)))) == 0) {
            *(unsigned int *)((0xC28950C + (a5 << 2))) = t1;
            *(unsigned int *)(((0xC2894C0 + (a5 << 2)) + 0x0)) = t1;
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            *(unsigned int *)((t1 + 0x8)) = 0x0;
        } else {
            *(unsigned int *)((t1 + 0x8)) = (*(int *)((((a5 << 2) + 0xC28950C) + 0x0)));
            *(unsigned int *)((t1 + 0xC)) = 0x0;
            *(unsigned int *)(((*(int *)((((a5 << 2) + 0xC28950C) + 0x0))) + 0xC)) = t1;
            *(unsigned int *)((((a5 << 2) + 0xC28950C) + 0x0)) = t1;
        }
        *(unsigned int *)((t1 + 0x4)) = a5;
        *(unsigned int *)((a4 + 0x24)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        *(unsigned int *)((0xC289558 + (t0 << 2))) = ((*(int *)((0xC289558 + (t0 << 2)))) - 1);
        *(unsigned int *)((0xC289558 + (a5 << 2))) = ((*(int *)((0xC289558 + (a5 << 2)))) + 0x1);
        return (a5 << 2);
    }
    return t0;
}

int FUN_0c04eeb4(void)
{
    register float t3;

    *(unsigned char *)0xC2A7507 = ((*(signed char *)0xC2A7507) | 0x40);
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        Drv_ExecBlend();
    } else {
        t3 = Drv_DriveFrame();
        (((struct o4_float *)0xC2A7348)->v) = t3;
        FcvStoreBuffer(((((struct o0_int *)0xC2A7348)->v)), 0xC2A7350, t3);
    }
    if (((((struct o0_int *)0xC22C880)->v)) == 0) {
        if ((*(float *)0xC04F01C) > ((((struct o3C_float *)0xC22C880)->v))) {
            return Drv_StartAction(0x1, 0x0, 0x0);
        }
        return 0x15C;
    }
    return 0x120;
}

int FUN_0c041ec8(int a4, int a5)
{
    register int t0;

    t0 = (int)((int)(nlRand()) % (int)0x2);
    *(unsigned int *)((a4 + 0x1C)) = t0;
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x1C)) = 0xFFFFFFFF;
    }
    *(unsigned int *)((a4 + 0x24)) = (*(int *)0xC2A4258);
    if (((int)a5 >= (int)0xA1) && ((int)a5 <= (int)0xB6)) {
        t0 = (((int)((int)(nlRand()) % (int)0x4)) + 0xC);
    } else {
        t0 = ((int)((int)((*(int *)0xC2A4258) + 0x1) % (int)0x9));
    }
    *(unsigned int *)0xC2A4258 = t0;
    pedPickIdle(a4);
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x2C)) = *(struct mv3 *)(0xC199110); }
    (((struct o38_ushort *)(a4))->v) = 0x0;
    (((struct o3C_float *)(a4))->v) = 0.0f;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x40)) = *(struct mv3 *)(0xC199110); }
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o50_uint *)(a4))->v) = 0x1;
    return 0x50;
}

float drvUpdatePartTracks(void)
{
    register int t1;
    register int t0;
    register float u0;
    register float u1;
    register float u2;

    u0 = (((struct o24_float *)0xC2A7328)->v);
    t0 = *(int *)((((((struct o20_int *)0xC2A7328)->v)) + 0x0));
    u1 = nlFloor((u0 / (float)t0));
    u2 = (u1 * (float)t0);
    if ((u0 - u2) > ((((struct o4_float *)(((((struct o0_int *)0xC2A74F8)->v))))->v))) {
        (((struct o0_uint *)0xC2A74F8)->v) = (((((struct o0_int *)0xC2A74F8)->v)) + 0x8);
    }
    if ((u0 - u2) > ((((struct o4_float *)(((((struct o4_int *)0xC2A74F8)->v))))->v))) {
        (((struct o4_uint *)0xC2A74F8)->v) = (((((struct o4_int *)0xC2A74F8)->v)) + 0x8);
    }
    t1 = (((struct o0_int *)0xC2A7328)->v);
    *(unsigned int *)(((*(int *)((0xC19B490 + (t1 << 2)))) + 0x8)) = (*(int *)((((*(int *)((0xC19BAAC + (t1 << 2)))) + (((*(int *)((((((struct o0_int *)0xC2A74F8)->v)) + 0x0))) << 1) << 2)) + 0x0)));
    t1 = (((struct o0_int *)0xC2A7328)->v);
    *(unsigned int *)(((*(int *)(((0xC19B490 + (t1 << 2)) + 0x0))) + 0x14)) = (*(int *)((((*(int *)((0xC19BAAC + (t1 << 2)))) + (((*(int *)((((((struct o4_int *)0xC2A74F8)->v)) + 0x0))) << 1) << 2)) + 0x4)));
    return (u1 * (float)t0);
}

int FUN_0c05ecb0(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x3F3FFFF;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x0;
    (((struct o40_uint *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x4;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x1;
    *(unsigned int *)((a4 + 0x24)) = 0x1;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x8;
    *(unsigned int *)((a4 + 0x30)) = 0x6;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x2;
    (((struct o40_uint *)(a4))->v) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o54_uint *)(a4))->v) = 0x0;
    (((struct o58_uint *)(a4))->v) = 0x0;
    (((struct o5C_uint *)(a4))->v) = 0x4;
    (((struct o60_uint *)(a4))->v) = 0x3;
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o64_uint *)(a4))->v) = 0x0;
    (((struct o68_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 1.0f;
    (((struct o74_float *)(a4))->v) = 1.0f;
    (((struct o78_float *)(a4))->v) = 1.0f;
    (((struct o7C_float *)(a4))->v) = 1.0f;
    (((struct o80_float *)(a4))->v) = 1.0f;
    (((struct o84_float *)(a4))->v) = 1.0f;
    (((struct o88_float *)(a4))->v) = 1.0f;
    (((struct o8C_float *)(a4))->v) = 1.0f;
    kmProcessVertexRenderState(a4);
    kmSetVertexRenderState(a4);
    return FUN_0c083bc0(a4);
}

int FUN_0c05be02(int a4)
{
    register int t0;

    if (((((struct o10C_float *)(a4))->v)) == 0.0f) {
        t0 = *(signed char *)(((0x149 + a4) + 0x0));
        (((struct o149_uchar *)(a4))->v) = (t0 & 0x7F);
        return (t0 & 0x7F);
    }
    FcvInterpolateBuffer((a4 + 0x3C), ((((struct o118_int *)(a4))->v)), (((((struct o108_float *)(a4))->v)) / ((((struct o10C_float *)(a4))->v))));
    (((struct o108_float *)(a4))->v) = (((((struct o108_float *)(a4))->v)) + 1.0f);
    t0 = 0x108;
    if (((((struct o108_float *)(a4))->v)) == ((((struct o10C_float *)(a4))->v))) {
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
        *(unsigned int *)((a4 + 0x34)) = ((((struct o110_int *)(a4))->v));
        (((struct o38_float *)(a4))->v) = ((((struct o114_float *)(a4))->v));
        return 0x38;
    }
    return t0;
}
