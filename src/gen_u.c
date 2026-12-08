/* Straight-line functions with calls and guards (batch gen_u): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_int { char p[0x44]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int CarSel_SetBackColor(float);
float Drv_BikePedalStep(void);
int Drv_ExecBlend(void);
int Drv_StartAction(int, int, int);
int FUN_0c0222b8(void);
int FUN_0c02231c(int, int, int, int, int, int);
int pfSetFont(int);
int FUN_0c02dd64(int);
int FUN_0c02e708(int, int, int, float);
int FUN_0c04334c(int);
int PTime_Pos_Set(float, float);
int PTime_Scale_Set(float, float);
int PTime_Color_Set(float, float, float);
int FcvStoreBuffer(int, int, float);
int GetAverageAngle(int, int, float);
int Voice_Request(int, int, int, int);
int nlArcTan2(float, float);
float nlSin(int);
int FUN_0c064bb0(void);
int nlObjPut(int);
int nlSprPut(int);
int nlsndIcsControl(int, int, int);
int Voice_ShutUp(int);
extern float _builtin_sqrtf(float);
int dbg_set_cursor_cell(int, int);
int nlAddVector(int, int, Stk3);
int nlCloseEvent(int);
int nlGetTranslate(int);
float nlInnerProduct(int, int);
int nlLookAtUp(int, int, int);
int nlMalloc(int);
int nlMatrixMode(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMultiViewMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlScale(float, float, float);
int nlSetBackColor(int, int, int);
int nlSetFontSize(int, int);
int nlSubVector3op(int, int, int);
int nlTranslateNV(int);
int nlTranslateV(int);
int nlUnitMatrix(void);
int nlUnitVector(int);
int set_event(int, int);
int strlen(int);
int strncmp(int, int, int);
int FUN_0c044eea(void);
int FUN_0c04db40(int a4);
int FUN_0c04f77c(void);
int FUN_0c02c7b8(void);
int Result_Score_Line_Put(void);
int Result_Ranking_Line_Put(void);
int FUN_0c04c930(float f4);
int search(int a4, int a5);
int Sound_Request(int a4, int a5);
int FUN_0c04ab58(void);
int FUN_0c02df9c(void);
int init_CarSound(void);
int FUN_0c02e696(int a4, int a5, float f4);
int setObjGroupOpen(int a4);
int pedPickIdle(int a4);
int rankingCalcDigitRoll(int a4, int a5);
int psgFaceTaxi(int a4);
int FUN_0c02b6e2(void);
int char2num(int a4);
float Result_Wobble(int a4, int a5, int a6);
int FUN_0c022384(int a4, int a5, int a6);
int FUN_0c042fa4(void);
int FUN_0c043d60(void);
float FUN_0c04efe4(void);
int FUN_0c02d870(int a4, int a5, int a6, int a7);
int Put2DObjUp(int a4, float f4, float f5, float f6);
int Psg_CheckCharaBit4(int a4);
int psgTimeDispInit(void);

int FUN_0c044eea(void)
{
    register int t2;
    register int t0;
    register int t1;

    t0 = 0x0;
    for (;;) {
        t1 = *(int *)((0xC14C160 + (t0 << 2)));
        t2 = ((short)((short)t0 * (short)0x38) + 0xC2A5B94);
        t0 = (t0 + 0x1);
        *(unsigned int *)((t2 + 0x0)) = t1;
        (((struct o4_float *)(t2))->v) = 320.0f;
        (((struct o8_float *)(t2))->v) = 240.0f;
        (((struct oC_float *)(t2))->v) = (1.0f + 1.0f);
        (((struct o10_float *)(t2))->v) = 0.0f;
        (((struct o14_float *)(t2))->v) = 0.0f;
        (((struct o18_float *)(t2))->v) = 0.0f;
        (((struct o1C_float *)(t2))->v) = 0.0f;
        (((struct o20_float *)(t2))->v) = 1.0f;
        (((struct o24_float *)(t2))->v) = 1.0f;
        *(unsigned int *)((t2 + 0x34)) = 0x200A;
        (((struct o2C_float *)(t2))->v) = 0.0f;
        *(unsigned int *)((t2 + 0x28)) = 0x0;
        *(unsigned int *)((t2 + 0x30)) = 0x2;
        if ((int)t0 >= (int)0x8) {
            break;
        }
    }
    (((struct o0_uint *)0xC2A60D4)->v) = 0x0;
    (((struct o4_uint *)0xC2A60D4)->v) = 0x0;
    (((struct o8_uint *)0xC2A60D4)->v) = 0x0;
    return 0x2C;
}

int FUN_0c04db40(int a4)
{
    register int t0;
    register int t3;
    register int t6;

    t0 = *(signed char *)0xC2A7507;
    if ((t0 & 2) == 0) {
        Voice_ShutUp(0x3);
        t3 = 0xF;
        if (((*(signed char *)((a4 + 0x14A))) & 16) != 0) {
            t3 = 0xFFFFFFF1;
        }
        t6 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
        return Voice_Request(((signed char)((((t6 << 1) + t6) << 2) << 1) + 0xC156FDC), 0x3, 0x64, t3);
    }
    return t0;
}

int FUN_0c04f77c(void)
{
    *(unsigned char *)0xC2A7507 = ((*(signed char *)0xC2A7507) | 0x40);
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        Drv_ExecBlend();
    } else {
        FcvStoreBuffer(((((struct o0_int *)0xC2A7348)->v)), 0xC2A7350, ((((struct o4_float *)0xC2A7348)->v)));
        (((struct o4_float *)0xC2A7348)->v) = (((((struct o4_float *)0xC2A7348)->v)) + (Drv_BikePedalStep()));
        if (!((float)((*(int *)((((((struct o0_int *)0xC2A7348)->v)) + 0x0))) - 1) > ((((struct o4_float *)0xC2A7348)->v)))) {
            (((struct o4_float *)0xC2A7348)->v) = 0.0f;
        }
    }
    if (((((struct o0_int *)0xC22C880)->v)) != 0) {
        if (((((struct o3C_float *)0xC22C880)->v)) > (*(float *)0xC04F838)) {
            return Drv_StartAction(0x0, 0x0, 0x0);
        }
        return 0x15C;
    }
    return 0x120;
}

int FUN_0c02c7b8(void)
{
    int stk[9];

    (((struct o8_uint *)0xC288B64)->v) = (((((struct o8_int *)0xC288B64)->v)) + 0x1);
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 1.0f;
    *(float *)(((int)stk + 32)) = 0.0f;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC095EA0); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC095EA0); }
    *(float *)(((int)stk + 8)) = (*(float *)0xC02C8BC);
    nlLookAtUp((((int)stk + 0) + 0xC), ((int)stk + 0), (((int)stk + 0) + 0x18));
    FUN_0c04334c(0xC22CB1C);
    if ((*(int *)0xC2A4914) == 4) {
        (((struct o0_uint *)0xC288B64)->v) = 0x0;
        nlSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        FUN_0c0222b8();
    }
    return (FUN_0c02231c(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4)));
}

int Result_Score_Line_Put(void)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)(*(int *)0xC2A71E8) > (int)0x58) {
        (((struct o0_uint *)0xC2A72F0)->v) = 0xDE;
        (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0xFA);
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
        (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        t0 = 0x0;
        t1 = 0x40;
        for (;;) {
            (((struct o4_float *)0xC2A72F0)->v) = (float)t1;
            t2 = nlSprPut(0xC2A72F0);
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x11);
            if ((int)t0 >= (int)0x15) {
                break;
            }
        }
        return t2;
    }
    return t0;
}

int Result_Ranking_Line_Put(void)
{
    register int t4;
    register int t5;
    register int t7;
    register int t6;

    t7 = 0xC2A71E8;
    if ((int)(*(int *)0xC2A71E8) > (int)0x58) {
        (((struct o0_uint *)0xC2A72F0)->v) = 0xDE;
        (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x1BC);
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
        (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        t4 = 0x0;
        t5 = 0x16E;
        for (;;) {
            (((struct o4_float *)0xC2A72F0)->v) = (float)t5;
            t6 = nlSprPut(0xC2A72F0);
            t4 = (t4 + 0x1);
            t5 = (t5 + 0x11);
            if ((int)t4 >= (int)0xD) {
                break;
            }
        }
        return t6;
    }
    return t7;
}

int FUN_0c04c930(float f4)
{
    CarSel_SetBackColor(f4);
    nlObjPutSetFadeColor(1.0f, 1.0f, 1.0f);
    (((struct o0_uint *)0xC2A72F0)->v) = 0x126;
    (((struct o34_uint *)0xC2A72F0)->v) = 0x2005;
    (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + ((((struct o0_float *)0xC04CA10)->v)));
    (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + ((((struct o4_float *)0xC04CA10)->v)));
    (((struct o4_float *)0xC2A72F0)->v) = 0.0f;
    (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x70);
    (((struct oC_float *)0xC2A72F0)->v) = ((((struct oC_float *)0xC04CA10)->v));
    (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
    nlSprPut(0xC2A72F0);
    nlObjPutSetFadeColor(0.0f, 0.0f, 0.0f);
    (((struct oC_float *)0xC2A72F0)->v) = ((((struct o14_float *)0xC04CA10)->v));
    return 0xC;
}

int search(int a4, int a5)
{
    register int t2;
    register int t1;
    register int t0;
    register int t8;
    register int t5;

    t0 = strlen(a4);
    t1 = strlen(a5);
    t8 = 0x0;
    if ((unsigned int)((t1 + a4) - 1) < (unsigned int)(a4 + t0)) {
        t2 = ((t1 + a4) - 1);
        for (;;) {
            if ((*(signed char *)((t2 + 0x0))) == (*(signed char *)((((t1 - 1) + a5) + 0x0)))) {
                t5 = strncmp(((t2 - t1) + 0x1), a5, t1);
                if (t5 == 0) {
                    break;
                }
            }
            t2 = (t2 + (*(int *)((0xC2A36F0 + ((*(signed char *)((t2 + 0x0))) << 2)))));
            if ((unsigned int)t2 >= (unsigned int)(a4 + t0)) {
                return 0x0;
            }
        }
        return 0x1;
    }
    return t8;
}

int Sound_Request(int a4, int a5)
{
    int t1;

    if (((*(int *)0xC288B60) == 1) && (t1 = *(int *)0xC2A1EB0, t1 == 0)) {
        if ((*(int *)(((*(int *)((0xC2A7FA8 + (a5 << 2)))) + 0x0))) == 0) {
            *(unsigned int *)(((*(int *)((((a5 << 2) + 0xC2A7FA8) + 0x0))) + 0x0)) = a4;
            *(unsigned int *)(((a5 << 2) + 0xC2A7FC0)) = ((*(int *)(((a5 << 2) + 0xC2A7FC0))) + 0x1);
            *(unsigned int *)((((a5 << 2) + 0xC2A7FA8) + 0x0)) = ((*(int *)((((a5 << 2) + 0xC2A7FA8) + 0x0))) + 0x4);
            if ((int)((int)((int)((*(int *)((((a5 << 2) + 0xC2A7FA8) + 0x0))) - ((short)((((((a5 << 2) << 1) + a5) << 2) << 2) << 1) + 0xC2A7C48)) / (int)0x4)) >= (int)0x48) {
                *(unsigned int *)((0xC2A7FA8 + (a5 << 2))) = ((short)((((((a5 << 2) << 1) + a5) << 2) << 2) << 1) + 0xC2A7C48);
            }
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_0c04ab58(void)
{
    int t0;
    register int t2;
    register int t1;
    register int t3;

    t1 = 0x1;
    t2 = 0x0;
    for (;;) {
        if ((unsigned int)(*(int *)(((((t2 << 2) << 1) + 0xC22C228) + 0x4))) > (unsigned int)(*(int *)(((((t1 << 2) << 1) + 0xC22C228) + 0x4)))) {
            t2 = t1;
        }
        t1 = (t1 + 0x1);
        if ((int)t1 >= (int)0x50) {
            break;
        }
    }
    t1 = t2;
    if ((t2 != 79) && (t0 = (int)(((unsigned int)(t2 << 2)) >> 31), (int)t2 < (int)0x4F)) {
        t0 = ((t2 << 2) << 1);
        t3 = t2;
        for (;;) {
            t3 = (t3 + 0x1);
            *(unsigned int *)(((0xC22C228 + t0) + 0x0)) = (*(int *)(((0xC22C228 + t0) + 0x8)));
            *(unsigned int *)(((0xC22C228 + t0) + 0x4)) = (*(int *)(((0xC22C228 + t0) + 0xC)));
            t2 = (0xC22C228 + t0);
            t0 = (t0 + 0x8);
            if ((int)t3 >= (int)0x4F) {
                break;
            }
        }
        t1 = t2;
    }
    (((struct o0_uint *)0xC22C4A0)->v) = 0x0;
    (((struct o4_uint *)0xC22C4A0)->v) = 0x0;
    return t1;
}

int FUN_0c02df9c(void)
{
    register float u7;
    register float u11;
    register float u8;

    (((struct o4_uint *)0xC16E048)->v) = (*(int *)(((((*(int *)(((((((*(int *)0xC2AD9E0) + 0x3) << 2) << 1) + (*(int *)0xC2A94F8)) + 0x4))) * 0x3C) + (*(int *)0xC2AD218)) + 0x34)));
    (((struct o0_uint *)0xC288CB8)->v) = 0xC16DA40;
    (((struct o1C_float *)0xC288CB8)->v) = 0.00390625f;
    (((struct o18_float *)0xC288CB8)->v) = 64.0f;
    u7 = (((struct o10_float *)0xC288CB8)->v);
    u11 = (u7 * 64.0f);
    if (((((struct o8_int *)0xC288CB8)->v)) != 0) {
        u8 = (u7 * 64.0f);
        u11 = (u8 * 0.5f);
    }
    (((struct o14_float *)0xC288CB8)->v) = u11;
    (((struct o0_uint *)0xC16E048)->v) = ((((((struct o0_int *)0xC16E048)->v)) & 0xFFFFFFC0) | 0x2D);
    FUN_0c02dd64(0x7F);
    return pfSetFont(((((struct o4_int *)0xC288CB8)->v)));
}

int init_CarSound(void)
{
    register int t6;

    if ((int)(*(int *)0xC22CB1C) < (int)0x4) {
        nlsndIcsControl(0x0, 0xA5, 0x101);
        t6 = 0x0;
    } else {
        nlsndIcsControl(0x0, 0xA5, 0x200);
        nlsndIcsControl(0x0, 0x10A5, 0x7F);
        nlsndIcsControl(0x3, 0xA5, 0x201);
        t6 = 0x3;
    }
    nlsndIcsControl(t6, 0x10A5, 0x7F);
    nlsndIcsControl(0x1, 0xA5, 0x100);
    nlsndIcsControl(0x1, 0x10A5, 0x7F);
    nlsndIcsControl(0x2, 0xA5, 0x103);
    return (nlsndIcsControl(0x2, 0x10A5, 0x7F));
}

int FUN_0c02e696(int a4, int a5, float f4)
{
    int stk[3];
    register float u2;
    register float u4;
    register float u7;
    register float u10;
    register int t0;

    *(float *)(((int)stk + 8)) = 1.0f;
    t0 = FUN_0c02e708(a4, a5, ((int)stk + 0), f4);
    if (t0 != 0) {
        u2 = *(float *)(((int)stk + 8));
        u4 = (*(float *)((a4 + 0x0)));
        u4 = u4 + u2 * (*(float *)((a5 + 0x0)));
        (((struct o0_float *)0xC288F20)->v) = u4;
        u7 = ((((struct o4_float *)(a4))->v));
        u7 = u7 + u2 * ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)0xC288F20)->v) = u7;
        u10 = ((((struct o8_float *)(a4))->v));
        u10 = u10 + u2 * ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)0xC288F20)->v) = u10;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC288F2C) = *(struct mv3 *)((*(int *)(((int)stk + 0)))); }
        (((struct o18_float *)0xC288F20)->v) = u2;
        (((struct o1C_uint *)0xC288F20)->v) = ((((struct o44_int *)((*(int *)(((int)stk + 0)))))->v));
    } else {
        (((struct o1C_uint *)0xC288F20)->v) = 0xFFFFFFFF;
    }
    return 0xC288F20;
}

int setObjGroupOpen(int a4)
{
    register int t1;
    register int t0;
    register int t4;
    register int t2;

    t0 = set_event(0x1C, 0xC033B30);
    if (t0 != 0) {
        t1 = nlMalloc((((short)(*(short *)((a4 + 0x10))) * (short)0x70) + 0x4));
        if (t1 != 0) {
            *(unsigned int *)((t0 + 0x0)) = t1;
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            *(unsigned int *)((t0 + 0x14)) = a4;
            *(unsigned int *)((a4 + 0x1C)) = (t1 + 0x4);
            *(unsigned int *)((t0 + 0x18)) = (t1 + 0x4);
            t1 = 0x0;
            for (;;) {
                t2 = *(short *)((a4 + 0x10));
                if ((int)t1 >= (int)t2) {
                    break;
                }
                t4 = (t1 * 0x70);
                t1 = (t1 + 0x1);
                t4 = (t4 + ((*(int *)((t0 + 0x18)))));
                (((struct o68_uint *)(t4))->v) = 0xFFFFFFFF;
            }
            return t2;
        }
        return nlCloseEvent(t0);
    }
    return t0;
}

int pedPickIdle(int a4)
{
    int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x24));
    t1 = *(int *)0xC158E00;
    if ((t0 != 7) && ((t0 != 8) && ((t0 != 12) && ((t0 != 13) && ((t0 != 14) && (t0 != 15)))))) {
        t0 = (int)((int)(((((struct o0_int *)0xC2A425C)->v)) + 0x1) % (int)(t1 - 6));
        (((struct o0_uint *)0xC2A425C)->v) = t0;
        *(unsigned int *)((a4 + 0x28)) = t0;
        return t0;
    } else {
        t0 = (int)((int)(((((struct o4_int *)0xC2A425C)->v)) + 0x1) % (int)t1);
        (((struct o4_uint *)0xC2A425C)->v) = t0;
        if (t0 == 4) {
            (((struct o4_uint *)0xC2A425C)->v) = 0xC;
        }
        *(unsigned int *)((a4 + 0x28)) = ((((struct o4_int *)0xC2A425C)->v));
        return t0;
    }
    return t2;
}

int rankingCalcDigitRoll(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    (((struct o18_uint *)0xC2A6078)->v) = 0x0;
    t0 = *(int *)(((a5 + 0x4) + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    if ((int)t1 >= (int)t0) {
        t2 = *(int *)(((a4 + 0x4) + 0x0));
        t3 = *(int *)(((a5 + 0x4) + 0x0));
        (((struct o4_uint *)0xC2A6078)->v) = (t2 - t3);
        t4 = (t2 - t3);
    } else {
        (((struct o4_uint *)0xC2A6078)->v) = ((t1 - t0) + 0xA);
    }
    if (((((struct o4_int *)0xC2A6078)->v)) == 0) {
        (((struct o14_uint *)0xC2A6078)->v) = 0x1;
    } else {
        (((struct o14_uint *)0xC2A6078)->v) = 0x0;
    }
    if ((int)(*(int *)((a4 + 0x0))) >= (int)(*(int *)((a5 + 0x0)))) {
        (((struct o0_uint *)0xC2A6078)->v) = ((*(int *)((a4 + 0x0))) - (*(int *)((a5 + 0x0))));
    } else {
        (((struct o0_uint *)0xC2A6078)->v) = (((*(int *)((a4 + 0x0))) - (*(int *)((a5 + 0x0)))) + 0xA);
    }
    if (((((struct o0_int *)0xC2A6078)->v)) == 0) {
        (((struct o10_uint *)0xC2A6078)->v) = 0x1;
    } else {
        (((struct o10_uint *)0xC2A6078)->v) = 0x0;
    }
    return t4;
}

int psgFaceTaxi(int a4)
{
    int stk[3];
    register float t2;
    register float u6;
    register float u4;
    register float u5;
    register int t13;
    register float u8;
    register int t10;
    register float u7;

    nlSubVector3op(((int)stk + 0), 0xC22C7D8, (a4 + 0x4));
    *(float *)(((int)stk + 4)) = 0.0f;
    nlUnitVector(((int)stk + 0));
    t2 = nlInnerProduct(((int)stk + 0), 0xC15819C);
    if ((*(float *)(((int)stk + 0))) > 0.0f) {
        u4 = (t2 * t2);
        u7 = _builtin_sqrtf((1.0f - u4));
        u8 = _builtin_sqrtf((1.0f - u4));
    } else {
        u5 = (t2 * t2);
        u6 = _builtin_sqrtf((1.0f - u5));
        u6 = -u6;
        u7 = _builtin_sqrtf((1.0f - u5));
        u8 = u6;
    }
    t10 = nlArcTan2(u8, t2);
    t13 = GetAverageAngle((*(int *)((a4 + 0x10))), t10, (*(float *)0xC05BE44));
    *(unsigned int *)((a4 + 0x10)) = (short)t13;
    return (short)t13;
}

int FUN_0c02b6e2(void)
{
    register int t11;

    nlSetFontSize(0x10, 0x10);
    dbg_set_cursor_cell(0x1, 0x4);
    nlPrintf(0xC095CE8);
    nlPrintf(0xC095D14);
    nlPrintf(0xC095D40);
    nlPrintf(0xC095D6C);
    nlPrintf(0xC095D98);
    nlPrintf(0xC095DC4);
    nlPrintf(0xC095DF0);
    nlPrintf(0xC095E1C);
    nlPrintf(0xC095E48);
    t11 = nlSetFontSize(0x8, 0x8);
    if ((int)(*(int *)0xC288BE8) > (int)0x258) {
        (((struct o0_uint *)0xC288B60)->v) = 0x0;
        (((struct o4_uint *)0xC288B60)->v) = 0x0;
    }
    return t11;
}

int char2num(int a4)
{
    register int t10;

    if (((int)(signed char)a4 >= (int)0x30) && ((int)(signed char)a4 <= (int)0x39)) {
        return ((signed char)a4 - 22);
    }
    if (((int)(signed char)a4 >= (int)0x41) && ((int)(signed char)a4 <= (int)0x5A)) {
        return ((signed char)a4 - 65);
    }
    t10 = 0x26;
    if ((signed char)a4 != 33) {
        t10 = 0x25;
        if ((signed char)a4 != 38) {
            t10 = 0x29;
            if ((signed char)a4 != 42) {
                t10 = 0x24;
                if ((signed char)a4 != 46) {
                    t10 = 0x27;
                    if ((signed char)a4 != 63) {
                        t10 = 0x28;
                        if ((signed char)a4 != 64) {
                            return 0x2A;
                        }
                    }
                }
            }
        }
    }
    return t10;
}

float Result_Wobble(int a4, int a5, int a6)
{
    int t0;
    register float u0;
    register float u1;
    register int t1;

    if (((((struct o8_int *)0xC2A72A0)->v)) == 1) {
        (((struct o4_ushort *)0xC2A72A0)->v) = (((((struct o4_short *)0xC2A72A0)->v)) + 0x4000);
        (((struct o0_float *)0xC2A72A0)->v) = (((((struct o0_float *)0xC2A72A0)->v)) * ((((struct o0_float *)0xC04C88C)->v)));
        if ((((((struct o3C_int *)0xC2A71E8)->v)) == 0) && (t0 = (((struct o4_int *)0xC2A71E8)->v), t1 = (((struct o0_int *)0xC2A71E8)->v), t1 == (t0 + 0x79))) {
            (((struct o0_float *)0xC2A72A0)->v) = ((((struct o10_float *)0xC04C88C)->v));
            (((struct o4_ushort *)0xC2A72A0)->v) = 0x0;
            (((struct o8_uint *)0xC2A72A0)->v) = 0x0;
        }
        u0 = (((struct o0_float *)0xC2A72A0)->v);
        if (((((struct o14_float *)0xC04C88C)->v)) > u0) {
            (((struct oC_float *)0xC2A72A0)->v) = 0.0f;
        } else {
            u1 = nlSin((unsigned short)((((struct o4_short *)0xC2A72A0)->v)));
            (((struct oC_float *)0xC2A72A0)->v) = (-(u0 * u1));
            u0 = u1;
        }
        u1 = u0;
    }
    return u1;
}

int FUN_0c022384(int a4, int a5, int a6)
{
    register int t3;
    register int t4;
    register int t2;

    (((struct o0_uint *)0xC22C718)->v) = a4;
    (((struct o4_uint *)0xC22C718)->v) = a5;
    (((struct o8_uint *)0xC22C718)->v) = 0x0;
    (((struct oC_uint *)0xC22C718)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0xC22C718)->v) = 0xFFFFFFFF;
    (((struct o1C_uint *)0xC22C718)->v) = 0x0;
    (((struct o2C_uint *)0xC22C718)->v) = a6;
    if ((a6 & 0x1) != 0) {
        (((struct o20_uint *)0xC22C718)->v) = 0x12C;
    } else {
        (((struct o20_uint *)0xC22C718)->v) = 0x0;
    }
    t2 = 0xC22C744;
    t3 = 0x0;
    t4 = 0xC22BB98;
    for (;;) {
        if (((((struct o42_short *)(t4))->v)) == 2) {
            if (((((struct oC_int *)0xC22C718)->v)) == -1) {
                (((struct oC_uint *)0xC22C718)->v) = t3;
            } else {
                break;
            }
        }
        t3 = (t3 + 0x1);
        t2 = 0x8C;
        t4 = (t4 + t2);
        if ((int)t3 >= (int)0x6) {
            (((struct o18_uint *)0xC22C718)->v) = 0xFFFFFFFF;
            return 0x0;
        }
    }
    (((struct o10_uint *)0xC22C718)->v) = t3;
    (((struct o18_uint *)0xC22C718)->v) = 0x0;
    return 0x1;
}

int FUN_0c042fa4(void)
{
    int stk[6];

    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC14A10C); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC14A118); }
    nlAddVector((((int)stk + 0) + 0xC), 0xC2A4378, *(Stk3 *)(((int)stk + 0)));
    nlMatrixMode(0x2);
    nlUnitMatrix();
    nlRotateAZ((-(unsigned short)((((struct o4_short *)0xC2A4384)->v))));
    nlRotateAX((-(unsigned short)((((struct o0_short *)0xC2A4384)->v))));
    nlRotateAY((-(unsigned short)((((struct o2_short *)0xC2A4384)->v))));
    nlTranslateNV((((int)stk + 0) + 0xC));
    nlMatrixMode(0x1);
    return (FUN_0c064bb0());
}

int FUN_0c043d60(void)
{
    int stk[6];

    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC14C0FC); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC14C108); }
    nlAddVector((((int)stk + 0) + 0xC), 0xC2A4944, *(Stk3 *)(((int)stk + 0)));
    nlMatrixMode(0x2);
    nlUnitMatrix();
    nlRotateAZ((-(unsigned short)((((struct o4_short *)0xC2A4950)->v))));
    nlRotateAX((-(unsigned short)((((struct o0_short *)0xC2A4950)->v))));
    nlRotateAY((-(unsigned short)((((struct o2_short *)0xC2A4950)->v))));
    nlTranslateNV((((int)stk + 0) + 0xC));
    nlMatrixMode(0x1);
    return (FUN_0c064bb0());
}

float FUN_0c04efe4(void)
{
    register float u1;
    register float u0;
    register int t0;

    t0 = *(short *)0xC22C874;
    u0 = -20.0f;
    if (-20.0f > ((-((float)t0 * 20.0f)) / 3434.0f)) {
    } else {
        u1 = ((-((float)t0 * 20.0f)) / 3434.0f);
        if (((-((float)t0 * 20.0f)) / 3434.0f) > 20.0f) {
            u1 = 20.0f;
        }
        u0 = u1;
    }
    u1 = u0;
    if (0.0f > u0) {
        u1 = (u0 + (*(float *)0xC04F0EC));
    }
    return u1;
}

int FUN_0c02d870(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t6;
    register int t2;
    register int t3;
    register int t5;
    register int t4;

    t1 = *(int *)((a4 + 0x0));
    if (((int)t1 >= 0) && (t0 = *(int *)((a4 + 0x18)), t0 != 0)) {
        t2 = t0;
        t0 = t1;
        t1 = (a4 + 0x18);
        t3 = a7;
        for (;;) {
            t4 = t1;
            t5 = t1;
            t1 = (*(int *)((t1 + 0x24)));
            if (t1 == -3) {
                t6 = (t5 + 0x50);
                for (;;) {
                    t1 = (*(int *)((t6 + 0x0)));
                    if ((int)t1 > 0) {
                        t3 = (*(int *)((t6 + 0x4)));
                        t1 = t6;
                        t1 = (t1 + 0x8);
                        t6 = 0x0;
                        if ((int)t3 > 0) {
                            for (;;) {
                                t0 = (*(int *)((t1 + 0x0)));
                                t6 = (t6 + 0x1);
                                if ((t0 & 0x1) != 0) {
                                    t2 = t1;
                                    t2 = (t2 + 0x14);
                                    *(unsigned int *)((t2 + 0x0)) = 0x0;
                                    t1 = (t1 + 0x20);
                                } else {
                                    t1 = (t1 + 0x8);
                                }
                                if ((int)t6 >= (int)t3) {
                                    break;
                                }
                            }
                        }
                        t6 = t1;
                        continue;
                    }
                    break;
                }
            }
            t1 = ((((struct o4C_int *)(t4))->v));
            t1 = (t1 + (t5 + 0x50));
            if ((*(int *)((t1 + 0x0))) == 0) {
                break;
            }
        }
        return 0x4C;
    }
    return t0;
}

int Put2DObjUp(int a4, float f4, float f5, float f6)
{
    int stk[6];
    register float u2;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(float *)(((int)stk + 0)) = f4;
    *(float *)(((int)stk + 8)) = f5;
    nlPushMultiViewMatrix();
    nlGetTranslate((((int)stk + 0) + 0xC));
    u2 = *(float *)(((int)stk + 20));
    if ((-f6) > u2) {
        nlUnitMatrix();
        nlScale(((u2 + f6) / u2), ((u2 + f6) / u2), ((u2 + f6) / u2));
        nlTranslateV((((int)stk + 0) + 0xC));
        nlScale((*(float *)(((int)stk + 0))), (*(float *)(((int)stk + 8))), 1.0f);
        nlObjPut((*(int *)(((int)stk + 4))));
    }
    return (nlPopMatrix(0x1));
}

int Psg_CheckCharaBit4(int a4)
{
    int t0;

    t0 = *(int *)((a4 + 0x0));
    if ((t0 != 1) && ((t0 != 3) && ((t0 != 4) && ((t0 != 23) && ((t0 != 24) && ((t0 != 30) && ((t0 != 32) && ((t0 != 33) && ((t0 != 35) && ((t0 != 37) && ((t0 != 39) && ((t0 != 40) && ((t0 != 42) && ((t0 != 43) && ((t0 != 44) && ((t0 != 45) && ((t0 != 48) && ((t0 != 49) && ((t0 != 50) && ((t0 != 52) && ((t0 != 53) && ((t0 != 56) && (t0 != 57))))))))))))))))))))))) {
        return 0x0;
    }
    return 0x1;
}

int psgTimeDispInit(void)
{
    (((struct o4_uint *)0xC2A7C20)->v) = 0x0;
    (((struct o0_uint *)0xC2A7C20)->v) = 0x0;
    (((struct o8_float *)0xC2A7C20)->v) = 420.0f;
    (((struct oC_float *)0xC2A7C20)->v) = 250.0f;
    (((struct o10_float *)0xC2A7C20)->v) = -1.0f;
    (((struct o14_float *)0xC2A7C20)->v) = -30.0f;
    (((struct o1C_float *)0xC2A7C20)->v) = 0.5f;
    (((struct o18_float *)0xC2A7C20)->v) = 0.5f;
    (((struct o20_float *)0xC2A7C20)->v) = 15.0f;
    PTime_Pos_Set(((((struct o8_float *)0xC2A7C20)->v)), ((((struct oC_float *)0xC2A7C20)->v)));
    PTime_Scale_Set(0.5f, 0.5f);
    return PTime_Color_Set(0.899999976f, 0.899999976f, 0.599999964f);
}
