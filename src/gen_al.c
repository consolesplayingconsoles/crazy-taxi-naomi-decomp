/* Straight-line functions with calls and guards (batch gen_al): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int Chat_PickSomeoneUp(void);
int Drv_SetMotion(int, float);
int Drv_StartAction(int, int, int, int);
int FUN_0c021470(int, int, int);
int FUN_0c021722(int, int);
int FUN_0c021a74(int);
int FUN_0c021aac(int);
int FUN_0c02231c(void);
int FUN_0c02bd28(void);
int FUN_0c02c836(void);
int SetFadeColorBase(float, float, float);
int SetFadeColorOffset(float, float, float);
int InitHomingVector(int, int);
int MotionBlurOn(void);
int FUN_0c0350f0(int, int, int, int);
int FUN_0c0352bc(int);
int FUN_0c0353ec(int, float);
int FUN_0c035534(void);
int FUN_0c03efe6(int);
int FUN_0c03f3f2(int);
int FUN_0c04313c(void);
int FUN_0c0494bc(void);
int Chat_Execute(void);
int FUN_0c04ee76(int);
int FUN_0c05448c(int, int, int, int, int, int, float);
int FUN_0c055fb8(int, int, int, int, int, int, float);
int Sound_Request(int, int);
extern int nlArcTan2();
float nlFloor(float);
float FUN_0c061560(float);
int nlObjPutSetFadeColorBase(float, float, float);
int nlObjPutSetFadeColorOffset(float, float, float);
int FUN_0c067350(int);
int FUN_0c0674d0(int, int);
int nlSprPut(int);
int FUN_0c0e57a0(int, float, float, float);
int FUN_0c0e5930(int);
int FUN_0c0e5ad0(int, int);
int FUN_0c9de360(void);
int HesLate(void);
int Init_Adv_Global_Parm(void);
int LetsPlayTennis(void);
int ResetFadeColor(void);
extern float _builtin_sqrtf(float);
int breathExecOne(int, int);
int breathResetOne(int, int);
int camSave(void);
float nlAbsSqrt(float);
float nlCeil(float);
int nlFree(int);
int nlLightDiffuse(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlSubVector3op(int, int, int);
int nlUnitVector(int);
int psgRoadCheck(int);
int FUN_0c035bf4(int a4, int a5, int a6, int a7);
int selectInitIconSprite(void);
int FUN_0c04abd0(void);
int FUN_0c056d68(int a4, int a5, int a6, float f4);
int FUN_0c05e63a(void);
int FUN_0c05535a(int a4, int a5, int a6, float f4);
int FUN_0c022272(int a4, int a5);
int Current_to_Target_angleX(Stk4 s);
int Drv_StartPickUp(void);
int FUN_0c0502b4(int a4, int a5);
int Voice_Request(int a4, int a5, int a6, int a7);
int AdvStateReplay2Init(void);
void camSetEye(int a4, int a5);
void camSetTarget(int a4, int a5);
int nlInitEvent(void);
int TOANG(int a4, int a5, float f4, float f5, float f6);
int FUN_0c02bd3e(void);
float pfLength(int a4, int a5);
int Put_Adv_Logo_Sprite(void);
int psgFrame(int a4, int a5, int a6, int a7);
int FUN_0c05ddb4(void);
int FUN_0c05ddf8(void);
void camSetAngles(int a4, int a5, int a6, int a7);
int FUN_0c02c69a(void);
int LightEffect(int a4);
int SetFadeColorMulti(float f4, float f5, float f6);
int FUN_0c048544(void);
int FUN_0c04cd38(int a4, int a5, int a6, int a7);
int Drv_StartBikePedal(int a4);

int FUN_0c035bf4(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0xC288C14;
    if (((int)t0 >= (int)0x1) && ((int)t0 <= (int)0x14)) {
    } else {
        *(unsigned int *)0xC288C14 = 0x1;
    }
    FUN_0c0350f0(t0, 0x1, a6, a7);
    FUN_0c0353ec(((((struct o0_int *)0xC29FA08)->v)), ((float)((((struct o4_int *)0xC29FA08)->v)) / 16.0f));
    FUN_0c035534();
    FUN_0c0352bc((*(int *)0xC288C14));
    t0 = ((int (*)(void))(((((struct o2C_int *)0xC29FA08)->v))))();
    return FUN_0c02231c();
}

int selectInitIconSprite(void)
{
    register int t1;
    register float u0;

    u0 = *(float *)0xC044010;
    t1 = 0x3;
    for (;;) {
        (((struct o0_float *)0xC2A485C)->v) = 0.0f;
        (((struct o4_float *)0xC2A485C)->v) = 0.0f;
        (((struct o8_float *)0xC2A485C)->v) = u0;
        (((struct oC_float *)0xC2A485C)->v) = 1.0f;
        (((struct o10_float *)0xC2A485C)->v) = 1.0f;
        (((struct o14_float *)0xC2A485C)->v) = 0.0f;
        (((struct o18_float *)0xC2A485C)->v) = 0.0f;
        (((struct o1C_float *)0xC2A485C)->v) = 1.0f;
        (((struct o20_float *)0xC2A485C)->v) = 1.0f;
        t1 = (t1 - 0x1);
        (((struct o24_uint *)0xC2A485C)->v) = 0x0;
        (((struct o30_uint *)0xC2A485C)->v) = 0xA;
        (((struct o28_float *)0xC2A485C)->v) = 1.0f;
        (((struct o2C_uint *)0xC2A485C)->v) = 0x2;
        if (t1 == 0) {
            break;
        }
    }
    return 0x2C;
}

int FUN_0c04abd0(void)
{
    (((struct o0_float *)0xC2A72F4)->v) = ((((struct o0_float *)0xC04AC8C)->v));
    (((struct o4_float *)0xC2A72F4)->v) = ((((struct o4_float *)0xC04AC8C)->v));
    (((struct o8_float *)0xC2A72F4)->v) = ((((struct o8_float *)0xC04AC8C)->v));
    (((struct oC_float *)0xC2A72F4)->v) = 1.0f;
    (((struct o10_float *)0xC2A72F4)->v) = 1.0f;
    (((struct o14_float *)0xC2A72F4)->v) = 0.0f;
    (((struct o18_float *)0xC2A72F4)->v) = 0.0f;
    (((struct o1C_float *)0xC2A72F4)->v) = 1.0f;
    (((struct o20_float *)0xC2A72F4)->v) = 1.0f;
    (((struct o24_uint *)0xC2A72F4)->v) = 0x0;
    (((struct o30_uint *)0xC2A72F4)->v) = 0xA;
    (((struct o28_float *)0xC2A72F4)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A72F4)->v) = 0x2;
    return 0x2C;
}

int FUN_0c056d68(int a4, int a5, int a6, float f4)
{
    register float t0;
    register float t1;
    register float t2;

    t0 = nlFloor(f4);
    t1 = nlCeil(f4);
    t2 = FUN_0c061560(f4);
    return (FUN_0c055fb8(a4, (int)t0, a4, (int)t1, a5, a6, t2));
}

int FUN_0c05e63a(void)
{
    FUN_0c067350(0x0);
    FUN_0c0e5930(0xC1AB2E8);
    FUN_0c0e5ad0(0x0, 0x1);
    FUN_0c0674d0(0x0, 0x2);
    nlLightDiffuse(0x0, 0xC1AB2D8);
    FUN_0c0e57a0(0x0, ((((struct o0_float *)0xC2A8978)->v)), ((((struct o4_float *)0xC2A8978)->v)), ((((struct o8_float *)0xC2A8978)->v)));
    return FUN_0c9de360();
}

int FUN_0c05535a(int a4, int a5, int a6, float f4)
{
    register float t0;
    register float t1;
    register float t2;

    t0 = nlFloor(f4);
    t1 = nlCeil(f4);
    t2 = FUN_0c061560(f4);
    return (FUN_0c05448c(a4, (int)t0, a4, (int)t1, a5, a6, t2));
}

int FUN_0c022272(int a4, int a5)
{
    *(unsigned char *)0xC15E160 = 0x5C;
    (((struct o24_uint *)0xC22C724)->v) = 0x0;
    FUN_0c021aac(((((struct o0_int *)0xC22C724)->v)));
    FUN_0c021aac(((((struct o4_int *)0xC22C724)->v)));
    FUN_0c021470(((((struct o0_int *)0xC22C724)->v)), a4, a5);
    FUN_0c021a74(((((struct o0_int *)0xC22C724)->v)));
    return FUN_0c021722(((((struct o0_int *)0xC22C724)->v)), (*(signed char *)0xC15E160));
}

int Current_to_Target_angleX(Stk4 s)
{
    int stk[19];
    register float u4;
    register float u2;
    register float u3;
    register float t5;
    register int t7;

    stk[7] = s.w[0];
    stk[8] = s.w[1];
    stk[9] = s.w[2];
    stk[10] = s.w[3];
    nlSubVector3op(((int)stk + 4), (((int)stk + 4) + 0x18), (((int)stk + 4) + 0x24));
    nlUnitVector(((int)stk + 4));
    u2 = *(float *)(((int)stk + 4));
    u3 = *(float *)(((int)stk + 12));
    u4 = (u3 * u3);
    u4 = u4 + u2 * u2;
    t5 = nlAbsSqrt(u4);
    t7 = nlArcTan2((*(float *)(((int)stk + 8))), t5);
    return (-t7);
}

int Drv_StartPickUp(void)
{
    register int t0;

    t0 = *(int *)0xC2A7340;
    if (t0 != 0) {
        if (t0 != 1) {
        } else {
            Drv_SetMotion(0xD67B17C, 0.0f);
        }
    } else {
        Drv_SetMotion(0xD65B414, 0.0f);
    }
    *(float *)0xC2A7420 = 10.0f;
    (((struct o0_uint *)0xC2A74F8)->v) = 0xC1571C0;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC1571C8;
    return Chat_PickSomeoneUp();
}

int FUN_0c0502b4(int a4, int a5)
{
    camSave();
    if (a5 != 0) {
        
        *(unsigned int *)0xC22D7B0 = 0xA;
    } else {
        *(unsigned int *)0xC22D7B0 = 0x9;
    }
    (((struct o0_uint *)0xC2A7858)->v) = 0xC2A7328;
    (((struct o4_uint *)0xC2A7858)->v) = a4;
    (((struct o30_uint *)0xC2A7858)->v) = 0x0;
    (((struct o34_uint *)0xC2A7858)->v) = 0x0;
    (((struct o38_uint *)0xC2A7858)->v) = 0x0;
    return a5;
}

int Voice_Request(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t2;

    t0 = 0;
    if ((*(int *)0xC288B60) != 1) {
        t3 = *(int *)0xC288AF0;
        if (((*(int *)((t3 + 0x4))) != 0) && (a5 == 0)) {
            t2 = t3;
            t0 = 1;
        }
    } else {
        if (((*(int *)0xC2A1EB0) == 0) || (a5 == 0)) {
            t2 = 0xC2A1EB0;
            t0 = 1;
        }
        t3 = 0xC2A1EB0;
    }
    if (t0) {
        if ((*(int *)(((((a5 << 2) << 2) + 0xC2A8938) + 0x0))) == 0) {
            *(unsigned int *)(((((a5 << 2) << 2) + 0xC2A8938) + 0x0)) = a4;
            *(unsigned int *)(((((a5 << 2) << 2) + 0xC2A8938) + 0x4)) = a6;
            *(unsigned int *)(((((a5 << 2) << 2) + 0xC2A8938) + 0x8)) = a7;
            *(unsigned int *)(((((a5 << 2) << 2) + 0xC2A8938) + 0xC)) = 0x0;
        }
        return t2;
    } else {
        return t3;
    }
    return t0;
}

int AdvStateReplay2Init(void)
{
    FUN_0c03f3f2(0xFFFFFFFF);
    FUN_0c02c836();
    FUN_0c03efe6(0x2);
    *(unsigned int *)0xC22D7B0 = 0x6;
    MotionBlurOn();
    (((struct o30_uint *)0xC288BEC)->v) = 0x0;
    (((struct o8_uint *)0xC288BEC)->v) = 0x0;
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    (((struct o0_uint *)0xC288BEC)->v) = 0x11;
    return 0x11;
}

void camSetEye(int a4, int a5)
{
    if (a5 != 0) {
        if (a5 == 1) {
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D82C) = *(struct mv3 *)(0xC099C88); }
        }
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D838) = *(struct mv3 *)(a4); }
        return;
    }
    InitHomingVector(0xC22D820, a4);
}

void camSetTarget(int a4, int a5)
{
    if (a5 != 0) {
        if (a5 == 1) {
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D858) = *(struct mv3 *)(0xC099C88); }
        }
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D864) = *(struct mv3 *)(a4); }
        return;
    }
    InitHomingVector(0xC22D84C, a4);
}

int nlInitEvent(void)
{
    register int t3;
    register int t5;
    register int t2;
    register int t1;

    t3 = ((((struct o0_int *)0xC22D918)->v));
    for (;;) {
        if (t3 == 0) {
            break;
        }
        t5 = (*(int *)((t3 + 0x0)));
        for (;;) {
            if (t5 == 0) {
                break;
            }
            t2 = (*(int *)((t5 + 0x0)));
            t1 = (nlFree(t5));
            t5 = t2;
        }
        t2 = (*(int *)((t3 + 0x8)));
        t1 = (nlFree(t3));
        t3 = t2;
    }
    (((struct oC_uint *)0xC22D918)->v) = 0x0;
    (((struct o8_uint *)0xC22D918)->v) = 0x0;
    (((struct o4_uint *)0xC22D918)->v) = 0x0;
    (((struct o0_uint *)0xC22D918)->v) = 0x0;
    (((struct o4_uint *)0xC25D938)->v) = 0x0;
    (((struct o0_uint *)0xC25D938)->v) = 0x0;
    return t1;
}

int TOANG(int a4, int a5, float f4, float f5, float f6)
{
    register float u0;
    register int t2;

    u0 = (f6 * f6);
    u0 = u0 + f4 * f4;
    *(unsigned short *)((a4 + 0x0)) = (((int (*)(int, int, float, float))(nlArcTan2))(a4, a5, f5, _builtin_sqrtf(u0)));
    t2 = ((int (*)(float, float))(nlArcTan2))((-f4), f6);
    *(unsigned short *)((a5 + 0x0)) = t2;
    return t2;
}

int FUN_0c02bd3e(void)
{
    register int t0;

    t0 = (((struct oC_int *)0xC288B64)->v);
    if (t0 != 0) {
        if (t0 != 1) {
            (((struct o2C_uint *)0xC288BEC)->v) = 0xA;
        } else {
            (((struct o2C_uint *)0xC288BEC)->v) = 0x0;
        }
    } else {
        (((struct o2C_uint *)0xC288BEC)->v) = 0xA;
    }
    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    FUN_0c02bd28();
    (((struct o0_uint *)0xC288BEC)->v) = 0x11;
    return FUN_0c0494bc();
}

float pfLength(int a4, int a5)
{
    int t0;
    register int t2;
    register float u2;
    register int t1;
    register float u1;
    register float u3;
    register float u0;

    u0 = (((struct oC_float *)0xC288CB8)->v);
    t1 = a4;
    t2 = a5;
    u1 = 0.0f;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t2 = (*(signed char *)((t1 + 0x0)));
        if (((int)t2 >= (int)0x20) && (t0 = 0x7F, (int)t2 <= (int)t0)) {
            t2 = (*(signed char *)((t1 + 0x0)));
            t2 = (t2 - 32);
            t2 = (signed char)t2;
            t2 = (t2 << 2);
            t2 = (t2 << 2);
            t2 = (t2 + ((((struct o0_int *)0xC288CB8)->v)));
            u2 = (*(float *)((t2 + (0x4))));
            u2 = (u2 + -1.0f);
            u3 = u1;
            u3 = u3 + (u0) * u2;
            u1 = u3;
        }
        t1 = (t1 + 0x1);
    }
    u2 = u1;
    u2 = u2 + 1.0f * u0;
    return u2;
}

int Put_Adv_Logo_Sprite(void)
{
    (((struct o0_uint *)0xC2A658C)->v) = 0x126;
    (((struct o34_uint *)0xC2A658C)->v) = 0x2005;
    (((struct o10_float *)0xC2A658C)->v) = ((((struct o0_float *)0xC049A30)->v));
    (((struct o14_float *)0xC2A658C)->v) = ((((struct o4_float *)0xC049A30)->v));
    (((struct oC_float *)0xC2A658C)->v) = ((((struct o8_float *)0xC049A30)->v));
    (((struct o2C_float *)0xC2A658C)->v) = ((((struct oC_float *)0xC049A30)->v));
    nlObjPutSetFadeColor(0.0f, 0.0f, 0.0f);
    return nlSprPut(0xC2A658C);
}

int psgFrame(int a4, int a5, int a6, int a7)
{
    int stk[8];
    int t0;
    register int t8;

    { struct mv7 { int w[7]; }; *(struct mv7 *)((((int)stk + 0) + 0x4)) = *(struct mv7 *)(0xC158B90); }
    t0 = *(int *)((a4 + 0x20));
    if ((t0 != 0) && (t0 != 1)) {
    } else {
        psgRoadCheck(a4);
    }
    t8 = *(int *)(((((*(int *)((a4 + 0x20))) << 2) + (((int)stk + 0) + 0x4)) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t8;
    return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t8))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
}

int FUN_0c05ddb4(void)
{
    register int t0;
    register int t3;

    t0 = 0x0;
    for (;;) {
        t3 = breathResetOne(((signed char)((((t0 << 2) + t0) << 2) << 1) + 0xC2A8464), ((signed char)(((t0 << 1) + t0) << 2) + 0xC158D88));
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x3) {
            break;
        }
    }
    return t3;
}

int FUN_0c05ddf8(void)
{
    register int t0;
    register int t3;

    t0 = 0x0;
    for (;;) {
        t3 = breathExecOne(((signed char)((((t0 << 2) + t0) << 2) << 1) + 0xC2A8464), ((signed char)(((t0 << 1) + t0) << 2) + 0xC158D88));
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x3) {
            break;
        }
    }
    return t3;
}

void camSetAngles(int a4, int a5, int a6, int a7)
{
    (((struct o0_uint *)0xC22D890)->v) = a4;
    (((struct o4_uint *)0xC22D890)->v) = a5;
    (((struct o8_uint *)0xC22D890)->v) = a6;
    if (a7 == 1) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D884) = *(struct mv3 *)(0xC099C94); }
    }
    if (a7 == 0) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D878) = *(struct mv3 *)(0xC22D890); }
        (((struct oC_float *)0xC22D890)->v) = 1.0f;
        (((struct o10_float *)0xC22D890)->v) = 0.0f;
    }
}

int FUN_0c02c69a(void)
{
    Init_Adv_Global_Parm();
    FUN_0c04313c();
    FUN_0c022272(0x5E04AC0, 0x0);
    (((struct o0_uint *)0xC288B64)->v) = (((((struct o0_int *)0xC288B64)->v)) + 0x1);
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    nlInitEvent();
    (((struct o8_uint *)0xC288B64)->v) = 0x0;
    (((struct o0_uint *)0xC22CB1C)->v) = 0x0;
    (((struct o4_uint *)0xC22CB1C)->v) = 0x0;
    *(unsigned int *)0xC288C30 = 0x0;
    return 0xC288C30;
}

int LightEffect(int a4)
{
    if (a4 != 0) {
        SetFadeColorBase(0.5f, 0.599999964f, 1.0f);
        SetFadeColorOffset(0.299999982f, 0.399999976f, 0.5f);
    } else {
        SetFadeColorBase(1.0f, 1.0f, 1.0f);
        SetFadeColorOffset(1.0f, 1.0f, 1.0f);
    }
    return ResetFadeColor();
}

int SetFadeColorMulti(float f4, float f5, float f6)
{
    nlObjPutSetFadeColorBase((((((struct o0_float *)0xC16C03C)->v)) * f4), (((((struct o4_float *)0xC16C03C)->v)) * f5), (((((struct o8_float *)0xC16C03C)->v)) * f6));
    return nlObjPutSetFadeColorOffset((((((struct oC_float *)0xC16C03C)->v)) * f4), (((((struct o10_float *)0xC16C03C)->v)) * f5), (((((struct o14_float *)0xC16C03C)->v)) * f6));
}

int FUN_0c048544(void)
{
    register int t2;

    t2 = 0x0;
    if ((*(int *)(((*(int *)0xC2A5D68) + 0x0))) != 0) {
        t2 = 0x1;
    }
    if ((*(int *)0xC2A5EEC) != t2) {
        Sound_Request(0xBA9, 0x0);
        *(unsigned int *)0xC2A5EEC = t2;
    }
    if (t2 == 0) {
        *(unsigned int *)0xC2A5B24 = 0x44;
    } else {
        *(unsigned int *)0xC2A5B24 = 0x43;
    }
    return nlSprPut(0xC2A5B24);
}

int FUN_0c04cd38(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;

    t1 = *(int *)0xC288C44;
    if (((t1 != 0x258) && (t1 != 0x12C)) || (t0 = *(signed char *)0xC2A7507, (t0 & 2) != 0)) {
        t0 = t1;
    } else {
        Drv_StartAction(0x5, 0x1, 0x0, a7);
        Chat_PickSomeoneUp();
    }
    FUN_0c04ee76(t0);
    Chat_Execute();
    LetsPlayTennis();
    return HesLate();
}

int Drv_StartBikePedal(int a4)
{
    int stk[4];

    *(unsigned int *)(((int)stk + 0)) = a4;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x4)) = *(struct mv3 *)(0xC157E5C); }
    (((struct o0_uint *)0xC2A74F8)->v) = 0xC155DC8;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC155DC8;
    Drv_SetMotion((*(int *)(((((*(int *)(((int)stk + 0))) << 2) + (((int)stk + 0) + 0x4)) + 0x0))), 0.0f);
    *(float *)0xC2A7420 = 15.0f;
    return 0xF8;
}
