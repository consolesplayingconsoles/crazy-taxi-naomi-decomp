/* Straight-line functions with calls and guards (batch gen_av): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o148_int { char p[0x148]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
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
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ExecHelicopter(int, int, int, int, int, int, int);
int FUN_0c021470(int, int, int);
int FUN_0c021722(int, int);
int FUN_0c021a74(int);
int FUN_0c021aac(int);
int FUN_0c0221c0(int);
int FUN_0c022636(int, int, int, int, int, int);
int exec_CarMain(void);
int FUN_0c0288f8(void);
int camUpdate(int);
int FUN_0c02d640(void);
int FUN_0c02d660(void);
int FUN_0c02f3d4(void);
int ExecKyakuArea(void);
int FUN_0c03352e(void);
int ExecSetObject(void);
int trafficControl(int);
int entryCarPut(int);
int FUN_0c03bf08(int);
int HomingPosX(int, float, float);
int FUN_0c0406ce(void);
int crowdSpawn(void);
int hudDraw(void);
int FUN_0c0476bc(int, int, int, int);
int FUN_0c047820(int);
int FUN_0c0479a4(void);
int FUN_0c047c18(void);
int FUN_0c04cd38(void);
int humanDraw(int, int, int, int);
int FUN_0c057ac0(int, int);
float FUN_0c05aca4(void);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlObjPut(int);
int nlObjPutSetFadeColorBase(float, float, float);
int FUN_0c067350(int);
int FUN_0c067390(int, float, float, float);
int FUN_0c0674d0(int, int);
int nlSprPut(int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int FUN_0c083bc0(int);
int FUN_0c084400(int);
int FUN_0c084464(int, int, int, int);
int FUN_0c0e57a0(int, float, float, float);
int FUN_0c0e5930(int);
int FUN_0c0e5ad0(int, int);
int FUN_0c9de360(void);
int LightEffect(int);
int Put2DObjUp(int, float, float, float);
int ResetFadeColor(void);
int SetColliObj(int, int);
int UsrExit(void);
int Voice_ShutUp(int);
int char2num(int);
int exec_GameSystem(void);
float fcvHermite(int, int, float);
int fcvHermiteAngle(int, int, float);
int hudStepRankRoll(void);
int nlAddVector(int, int);
int nlCloseEvent(int);
int nlExecuteEvent(void);
float nlLength(int, int);
int nlLightDiffuse(int, int);
int nlMatrixMode(int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlScale(float, float, float);
int nlScaleVector(int, int, float);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int set_event(int, int);
int snd_send_command(int);
int FUN_0c026de0(int a4, int a5, int a6);
float fcvCalcPosition(int a4, int a5, int a6, float f4);
int fcvCalcAngle(int a4, int a5, int a6, float f4);
int Sound_Execute(int a4, int a5);
void nlFree(int a4, int a5, int a6, int a7);
float FUN_0c035534(void);
float calcCurvePoint(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_0c02456a(int a4);
void FUN_0c03445c(int a4);
int hudDrawPassRanking(int a4, int a5, int a6, int a7);
int FUN_0c04a8f6(void);
void FUN_0c05cb04(int a4, float f4);
int FUN_0c05ed80(int a4);
int FUN_0c034c40(float f4, float f5, float f6);
int Init_Ranking(void);
int FUN_0c05ee40(int a4);
int FUN_0c05ef10(int a4);
int FUN_0c03d0de(int a4, int a5, int a6);
int selectDrawPanels(void);
int Put_Motion2D(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_0c04d2a0(int a4);
int DrawTennisPlayers(int a4);
float CalcHomingAngle(int a4);
int ExecEffectSpray(int a4);
int FUN_0c022438(int a4);
int gameStateDrive(void);
int FUN_0c05f260(int a4, int a5);
int Init_RankDrum(void);
int FUN_0c04a428(int a4, int a5, int a6, Stk2 s, float f4);
int FUN_0c04a504(int a4, int a5, int a6, Stk2 s, float f4);
int Model_Put_Sprite3D(int a4, int a5, int a6, Stk2 s, float f4);

int FUN_0c026de0(int a4, int a5, int a6)
{
    int stk[5];
    register int t1;
    register int t3;
    register int t4;
    register int t19;
    register int t20;
    register float u21;
    register float u14;
    register float u15;
    register float u16;
    register float u33;
    register float t22;
    register int t2;
    register int t18;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((int)stk + 4)) = ((a4 << 2) << 1);
    t1 = *(int *)(((((a4 << 2) << 1) + 0xC099A70) + 0x0));
    t2 = *(int *)(((((a4 << 2) << 1) + 0xC099A70) + 0x4));
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x8)) = *(struct mv3 *)(0xC095EA0); }
    if ((int)t1 > 0) {
        t3 = 0x0;
        t4 = t2;
        for (;;) {
            nlAddVector((((int)stk + 0) + 0x8), t4);
            t3 = (t3 + 0x1);
            t4 = (t4 + 0xC);
            if ((int)t3 >= (int)t1) {
                break;
            }
        }
    }
    u14 = *(float *)(((int)stk + 8));
    *(float *)(((int)stk + 8)) = (u14 * (1.0f / (float)t1));
    *(float *)((a5 + 0x0)) = (u14 * (1.0f / (float)t1));
    u15 = *(float *)(((int)stk + 12));
    *(float *)(((int)stk + 12)) = (u15 * (1.0f / (float)t1));
    (((struct o4_float *)(a5))->v) = (u15 * (1.0f / (float)t1));
    u16 = *(float *)(((int)stk + 16));
    *(float *)(((int)stk + 16)) = (u16 * (1.0f / (float)t1));
    (((struct o8_float *)(a5))->v) = (u16 * (1.0f / (float)t1));
    t18 = *(int *)((((*(int *)(((int)stk + 4))) + 0xC099A70) + 0x4));
    u33 = 0.0f;
    if ((int)t1 > 0) {
        t19 = t18;
        t20 = 0x0;
        u21 = 0.0f;
        for (;;) {
            t22 = nlLength(a5, t19);
            t19 = (t19 + 0xC);
            if (t22 > u21) {
                u21 = t22;
            }
            t20 = (t20 + 0x1);
            if ((int)t20 >= (int)t1) {
                break;
            }
        }
        u33 = u21;
    }
    *(float *)(((*(int *)(((int)stk + 0))) + 0x0)) = (u33 * (*(float *)0xC026F00));
    return 0xC026F00;
}

float fcvCalcPosition(int a4, int a5, int a6, float f4)
{
    register int t3;
    register int t6;
    register int t0;
    register int t4;
    register int t1;
    register int t2;
    register int t5;
    register float u1;
    register float u0;

    t0 = 0x0;
    t1 = (0x0 + a5);
    t2 = (0x0 + a5);
    t3 = a4;
    for (;;) {
        t4 = 0x0;
        t5 = a5;
        t6 = a6;
        for (;;) {
            if ((int)t4 >= (int)((*(int *)((t3 + 0x0))) - 1)) {
                t0 = (t0 + 0x1);
                t2 = (t2 + 0x4);
                t3 = ((((*(int *)((t3 + 0x0))) << 2) << 2) + t3);
                t3 = (t3 + 0x4);
                t1 = (t1 + 0x4);
                if ((int)t0 >= (int)0x3) {
                    return u0;
                }
                t4 = 0x0;
                continue;
            }
            t6 = t4;
            t5 = t3;
            t6 = (t6 << 2);
            t5 = (t5 + 0x4);
            t6 = (t6 << 2);
            t5 = (t5 + t6);
            u1 = (float)(*(int *)((t5 + 0x0)));
            if (!(u1 > f4)) {
                u1 = (float)(*(int *)((t5 + 0x10)));
                if (u1 > f4) {
                    break;
                }
            }
            u1 = (float)((*(int *)((((t3 + 0x4) + t6) + 0x10))));
            if (u1 == f4) {
                t6 = (t6 + (t3 + 0x4));
                u1 = (*(float *)((t6 + (0x14))));
                *(float *)((t2 + 0x0)) = u1;
                t0 = (t0 + 0x1);
                t2 = (t2 + 0x4);
                t3 = ((((*(int *)((t3 + 0x0))) << 2) << 2) + t3);
                t3 = (t3 + 0x4);
                t1 = (t1 + 0x4);
                if ((int)t0 >= (int)0x3) {
                    return u0;
                }
                t4 = 0x0;
                continue;
            }
            t4 = (t4 + 0x1);
        }
        t4 = *(int *)((((t3 + 0x4) + t6) + 0x0));
        u0 = (fcvHermite(((t3 + 0x4) + t6), (((t3 + 0x4) + t6) + 0x10), ((f4 - (float)t4) / (float)((*(int *)(((((t3 + 0x4) + t6) + 0x10) + 0x0))) - t4))));
        *(float *)((t1 + 0x0)) = u0;
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x4);
        t3 = ((((*(int *)((t3 + 0x0))) << 2) << 2) + t3);
        t3 = (t3 + 0x4);
        t1 = (t1 + 0x4);
        if ((int)t0 >= (int)0x3) {
            break;
        }
    }
    return u0;
}

int fcvCalcAngle(int a4, int a5, int a6, float f4)
{
    register int t4;
    register int t7;
    register int t8;
    register int t1;
    register int t5;
    register int t2;
    register int t3;
    register int t6;
    register float u0;
    register int t0;

    t1 = 0x0;
    t2 = (0x0 + a5);
    t3 = (0x0 + a5);
    t4 = a4;
    for (;;) {
        t5 = 0x0;
        t6 = a5;
        t7 = a6;
        for (;;) {
            if ((int)t5 >= (int)((*(int *)((t4 + 0x0))) - 1)) {
                t1 = (t1 + 0x1);
                t3 = (t3 + 0x4);
                t4 = ((((*(int *)((t4 + 0x0))) << 2) << 2) + t4);
                t4 = (t4 + 0x4);
                t2 = (t2 + 0x4);
                if ((int)t1 >= (int)0x3) {
                    return t0;
                }
                t5 = 0x0;
                continue;
            }
            t7 = t5;
            t6 = t4;
            t7 = (t7 << 2);
            t6 = (t6 + 0x4);
            t7 = (t7 << 2);
            t6 = (t6 + t7);
            t8 = (*(int *)((t6 + 0x0)));
            u0 = (float)t8;
            if (!(u0 > f4)) {
                t8 = (*(int *)((t6 + 0x10)));
                u0 = (float)t8;
                if (u0 > f4) {
                    break;
                }
            }
            t8 = t4;
            t8 = (t8 + 0x4);
            t8 = (t8 + t7);
            u0 = (float)(*(int *)((t8 + 0x10)));
            if (u0 == f4) {
                t8 = t4;
                t8 = (t8 + 0x4);
                t7 = (t7 + t8);
                *(unsigned int *)((t3 + 0x0)) = (*(int *)((t7 + 0x14)));
                t1 = (t1 + 0x1);
                t3 = (t3 + 0x4);
                t4 = ((((*(int *)((t4 + 0x0))) << 2) << 2) + t4);
                t4 = (t4 + 0x4);
                t2 = (t2 + 0x4);
                if ((int)t1 >= (int)0x3) {
                    return t0;
                }
                t5 = 0x0;
                continue;
            }
            t5 = (t5 + 0x1);
        }
        t5 = *(int *)((((t4 + 0x4) + t7) + 0x0));
        t0 = (fcvHermiteAngle(((t4 + 0x4) + t7), (((t4 + 0x4) + t7) + 0x10), ((f4 - (float)t5) / (float)((*(int *)(((((t4 + 0x4) + t7) + 0x10) + 0x0))) - t5))));
        *(unsigned int *)((t2 + 0x0)) = t0;
        t1 = (t1 + 0x1);
        t3 = (t3 + 0x4);
        t4 = ((((*(int *)((t4 + 0x0))) << 2) << 2) + t4);
        t4 = (t4 + 0x4);
        t2 = (t2 + 0x4);
        if ((int)t1 >= (int)0x3) {
            break;
        }
    }
    return t0;
}

/* manual: a -1 the caller left in r5 is not taken for a failed command. The original reads r5 before it sets it (a local it
   never initialised): a queue with nothing to send is then judged on that leftover, and a leftover of -1 ends the loop with
   the other queues unsent. The original's caller left a harmless value there; the code built from C need not. Any other
   leftover is used as the original uses it. */
int Sound_Execute(int a4, int a5)
{
    int stk[1];
    register int t7;
    register int t3;
    register int t0;
    register int t1;
    register int t8;
    register int t5;
    register int t6;
    register int t26;
    int t2;
    register int t27;
    register int t4;
    register int t18;
    register int t21;
    register int t23;
    register int t24;

    t3 = a4;
    t4 = a5;
    if (t4 == -1) {
        t4 = 0x0;
    }
    t5 = 0x0;
    for (;;) {
        if ((int)t5 >= (int)0x3) {
            break;
        }
        t7 = t5;
        t7 = (t7 << 2);
        t7 = (t7 << 1);
        t2 = t5;
        t7 = (t7 + t2);
        t8 = t5;
        t7 = (t7 << 2);
        t7 = (t7 << 2);
        t1 = 0xC2A7C48;
        t8 = (t8 << 2);
        t7 = (t7 << 1);
        t6 = t8;
        t7 = (short)t7;
        *(unsigned int *)(((int)stk + 0)) = (0xC2A7FC0 + t8);
        t6 = (t6 + 0xC2A7FB4);
        t7 = (t7 + t1);
        for (;;) {
            t2 = (*(int *)(((int)stk + 0)));
            if ((int)(*(int *)((t2 + 0x0))) <= 0) {
                t21 = t1; t23 = t2; t24 = t3; break;
            }
            t3 = (*(int *)((t6 + 0x0)));
            t3 = (*(int *)((t3 + 0x0)));
            t0 = (snd_send_command(t3));
            t4 = t0;
            if (t0 != -1) {
                t3 = t8;
                t3 = (t3 + 0xC2A7FB4);
                t2 = (*(int *)((t3 + 0x0)));
                t0 = 0xC2A7FC0;
                *(unsigned int *)((t2 + 0x0)) = 0x0;
                t2 = (*(int *)((t8 + t0)));
                t2 = (t2 - 1);
                *(unsigned int *)((t8 + t0)) = t2;
                t18 = *(int *)((t3 + 0x0));
                t2 = 0xC070930;
                t1 = (t18 + 0x4);
                t1 = (t1 - t7);
                *(unsigned int *)((t3 + 0x0)) = (t18 + 0x4);
                t0 = 0x4;
                t0 = ((int)((int)t1 / (int)t0));
                t3 = t0;
                if (((int)t3 < (int)0x48) && (t2 = 0xFFFFFFB8, (int)t3 > (int)t2)) {
                } else {
                    *(unsigned int *)((t6 + 0x0)) = t7;
                }
                continue;
            }
            break;
        }
        t0 = t4;
        t1 = t21;
        t2 = t23;
        t3 = t24;
        if (t0 != -1) {
            t5 = (t5 + 0x1);
            continue;
        }
        break;
    }
    t26 = 0xC2A7E88;
    t27 = 0x0;
    for (;;) {
        t27 = (t27 + 0x1);
        *(unsigned int *)((t26 + 0x0)) = 0x0;
        t26 = (t26 + 0x4);
        if ((int)t27 >= (int)0x48) {
            break;
        }
    }
    return t0;
}

void nlFree(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t5;
    register int t1;

    if (a4 != 0) {
        t1 = *(int *)(((a4 - 4) + 0x0));
        t2 = (a4 - 4);
        t3 = t1;
        if ((int)t1 < 0) {
            if (((a4 - 4) != ((((struct o0_int *)0xC22D928)->v))) && (t3 = *(int *)((((a4 - 4) - 4) + 0x0)), (int)t3 >= 0)) {
                if ((*(int *)(((((a4 - 4) - t3) - 4) + 0x4))) == 0) {
                    (((struct o8_uint *)0xC22D928)->v) = (*(int *)(((((a4 - 4) - t3) - 4) + 0x8)));
                } else {
                    *(unsigned int *)(((*(int *)(((((a4 - 4) - t3) - 4) + 0x4))) + 0x8)) = (*(int *)(((((a4 - 4) - t3) - 4) + 0x8)));
                }
                if ((*(int *)(((((a4 - 4) - t3) - 4) + 0x8))) != 0) {
                    *(unsigned int *)(((*(int *)(((((a4 - 4) - t3) - 4) + 0x8))) + 0x4)) = (*(int *)(((((a4 - 4) - t3) - 4) + 0x4)));
                }
                t2 = (((a4 - 4) - t3) - 4);
                t5 = ((-t1) + (t3 + 0x4));
            } else {
                t2 = (a4 - 4);
                t5 = (-t1);
            }
            t3 = t5;
            if (((t2 + 0x4) + t5) != ((((struct o4_int *)0xC22D928)->v))) {
                t1 = *(int *)((((t2 + 0x8) + t5) + 0x0));
                t3 = t5;
                if ((int)t1 >= 0) {
                    if ((*(int *)((((t2 + 0x8) + t5) + 0x4))) == 0) {
                        (((struct o8_uint *)0xC22D928)->v) = (*(int *)((((t2 + 0x8) + t5) + 0x8)));
                    } else {
                        *(unsigned int *)(((*(int *)((((t2 + 0x8) + t5) + 0x4))) + 0x8)) = (*(int *)((((t2 + 0x8) + t5) + 0x8)));
                    }
                    if ((*(int *)((((t2 + 0x8) + t5) + 0x8))) != 0) {
                        *(unsigned int *)(((*(int *)((((t2 + 0x8) + t5) + 0x8))) + 0x4)) = (*(int *)((((t2 + 0x8) + t5) + 0x4)));
                    }
                    t3 = (t5 + (t1 + 0x8));
                }
            }
        }
        *(unsigned int *)((t2 + 0x0)) = t3;
        *(unsigned int *)((((t2 + 0x4) + t3) + 0x0)) = (t3 + 0x4);
        *(unsigned int *)((t2 + 0x4)) = 0x0;
        *(unsigned int *)((t2 + 0x8)) = ((((struct o8_int *)0xC22D928)->v));
        if (((((struct o8_int *)0xC22D928)->v)) != 0) {
            *(unsigned int *)((((((struct o8_int *)0xC22D928)->v)) + 0x4)) = t2;
        }
        (((struct o8_uint *)0xC22D928)->v) = t2;
    }
}

float FUN_0c035534(void)
{
    int stk[14];
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register float u13;
    register float u20;
    register float u0;
    register float u6;
    register float u12;
    register float u11;
    register float u2;
    register float u3;
    register int t15;
    register int t17;

    u0 = (((struct o0_float *)0xC035620)->v);
    u2 = (((struct o4_float *)0xC035620)->v);
    u3 = ((*(float *)0xC29FA3C) * u0);
    *(float *)(((int)stk + 8)) = ((((struct o8_float *)0xC035620)->v));
    *(float *)(((int)stk + 12)) = ((((struct oC_float *)0xC035620)->v));
    u6 = *(float *)0xC29FA3C;
    *(float *)(((int)stk + 20)) = (u6 * (1.0f + 1.0f));
    *(float *)(((int)stk + 16)) = (u6 * (1.0f + 1.0f));
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 36)) = 1.0f;
    *(float *)(((int)stk + 32)) = 1.0f;
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(float *)(((int)stk + 44)) = 1.0f;
    *(unsigned int *)(((int)stk + 52)) = 0x70A;
    *(unsigned int *)(((int)stk + 48)) = 0x2;
    t7 = 0x2C;
    t8 = 0x0;
    t9 = 0xC29FA38;
    t10 = 0xC29FA38;
    u12 = (1.0f + 1.0f);
    u13 = (u2 - u3);
    for (;;) {
        if ((*(signed char *)((t9 + 0x0))) != 0) {
            t15 = *(signed char *)((t10 + 0x0));
            t10 = (t10 + 0x1);
            t7 = (char2num(t15));
            t7 = (t7 << 2);
            t17 = *(int *)((0xC16F3E8 + t7));
            t7 = 0x4;
            *(unsigned int *)(((int)stk + 0)) = t17;
            *(float *)((((int)stk + 0) + t7)) = u13;
            t7 = (nlSprPut(((int)stk + 0)));
            u12 = (*(float *)0xC29FA3C);
            t8 = (t8 + 0x1);
            u11 = u0;
            u20 = u13;
            u20 = u20 + u11 * u12;
            u13 = u20;
            t9 = (t9 + 0x1);
            if ((int)t8 >= (int)0x3) {
                break;
            }
            continue;
        }
        break;
    }
    return u11;
}

float calcCurvePoint(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[3];
    register float u0;
    register float u4;
    register float u12;
    register float u1;
    register float u2;
    register float u3;
    register float u9;
    register float u10;
    register float u11;
    register float u17;
    register float u20;
    register float u23;
    register float u28;
    register float u31;
    register float u34;
    register float u40;
    register float u42;
    register float u45;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u14;
    register float u16;
    register float u19;
    register float u22;
    register float u25;
    register float u27;
    register float u30;
    register float u33;
    register float u37;
    register float u39;
    register float u41;
    register float u44;

    u0 = (((struct o0_float *)0xC0388E8)->v);
    u1 = (f4 + -1.0f);
    u2 = (f4 + -1.0f);
    u3 = (1.0f + 1.0f);
    u4 = (((struct o4_float *)0xC0388E8)->v);
    u5 = (f4 * (f4 + -1.0f));
    u6 = (f4 * (f4 + -1.0f));
    u7 = (f4 * (u1 + -1.0f));
    u8 = ((f4 + -1.0f) * (u1 + -1.0f));
    u9 = (u5 * (u1 + -1.0f));
    u10 = (u7 * (u2 + u3));
    u11 = (u8 * (u2 + u3));
    u12 = (u6 * (u2 + u3));
    u14 = (u11 * u4);
    u16 = (-(u9 * u0));
    u17 = (u14 * ((((struct oC_float *)(a4))->v)));
    u17 = u17 + u16 * (*(float *)((a4 + 0x0)));
    u19 = (-(u10 * u4));
    u20 = u17;
    u20 = u20 + u19 * ((((struct o18_float *)(a4))->v));
    u22 = (u12 * u0);
    u23 = u20;
    u23 = u23 + u22 * ((((struct o24_float *)(a4))->v));
    *(float *)((((int)stk + 0) + 0x0)) = u23;
    u25 = (u11 * u4);
    u27 = (-(u9 * u0));
    u28 = (u25 * ((((struct o4_float *)((a4 + 0xC)))->v)));
    u28 = u28 + u27 * ((((struct o4_float *)(a4))->v));
    u30 = (-(u10 * u4));
    u31 = u28;
    u31 = u31 + u30 * ((((struct o4_float *)((a4 + 0x18)))->v));
    u33 = (u12 * u0);
    u34 = u31;
    u34 = u34 + u33 * ((((struct o4_float *)((a4 + 0x24)))->v));
    (((struct o4_float *)(((int)stk + 0)))->v) = u34;
    u37 = (u11 * u4);
    u39 = (-(u9 * u0));
    u40 = (u37 * ((((struct o8_float *)((a4 + 0xC)))->v)));
    u40 = u40 + u39 * ((((struct o8_float *)(a4))->v));
    u41 = (-(u10 * u4));
    u42 = u40;
    u42 = u42 + u41 * ((((struct o8_float *)((a4 + 0x18)))->v));
    u44 = (u12 * u0);
    u45 = u42;
    u45 = u45 + u44 * ((((struct o8_float *)((a4 + 0x24)))->v));
    (((struct o8_float *)(((int)stk + 0)))->v) = u45;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(a8) = *(struct mv3 *)(((int)stk + 0)); }
    return (u12 * u0);
}

int FUN_0c02456a(int a4)
{
    register float u8;
    register int t0;

    t0 = (((struct o5C_int *)(a4))->v);
    switch (t0) {
    case 0:
        (((struct o24_float *)((0x1A0 + a4)))->v) = 0.0f;
        (((struct o24_float *)(((0x1A0 + a4) + 0x84)))->v) = 0.0f;
        (((struct o24_float *)((0x108 + (0x1A0 + a4))))->v) = 0.5f;
        (((struct o24_float *)((0x18C + (0x1A0 + a4))))->v) = 0.5f;
        break;
    case 1:
        (((struct o24_float *)((0x1A0 + a4)))->v) = 0.5f;
        (((struct o24_float *)(((0x1A0 + a4) + 0x84)))->v) = 0.5f;
        (((struct o24_float *)((0x108 + (0x1A0 + a4))))->v) = 0.0f;
        (((struct o24_float *)((0x18C + (0x1A0 + a4))))->v) = 0.0f;
        break;
    case 2:
        if ((int)(*(int *)0xC22CB1C) < (int)0x4) {
            (((struct o24_float *)((0x1A0 + a4)))->v) = 0.114999995f;
            (((struct o24_float *)(((0x1A0 + a4) + 0x84)))->v) = 0.114999995f;
            u8 = 0.38499999f;
        } else {
            (((struct o24_float *)((0x1A0 + a4)))->v) = 0.0799999982f;
            (((struct o24_float *)(((0x1A0 + a4) + 0x84)))->v) = 0.0799999982f;
            u8 = 0.419999987f;
        }
        (((struct o24_float *)((0x108 + (0x1A0 + a4))))->v) = u8;
        (((struct o24_float *)((0x18C + (0x1A0 + a4))))->v) = u8;
        break;
    default:
        (((struct o24_float *)((0x1A0 + a4)))->v) = 0.0f;
        (((struct o24_float *)(((0x1A0 + a4) + 0x84)))->v) = 0.0f;
        (((struct o24_float *)((0x108 + (0x1A0 + a4))))->v) = 0.5f;
        (((struct o24_float *)((0x18C + (0x1A0 + a4))))->v) = 0.5f;
        break;
    }
    return 0x24;
}

void FUN_0c03445c(int a4)
{
    int stk[6];
    register int t1;
    register int t2;
    register int t4;
    register float t0;
    register int t5;

    t0 = nlLength((a4 + 0xC), (a4 + 0x58));
    if (t0 > (1.0f + 1.0f)) {
        t1 = set_event(0x84, 0xC033E08);
        if (t1 != 0) {
            t2 = a4;
            t4 = (t1 + 0x14);
            for (;;) { t5 = *(int *)t2; t2 = (t2 + 4); if ((unsigned int)((a4 + 112)) < (unsigned int)t2) break; *(unsigned int *)t4 = t5; t4 = (t4 + 4); }
            nlScaleVector((((int)stk + 0) + 0xC), ((t1 + 0x14) + 0x3C), 8.0f);
            nlAddVector((t1 + 0x14), (((int)stk + 0) + 0xC));
            *(unsigned int *)(((t1 + 0x14) + 0x28)) = ((t1 + 0x14) + 0x30);
            (((struct o54_uint *)((t1 + 0x14)))->v) = 0xC16E99C;
            (((struct o64_uint *)((t1 + 0x14)))->v) = (*(int *)((((((struct o0_int *)0xC16EB1C)->v)) + 0x0)));
            SetColliObj((t1 + 0x14), 0xF);
            nlScaleVector((((int)stk + 0) + 0xC), ((t1 + 0x14) + 0x3C), -8.0f);
            nlAddVector(a4, (((int)stk + 0) + 0xC));
            (((struct o54_uint *)(a4))->v) = 0xC16E9C0;
            (((struct o64_uint *)(a4))->v) = (*(int *)((((((struct o4_int *)0xC16EB1C)->v)) + 0x0)));
        }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x58)) = *(struct mv3 *)((a4 + 0xC)); }
    }
}

int hudDrawPassRanking(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    int t2;
    register int t5;
    int t4;
    register int t3;

    FUN_0c0476bc(a4, a5, a6, a7);
    t5 = (((struct o10_int *)0xC2A6270)->v);
    if (((int)t5 >= (int)0x1) && (t0 = (((struct o10_int *)0xC2A6270)->v), (int)t0 <= (int)0x5)) {
        if (t5 == 3) {
            hudStepRankRoll();
        } else {
            t0 = t5;
        }
        FUN_0c047820(t0);
        FUN_0c0479a4();
        FUN_0c047c18();
    }
    if ((((((struct o10_int *)0xC2A6270)->v)) == 2) && (t1 = *(int *)0xC19A278, (int)t1 > (int)0x3C)) {
        (((struct o10_uint *)0xC2A6270)->v) = 0x3;
        *(unsigned int *)0xC19A278 = 0x0;
        if (((((struct o0_int *)0xC2A6270)->v)) != 99) {
            Sound_Request(0x704A9, 0x0);
        }
        (((struct o20_uint *)0xC2A6270)->v) = 0x0;
    }
    if ((((((struct o10_int *)0xC2A6270)->v)) == 4) && (t2 = *(int *)0xC19A278, (int)t2 > (int)0x78)) {
        (((struct o10_uint *)0xC2A6270)->v) = 0x5;
        *(unsigned int *)0xC19A278 = 0x0;
    }
    if ((((((struct o10_int *)0xC2A6270)->v)) == 3) && ((t3 = (((struct o4_int *)0xC2A6088)->v), t3 == 1) && (t4 = (((struct o0_int *)0xC2A6088)->v), t4 == 1))) {
        (((struct o10_uint *)0xC2A6270)->v) = 0x4;
    }
    t0 = (((struct o10_int *)0xC2A6270)->v);
    if (t0 != 2) {
        if (t0 == 4) {
            *(unsigned int *)0xC19A278 = ((*(int *)0xC19A278) + 0x1);
        }
    } else {
        *(unsigned int *)0xC19A278 = ((*(int *)0xC19A278) + 0x1);
    }
    return t0;
}

int FUN_0c04a8f6(void)
{
    FUN_0c9de360();
    FUN_0c067350(0x0);
    FUN_0c0674d0(0x0, 0x2);
    FUN_0c0e5ad0(0x0, 0x1);
    (((struct o0_float *)0xC2A630C)->v) = 0.0f;
    (((struct o4_float *)0xC2A630C)->v) = 1.0f;
    (((struct o8_float *)0xC2A630C)->v) = 1.0f;
    (((struct oC_float *)0xC2A630C)->v) = 1.0f;
    FUN_0c0e5930(0xC2A630C);
    (((struct o3C_float *)0xC2A630C)->v) = 0.0f;
    (((struct o0_float *)0xC2A634C)->v) = 0.0f;
    (((struct o4_float *)0xC2A634C)->v) = -1.0f;
    FUN_0c0e57a0(0x0, ((((struct o3C_float *)0xC2A630C)->v)), ((((struct o0_float *)0xC2A634C)->v)), ((((struct o4_float *)0xC2A634C)->v)));
    (((struct o10_float *)0xC2A630C)->v) = 0.0f;
    (((struct o14_float *)0xC2A630C)->v) = 1.0f;
    (((struct o18_float *)0xC2A630C)->v) = 1.0f;
    (((struct o1C_float *)0xC2A630C)->v) = 1.0f;
    nlLightDiffuse(0x0, 0xC2A631C);
    (((struct o30_float *)0xC2A630C)->v) = 0.0f;
    (((struct o34_float *)0xC2A630C)->v) = 0.0f;
    (((struct o38_float *)0xC2A630C)->v) = (*(float *)0xC04AA34);
    return FUN_0c067390(0x0, ((((struct o30_float *)0xC2A630C)->v)), ((((struct o34_float *)0xC2A630C)->v)), ((((struct o38_float *)0xC2A630C)->v)));
}

void FUN_0c05cb04(int a4, float f4)
{
    register float t8;
    int t9;
    int t15;
    int t24;

    if ((*(int *)0xC22C780) != 0) {
        t8 = FUN_0c05aca4();
        t9 = *(int *)0xC22C780;
        if (((0x3FFE & t9) == 0) && ((0x80000000 & t9) == 0)) {
            if ((((*(int *)0xC22C780) & 0x38000) == 0) && (t15 = *(int *)0xC22C780, (t15 & 0x10000) == 0)) {
                return;
            }
            (((struct o40_uint *)(a4))->v) = 0xE;
        } else {
            if (!(-6.0f > t8) && !(-4.0f > t8)) {
                return;
            }
            (((struct o40_uint *)(a4))->v) = 0xD;
        }
    } else {
        if (((((struct o40_int *)(a4))->v)) != 12) {
            if ((((((struct o40_int *)(a4))->v)) != 11) && (t24 = *(int *)0xC2A7338, t24 == 1)) {
                (((struct o40_uint *)(a4))->v) = 0xB;
            } else {
                if (((((struct o40_int *)(a4))->v)) == 11) {
                    if ((*(int *)0xC2A7338) != 1) {
                        (((struct o40_uint *)(a4))->v) = 0xC;
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            }
        } else {
            return;
        }
    }
    FUN_0c057ac0((a4 + 0x1C), ((((struct o40_int *)(a4))->v)));
}

int FUN_0c05ed80(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x3F3FFFF;
    *(unsigned int *)((a4 + 0x4)) = 0x1;
    *(unsigned int *)((a4 + 0x8)) = 0x1;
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
    (((struct oA0_uint *)(a4))->v) = 0x20000000;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    (((struct oAC_float *)(a4))->v) = ((((struct o0_float *)0xC05EEFC)->v));
    (((struct oB0_float *)(a4))->v) = ((((struct o4_float *)0xC05EEFC)->v));
    kmProcessVertexRenderState(a4);
    return kmSetVertexRenderState(a4);
}

int FUN_0c034c40(float f4, float f5, float f6)
{
    register float u0;
    register float u1;

    u0 = 0.0f;
    if (0.0f > f4) {
    } else {
        u1 = f4;
        if (f4 > 1.0f) {
            u1 = 1.0f;
        }
        u0 = u1;
    }
    (((struct o0_float *)0xC16F3D8)->v) = u0;
    u0 = 0.0f;
    if (0.0f > f5) {
    } else {
        u1 = f5;
        if (f5 > 1.0f) {
            u1 = 1.0f;
        }
        u0 = u1;
    }
    (((struct o4_float *)0xC16F3D8)->v) = u0;
    u0 = 0.0f;
    if (0.0f > f6) {
    } else {
        u1 = f6;
        if (f6 > 1.0f) {
            u1 = 1.0f;
        }
        u0 = u1;
    }
    (((struct o8_float *)0xC16F3D8)->v) = u0;
    u0 = *(float *)0xC034E68;
    (((struct oC_uint *)0xC16F3D8)->v) = ((((int)(((((struct o0_float *)0xC16F3D8)->v)) * u0) << 16) | ((int)(((((struct o4_float *)0xC16F3D8)->v)) * u0) << 8)) | (int)(((((struct o8_float *)0xC16F3D8)->v)) * u0));
    return 0xC034E68;
}

int Init_Ranking(void)
{
    register int t2;
    register int t1;
    register int t5;
    register int t6;

    (((struct o0_float *)0xC2A62DC)->v) = ((((struct o0_float *)0xC0496BC)->v));
    (((struct o4_float *)0xC2A62DC)->v) = 1.0f;
    (((struct o8_float *)0xC2A62DC)->v) = 1.0f;
    (((struct oC_float *)0xC2A62DC)->v) = 0.0f;
    (((struct o10_float *)0xC2A62DC)->v) = 0.0f;
    (((struct o14_float *)0xC2A62DC)->v) = 1.0f;
    (((struct o18_float *)0xC2A62DC)->v) = 1.0f;
    (((struct o1C_uint *)0xC2A62DC)->v) = 0x0;
    (((struct o28_uint *)0xC2A62DC)->v) = 0xA;
    (((struct o20_float *)0xC2A62DC)->v) = 1.0f;
    (((struct o24_uint *)0xC2A62DC)->v) = 0x2;
    t1 = 0x2C;
    t2 = 0x0;
    for (;;) {
        if ((int)t2 < (int)0x5) {
            t1 = t2;
            t1 = (t1 << 2);
            *(unsigned int *)((0xC2A6D38 + t1)) = 0x0;
        }
        t5 = ((((t2 << 2) << 2) << 1) + 0xC2A6AAC);
        t6 = 0x0;
        for (;;) {
            t6 = (t6 + 0x1);
            *(unsigned int *)((t5 + 0x0)) = 0x0;
            t5 = (t5 + 0x4);
            if ((int)t6 >= (int)0x9) {
                break;
            }
        }
        t2 = (t2 + 0x1);
        if ((int)t2 >= (int)0x14) {
            break;
        }
    }
    (((struct o0_uint *)0xC2A6D2C)->v) = 0x0;
    (((struct o4_uint *)0xC2A6D2C)->v) = 0x190;
    (((struct o8_uint *)0xC2A6D2C)->v) = 0x280;
    (((struct o20_uint *)0xC2A6D2C)->v) = 0x0;
    (((struct o24_uint *)0xC2A6D2C)->v) = 0x0;
    (((struct o28_ushort *)0xC2A6D2C)->v) = 0x0;
    (((struct o2C_float *)0xC2A6D2C)->v) = ((((struct o24_float *)0xC0496BC)->v));
    (((struct o30_float *)0xC2A6D2C)->v) = 0.0f;
    (((struct o34_uint *)0xC2A6D2C)->v) = 0x0;
    (((struct o38_uint *)0xC2A6D2C)->v) = 0x0;
    (((struct o3C_uint *)0xC2A6D2C)->v) = 0x0;
    return 0xC0496E0;
}

int FUN_0c05ee40(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x3F3FFFF;
    *(unsigned int *)((a4 + 0x4)) = 0x1;
    *(unsigned int *)((a4 + 0x8)) = 0x1;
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
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    (((struct oAC_float *)(a4))->v) = 639.0f;
    (((struct oB0_float *)(a4))->v) = 479.0f;
    kmProcessVertexRenderState(a4);
    return kmSetVertexRenderState(a4);
}

int FUN_0c05ef10(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x3F3FFFF;
    *(unsigned int *)((a4 + 0x4)) = 0x1;
    *(unsigned int *)((a4 + 0x8)) = 0x1;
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
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.0f;
    (((struct oAC_float *)(a4))->v) = ((((struct o0_float *)0xC05F048)->v));
    (((struct oB0_float *)(a4))->v) = ((((struct o4_float *)0xC05F048)->v));
    kmProcessVertexRenderState(a4);
    return kmSetVertexRenderState(a4);
}

int FUN_0c03d0de(int a4, int a5, int a6)
{
    register int t3;
    register int t5;
    register int t1;
    register int t0;
    register int t4;
    register int t2;
    register int t6;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a5 + 0x0));
    if ((int)t1 >= 0) {
        t2 = a6;
        t3 = ((((t0 << 1) + t0) << 2) + 0xC14640C);
        for (;;) {
            if ((int)(*(int *)((a5 + 0x0))) < (int)(*(int *)((t3 + 0x4)))) {
                break;
            }
            t5 = (*(int *)((a5 + 0x0)));
            t5 = (t5 - (*(int *)((t3 + 0x4))));
            *(unsigned int *)((a5 + 0x0)) = t5;
            t4 = (*(int *)((t3 + 0x8)));
            t5 = (*(int *)((((t2 << 2) + (t4 + 0x4)) + 0x0)));
            *(unsigned int *)((a4 + 0x0)) = t5;
            if (t5 == 0) {
                t2 = (t2 + 0x1);
                t4 = (*(int *)((t3 + 0x8)));
                t5 = (*(int *)(((((t2 & 0x1) << 2) + (t4 + 0x4)) + 0x0)));
                *(unsigned int *)((a4 + 0x0)) = t5;
            }
            t3 = (*(int *)((a4 + 0x0)));
            t5 = t3;
            t3 = (t3 << 1);
            t3 = (t3 + t5);
            t3 = (t3 << 2);
            t3 = (t3 + 0xC14640C);
        }
        return t4;
    } else {
        t3 = t1;
        t1 = t0;
        t4 = a6;
        t5 = ((((t0 << 1) + t0) << 2) + 0xC14640C);
        for (;;) {
            if ((int)(*(int *)((a5 + 0x0))) >= 0) {
                break;
            }
            t0 = (*(int *)((t5 + 0x8)));
            t1 = t4;
            t1 = (t1 << 2);
            t3 = t0;
            t3 = (t3 + 0xC);
            t1 = (t1 + t3);
            t6 = *(int *)((t1 + 0x0));
            *(unsigned int *)((a4 + 0x0)) = t6;
            if (t6 == 0) {
                t4 = (t4 + 0x1);
                t0 = (*(int *)((t5 + 0x8)));
                t1 = t4;
                t1 = (t1 & 0x1);
                t3 = t0;
                t3 = (t3 + 0xC);
                t1 = (t1 << 2);
                t1 = (t1 + t3);
                *(unsigned int *)((a4 + 0x0)) = (*(int *)((t1 + 0x0)));
            }
            t5 = (*(int *)((a4 + 0x0)));
            t3 = (*(int *)((a5 + 0x0)));
            t1 = t5;
            t5 = (t5 << 1);
            t5 = (t5 + t1);
            t5 = (t5 << 2);
            t5 = (t5 + 0xC14640C);
            t1 = (*(int *)((t5 + 0x4)));
            t3 = (t3 + t1);
            *(unsigned int *)((a5 + 0x0)) = t3;
        }
        return t0;
    }
    return t2;
}

int selectDrawPanels(void)
{
    register int t29;
    register float u0;
    int t2;
    register float u1;
    register int t28;

    u0 = (((struct o0_float *)0xC044138)->v);
    u1 = (((struct o4_float *)0xC044138)->v);
    t2 = 0x0;
    for (;;) {
        if (((*(int *)((((((struct o10_int *)0xC2A4908)->v)) + 0x0))) == 3) && (t2 == 2)) {
            t29 = t2; break;
        }
        if ((*(int *)0xC2A4D98) == 1) {
            if (0.0f > ((((struct o0_float *)0xC2A4908)->v))) {
                (((struct o0_float *)0xC2A4908)->v) = (((((struct o0_float *)0xC2A4908)->v)) + u1);
            } else {
                HomingPosX(0xC2A4908, u0, 0.0f);
            }
        }
        (((struct o4_float *)0xC2A4820)->v) = ((float)(((((t2 << 2) << 2) << 2) << 1) + 0x50) + ((((struct o0_float *)0xC2A4908)->v)));
        (((struct o0_uint *)0xC2A4820)->v) = (*(int *)(((t2 << 2) + (*(int *)((0xC199AC4 + ((*(int *)((((((struct o10_int *)0xC2A4908)->v)) + 0x0))) << 2)))))));
        (((struct o28_uint *)0xC2A4820)->v) = 0x0;
        t28 = nlSprPut(0xC2A4820);
        t2 = (t2 + 0x1);
        if ((int)t2 >= (int)0x3) {
            t29 = t28; break;
        }
    }
    return t29;
}

int Put_Motion2D(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    int stk[19];

    stk[9] = a8;
    stk[10] = a9;
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    nlMatrixMode(0x3);
    nlPushMatrix(0xC14C2A8);
    nlMatrixMode(0x2);
    nlPushUnitMatrix();
    nlMatrixMode(0x1);
    nlPushUnitMatrix();
    nlTranslate((float)((*(int *)(((int)stk + 4))) - 320), (float)(0xF0 - (*(int *)(((int)stk + 16)))), -0.299999982f);
    nlRotateAY((unsigned short)(*(short *)(((((int)stk + 4) + 0x20) + 0x2))));
    nlRotateAX((unsigned short)((((struct o20_short *)(((int)stk + 4)))->v)));
    nlRotateAZ((unsigned short)(*(short *)(((((int)stk + 4) + 0x20) + 0x4))));
    nlScale(f4, f4, f4);
    humanDraw((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 8))), a10, 0x0);
    nlPopMatrix(0x1);
    nlMatrixMode(0x2);
    nlPopMatrix(0x1);
    nlMatrixMode(0x3);
    nlPopMatrix(0x1);
    return (nlMatrixMode(0x1));
}

int FUN_0c04d2a0(int a4)
{
    int stk[37];
    register int t0;
    register int t8;
    register int t2;
    register int t4;
    register int t11;
    register int t3;

    t0 = 0xC1568B0;
    t2 = (((int)stk + 0) + 0x4);
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC1568B0 + 144)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    t4 = (((struct o140_int *)(a4))->v);
    (((struct o0_uint *)0xC1A9964)->v) = (*(int *)((((((t4 << 2) + t4) + ((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7))) << 2) + 0xC155DD0)));
    (((struct o4_uint *)0xC1A9964)->v) = 0x2;
    (((struct o8_uint *)0xC1A9964)->v) = 0x7FFFFFFF;
    *(unsigned int *)(((int)stk + 0)) = 0xC1A997C;
    t8 = *(signed char *)0xC2A7328;
    t11 = (int)((int)(*(int *)0xC1A98F0) % (int)0x3);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A997C) = *(struct mv3 *)(((unsigned char)(((((((t8 + 0xFF) << 1) + (t8 + 0xFF)) + t11) << 1) + ((((t8 + 0xFF) << 1) + (t8 + 0xFF)) + t11)) << 2) + (((int)stk + 0) + 0x4))); }
    Voice_ShutUp(0x1);
    Voice_Request((*(int *)(((int)stk + 0))), 0x1, 0x7F, 0x0);
    Voice_ShutUp(0x2);
    return (Voice_Request(0xC1A9964, 0x2, 0x7F, 0x0));
}

int DrawTennisPlayers(int a4)
{
    register int t0;
    register int t1;

    nlPushMatrix(0x0);
    nlTranslateV(((signed char)((((a4 << 1) << 1) + (a4 << 1)) << 2) + 0xC158D28));
    nlRotateAY((*(int *)(((((a4 << 1) << 2) + 0xC1A9E94) + 0x0))));
    humanDraw((*(int *)((((((((struct o4_int *)0xC1A9E6C)->v)) << 1) << 2) + 0xC1A9E74))), 0x10, ((((struct o0_int *)0xC1A9E6C)->v)), 0x0);
    nlPopMatrix(0x1);
    nlPushMatrix(0x0);
    nlTranslateV((((signed char)((((a4 << 1) << 1) + (a4 << 1)) << 2) + 0xC158D28) + 0xC));
    nlRotateAY((*(int *)(((((a4 << 1) << 2) + 0xC1A9E94) + 0x4))));
    humanDraw((*(int *)((((((((struct o4_int *)0xC1A9E6C)->v)) << 1) << 2) + 0xC1A9E78))), 0x10, ((((struct o0_int *)0xC1A9E6C)->v)), 0x0);
    nlPopMatrix(0x1);
    t0 = (int)((int)((((struct o0_int *)0xC1A9E6C)->v)) % (int)0x3C);
    (((struct o0_uint *)0xC1A9E6C)->v) = t0;
    t1 = t0;
    if (t0 == 0) {
        t0 = (int)((int)(((((struct o4_int *)0xC1A9E6C)->v)) + 0x1) % (int)0x4);
        (((struct o4_uint *)0xC1A9E6C)->v) = t0;
        return t0;
    }
    return t1;
}

float CalcHomingAngle(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register int t3;
    register int t2;
    register float u1;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a4 + 0x18));
    t2 = *(int *)((a4 + 0xC));
    t3 = (t1 - t0);
    if ((int)(short)(t1 - t0) > (int)((short)(t1 - t0) + 0x8000)) {
        t3 = (-(t1 - t0));
    }
    u0 = ((float)(short)t3 * ((((struct o24_float *)(a4))->v)));
    u0 = u0 + ((((struct o28_float *)(a4))->v)) * (float)t2;
    *(unsigned int *)((a4 + 0xC)) = (int)u0;
    *(unsigned int *)((a4 + 0x0)) = (unsigned short)((*(int *)((a4 + 0x0))) + (int)u0);
    t0 = *(int *)((a4 + 0x1C));
    t1 = *(int *)((a4 + 0x4));
    t2 = *(int *)((a4 + 0x10));
    t3 = (t0 - t1);
    if ((int)(short)(t0 - t1) > (int)((short)(t0 - t1) + 0x8000)) {
        t3 = (-(t0 - t1));
    }
    u0 = ((float)(short)t3 * ((((struct o24_float *)(a4))->v)));
    u0 = u0 + ((((struct o28_float *)(a4))->v)) * (float)t2;
    *(unsigned int *)((a4 + 0x10)) = (int)u0;
    *(unsigned int *)((a4 + 0x4)) = (unsigned short)((*(int *)((a4 + 0x4))) + (int)u0);
    t0 = *(int *)((a4 + 0x20));
    t1 = *(int *)((a4 + 0x8));
    t2 = *(int *)((a4 + 0x14));
    t3 = (t0 - t1);
    if ((int)(short)(t0 - t1) > (int)(0x8000 + (short)(t0 - t1))) {
        t3 = (-(t0 - t1));
    }
    u0 = (((struct o28_float *)(a4))->v);
    u1 = ((float)(short)t3 * ((((struct o24_float *)(a4))->v)));
    u1 = u1 + u0 * (float)t2;
    *(unsigned int *)((a4 + 0x14)) = (int)u1;
    *(unsigned int *)((a4 + 0x8)) = (unsigned short)((*(int *)((a4 + 0x8))) + (int)u1);
    return u0;
}

int ExecEffectSpray(int a4)
{
    register int t0;
    register float u0;

    t0 = *(int *)((a4 + 0x30));
    u0 = (((struct o0_float *)0xC032588)->v);
    *(float *)0xCF65724 = ((float)t0 / u0);
    if (((float)t0 / u0) > 1.0f) {
        *(float *)0xCF65724 = 1.0f;
    }
    nlPushUnitMatrix();
    nlTranslateV((a4 + 0x14));
    nlObjPutSetFadeColorBase(1.0f, 1.0f, 1.0f);
    u0 = (((struct o2C_float *)(a4))->v);
    Put2DObjUp(0xCF656E0, u0, u0, ((((struct o10_float *)0xC032588)->v)));
    ResetFadeColor();
    nlPopMatrix(0x1);
    t0 = *(int *)((a4 + 0x30));
    *(unsigned int *)((a4 + 0x30)) = (t0 - 1);
    if ((int)(t0 - 1) <= 0) {
        return nlCloseEvent(a4);
    }
    nlAddVector((a4 + 0x14), (a4 + 0x20));
    nlScaleVector((a4 + 0x20), (a4 + 0x20), ((((struct o28_float *)0xC032588)->v)));
    (((struct o24_float *)(a4))->v) = (((((struct o24_float *)(a4))->v)) - 0.166665986f);
    (((struct o2C_float *)(a4))->v) = (((((struct o2C_float *)(a4))->v)) + 0.0799999982f);
    return 0x2C;
}

int FUN_0c022438(int a4)
{
    register int t7;
    register int t9;

    if (((((struct o18_int *)0xC22C718)->v)) != -1) {
        FUN_0c021aac(((((struct oC_int *)0xC22C718)->v)));
        FUN_0c021aac(((((struct o10_int *)0xC22C718)->v)));
        (((struct o14_uint *)0xC22C718)->v) = ((((struct oC_int *)0xC22C718)->v));
        (((struct o8_uint *)0xC22C718)->v) = a4;
        t7 = (((struct o0_int *)0xC22C718)->v);
        t9 = (((struct o14_int *)0xC22C718)->v);
        if ((((((struct o2C_int *)0xC22C718)->v)) & 8) != 0) {
            FUN_0c021470(t9, (*(int *)(((((a4 << 2) << 1) + t7) + 0x0))), 0x0);
            (((struct o1C_uint *)0xC22C718)->v) = (FUN_0c0221c0(((((struct o14_int *)0xC22C718)->v))));
        } else {
            FUN_0c021470(t9, (*(int *)(((((a4 << 2) << 1) + t7) + 0x0))), 0x1);
            (((struct o1C_uint *)0xC22C718)->v) = (*(int *)(((((((struct o0_int *)0xC22C718)->v)) + ((a4 << 2) << 1)) + 0x4)));
        }
        FUN_0c021a74(((((struct o14_int *)0xC22C718)->v)));
        (((struct o18_uint *)0xC22C718)->v) = 0x1;
    }
    FUN_0c021722(((((struct oC_int *)0xC22C718)->v)), 0x5C);
    FUN_0c021722(((((struct o10_int *)0xC22C718)->v)), 0x5C);
    (((struct o24_uint *)0xC22C718)->v) = ((((struct o20_int *)0xC22C718)->v));
    return 0xC22C73C;
}

int gameStateDrive(void)
{
    int stk[1];

    camUpdate(0x0);
    if ((*(float *)0xC02C724) > (*(float *)0xC22D794)) {
        LightEffect(0x1);
        FUN_0c03352e();
        UsrExit();
    } else {
        LightEffect(0x0);
    }
    if ((*(int *)0xC288B60) == 0) {
        FUN_0c02d660();
    } else {
        FUN_0c02d640();
    }
    exec_GameSystem();
    FUN_0c022636(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    exec_CarMain();
    FUN_0c0288f8();
    ExecSetObject();
    ExecKyakuArea();
    ExecHelicopter(0x0, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
    FUN_0c04cd38();
    entryCarPut(0x1);
    trafficControl(0x1);
    crowdSpawn();
    nlExecuteEvent();
    FUN_0c02f3d4();
    FUN_0c0406ce();
    FUN_0c03bf08(0x1);
    return hudDraw();
}

int FUN_0c05f260(int a4, int a5)
{
    int stk[9];
    register int t5;
    register int t14;
    register int t4;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a4;
    kmSetVertexRenderState(0xC2A91F4);
    FUN_0c083bc0(0xC2A91F4);
    FUN_0c084400(0xC2A9BC0);
    t3 = *(int *)(((int)stk + 0));
    t14 = a5;
    if ((int)(t3 - 1) > 0) {
        t4 = 0x0;
        t5 = a5;
        for (;;) {
            *(unsigned int *)(((int)stk + 4)) = 0xE0000000;
            *(float *)(((int)stk + 8)) = (*(float *)((t5 + 0x0)));
            *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t5))->v));
            *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t5))->v));
            *(unsigned int *)(((int)stk + 20)) = (*(int *)((t5 + 0xC)));
            *(unsigned int *)(((int)stk + 24)) = (*(int *)((t5 + 0x10)));
            FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x9, 0x20);
            t4 = (t4 + 0x1);
            t5 = (t5 + 0x14);
            if ((int)t4 >= (int)(t3 - 1)) {
                break;
            }
        }
        t14 = t5;
    }
    *(unsigned int *)(((int)stk + 4)) = 0xF0000000;
    *(float *)(((int)stk + 8)) = (*(float *)((t14 + 0x0)));
    *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t14))->v));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t14))->v));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((t14 + 0xC)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((t14 + 0x10)));
    return (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x9, 0x20));
}

int Init_RankDrum(void)
{
    register int t0;
    register int t3;

    (((struct o0_float *)0xC2A5578)->v) = 0.0f;
    (((struct o4_float *)0xC2A5578)->v) = 0.0f;
    (((struct o8_float *)0xC2A5578)->v) = 0.199999988f;
    (((struct oC_float *)0xC2A5578)->v) = 1.0f;
    (((struct o10_float *)0xC2A5578)->v) = (1.0f + 1.0f);
    (((struct o14_float *)0xC2A5578)->v) = 0.0f;
    (((struct o18_float *)0xC2A5578)->v) = 0.0f;
    (((struct o1C_float *)0xC2A5578)->v) = 1.0f;
    (((struct o20_float *)0xC2A5578)->v) = 1.0f;
    (((struct o24_uint *)0xC2A5578)->v) = 0x0;
    (((struct o30_uint *)0xC2A5578)->v) = 0xA;
    (((struct o28_float *)0xC2A5578)->v) = 1.0f;
    (((struct o2C_uint *)0xC2A5578)->v) = 0x2;
    (((struct o0_uint *)0xC2A6078)->v) = 0x0;
    (((struct o10_uint *)0xC2A6078)->v) = 0x1;
    (((struct o4_uint *)0xC2A6078)->v) = 0x0;
    (((struct o14_uint *)0xC2A6078)->v) = 0x1;
    (((struct o18_uint *)0xC2A6078)->v) = 0x2;
    (((struct o1C_uint *)0xC2A6078)->v) = 0x0;
    (((struct o8_uint *)0xC2A6270)->v) = 0x0;
    (((struct oC_float *)0xC2A6270)->v) = 0.0f;
    t0 = (((struct o0_int *)0xC2A6270)->v);
    if (t0 == 100) {
        (((struct oC_uint *)0xC2A6078)->v) = 0x0;
        (((struct o8_uint *)0xC2A6078)->v) = 0x0;
        return t0;
    } else {
        t3 = (int)((int)t0 % (int)0xA);
        (((struct oC_uint *)0xC2A6078)->v) = (0x9 - ((int)((int)t0 / (int)0xA)));
        (((struct o8_uint *)0xC2A6078)->v) = (0x9 - t3);
    }
    return t3;
}

int FUN_0c04a428(int a4, int a5, int a6, Stk2 s, float f4)
{
    int stk[18];

    stk[8] = s.w[0];
    stk[9] = s.w[1];
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    nlMatrixMode(0x3);
    nlPushMatrix(0xC14C2A8);
    nlMatrixMode(0x2);
    nlPushUnitMatrix();
    nlMatrixMode(0x1);
    nlPushUnitMatrix();
    nlTranslate((float)((*(int *)(((int)stk + 4))) - 320), (float)(0xF0 - (*(int *)(((int)stk + 12)))), -0.299999982f);
    nlRotateAY((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x2))));
    nlRotateAX((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x0))));
    nlRotateAZ((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x4))));
    nlScale(f4, f4, 1.0f);
    nlObjPut((*(int *)(((int)stk + 8))));
    nlPopMatrix(0x1);
    nlMatrixMode(0x2);
    nlPopMatrix(0x1);
    nlMatrixMode(0x3);
    nlPopMatrix(0x1);
    return (nlMatrixMode(0x1));
}

int FUN_0c04a504(int a4, int a5, int a6, Stk2 s, float f4)
{
    int stk[18];

    stk[8] = s.w[0];
    stk[9] = s.w[1];
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    nlMatrixMode(0x3);
    nlPushMatrix(0xC14C2A8);
    nlMatrixMode(0x2);
    nlPushUnitMatrix();
    nlMatrixMode(0x1);
    nlPushUnitMatrix();
    nlTranslate((float)((*(int *)(((int)stk + 4))) - 320), (float)(0xF0 - (*(int *)(((int)stk + 12)))), (*(float *)0xC04A664));
    nlRotateAY((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x2))));
    nlRotateAX((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x0))));
    nlRotateAZ((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x4))));
    nlScale(f4, f4, 1.0f);
    nlObjPut((*(int *)(((int)stk + 8))));
    nlPopMatrix(0x1);
    nlMatrixMode(0x2);
    nlPopMatrix(0x1);
    nlMatrixMode(0x3);
    nlPopMatrix(0x1);
    return (nlMatrixMode(0x1));
}

int Model_Put_Sprite3D(int a4, int a5, int a6, Stk2 s, float f4)
{
    int stk[18];

    stk[8] = s.w[0];
    stk[9] = s.w[1];
    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    nlMatrixMode(0x3);
    nlPushMatrix(0xC14C2A8);
    nlMatrixMode(0x2);
    nlPushUnitMatrix();
    nlMatrixMode(0x1);
    nlPushUnitMatrix();
    nlTranslate((float)((*(int *)(((int)stk + 4))) - 320), (float)(0xF0 - (*(int *)(((int)stk + 12)))), -0.299999982f);
    nlRotateAY((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x2))));
    nlRotateAX((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x0))));
    nlRotateAZ((unsigned short)(*(short *)(((((int)stk + 4) + 0x1C) + 0x4))));
    nlScale(f4, f4, f4);
    nlObjPut((*(int *)(((int)stk + 8))));
    nlPopMatrix(0x1);
    nlMatrixMode(0x2);
    nlPopMatrix(0x1);
    nlMatrixMode(0x3);
    nlPopMatrix(0x1);
    return (nlMatrixMode(0x1));
}
