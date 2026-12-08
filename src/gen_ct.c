/* Straight-line functions with calls and guards (batch gen_ct): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o15C_int { char p[0x15C]; int v; };
struct o15C_short { char p[0x15C]; short v; };
struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3C_short { char p[0x3C]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int Drv_StartAction(int, int, int);
int EndPsg_Kill(int);
int FUN_0c022272(int, int);
int init_CarMain(void);
int FUN_0c028830(void);
int FUN_0c028dc4(int);
int FUN_0c02b9d4(void);
int FUN_0c02d34a(void);
int FUN_0c02d592(int);
int FUN_0c02d65c(void);
int FUN_0c02d6ec(void);
int pfSetFont(int);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
int pfCleanString(void);
int FUN_0c02dc50(int, int);
int FUN_0c02e4be(int);
int FUN_0c02f224(int);
int FUN_0c0317ec(int, int);
int SetEffect(int, int, int);
int FUN_0c032fc0(void);
int FUN_0c033d44(void);
int FUN_0c03603c(int, int);
int FUN_0c036168(int, int, int, int);
int trafficControl(int);
int entryCarPut(int);
int FUN_0c039672(int, int, int, int, int, int, int, int, int, int);
int FUN_0c03bba4(int);
int FUN_0c03bf08(int);
int FUN_0c03f3f2(int);
int FUN_0c040670(int);
int FUN_0c041910(int);
int FUN_0c044584(void);
int FUN_0c045a98(void);
int FUN_0c045aa8(void);
int FUN_0c04694a(void);
int FUN_0c046984(void);
int FUN_0c047414(int, int, int, int, int, int, int, int, int);
int FUN_0c048586(int, int, int, int, int, int, int, int, int, int, int, int);
int FUN_0c048a24(void);
int FUN_0c048dc6(void);
int FUN_0c048f04(void);
int FUN_0c049032(void);
int FUN_0c04a76c(void);
int FUN_0c04cc24(void);
int FUN_0c056ef0(int);
int psgSetState(int, int, int, int);
int FUN_0c05cb04(int);
int nlRand(void);
int nlSprPut(int);
int kmSetVertexRenderState(int);
int FUN_0c084400(int);
int FUN_0c084464(int, int, int, int);
int GetRotVec(int);
int KillColliObj(int);
int LightEffect(int);
int Money_Array(int, int, int);
int MultiRot4Vec(int);
int PP_start_arp_timer(void);
int Put_Adv_Rating(void);
int Put_PickUp_Nag(void);
int SetColliObj(int, int);
int SetStartCamera(void);
int courseCarType(int);
int dbg_set_cursor_cell(int, int);
int getGoiToolSelect(int);
int hudDrawJudgement2(void);
int hudDrawPassRanking(int, int);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlGetPushedMatrix(int);
int nlGetTranslate(int);
int nlInitEvent(void);
int nlInitHeapMemory(int, int);
extern float nlInnerProduct();
float nlLength(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
float nlRandom(void);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlScaleVector(int, int, float);
int nlSetVertexMode(int);
int nlTranslateV(int);
int nlaVblankFunctionEnd(void);
int psgFrame(int);
int pfPuts(int);
int set_event(int, int);
int snd_send_command(int);
int FUN_0c03bc60(void);
int Put_Time_Count(int a4);
int Result_Class_Line_Put(void);
void EndPsg_Execute(int a4);
void FUN_0c03454c(int a4);
int signalInit(int a4);
int FUN_0c02bd82(int a4);
int gameState0(void);
void FUN_0c03dcc0(int a4);
int FUN_0c04ad2a(void);
int FUN_0c05f310(int a4, int a5, int a6);
int CheckCollisionPoly(int a4, int a5, int a6);
int FUN_0c035ed0(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int hudDraw(void);

int FUN_0c03bc60(void)
{
    int stk[3];
    register int t80;
    register int t3;
    register int t18;
    register int t84;
    register int t4;
    register int t5;
    register int t76;
    register int t1;
    register int t16;
    register int t53;
    register int t15;
    register int t25;
    register int t30;
    register int t88;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t1 = getGoiToolSelect(((int)stk + 0));
    *(unsigned int *)(((int)stk + 8)) = t1;
    t3 = t2;
    t4 = 0xC0F13A4;
    t5 = 0x1;
    for (;;) {
        if ((int)t5 >= (int)(*(int *)(((int)stk + 0)))) {
            break;
        }
        t3 = ((int)stk + 0);
        *(unsigned int *)(((int)stk + 4)) = t5;
        t3 = (t3 + 0x4);
        t1 = (getGoiToolSelect(t3));
        t3 = t1;
        t3 = (t3 << 2);
        t3 = (t3 + t4);
        t4 = (*(int *)((t3 + 0x8)));
        t5 = (t5 + 0x1);
    }
    t15 = *(int *)((t4 + 0x4));
    t16 = 0x0;
    if ((*(int *)(((((*(int *)(((int)stk + 8))) << 2) + t4) + 0x8))) != 0) {
        t16 = 0x1;
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t18 = getGoiToolSelect(((int)stk + 0));
    if ((((((struct o4_int *)0xC2A1EC0)->v)) & 0x1) != 0) {
        t25 = *(short *)0xC288B80;
        if (((unsigned short)t25 & 0x8) != 0) {
            (((struct o4_uint *)0xC2A1EC0)->v) = (((((struct o4_int *)0xC2A1EC0)->v)) & 0xFFFFFFFE);
        }
        t76 = (unsigned short)t25;
        t80 = t18;
    } else {
        t30 = *(short *)0xC288B80;
        if (((unsigned short)t30 & 0x8) != 0) {
            if ((int)(*(int *)(((int)stk + 0))) > (int)0x1) {
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 1);
            }
            t80 = getGoiToolSelect(((int)stk + 0));
            t76 = t80;
        } else {
            if (((unsigned short)t30 & 4) != 0) {
                if (t16 == 1) {
                    t80 = t18;
                    if ((int)(*(int *)(((int)stk + 0))) < (int)0x5) {
                        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
                        t80 = 0x0;
                    }
                } else {
                    (((struct o4_uint *)0xC2A1EC0)->v) = (((((struct o4_int *)0xC2A1EC0)->v)) | 0x1);
                    t80 = t18;
                }
                t76 = t16;
            } else {
                t53 = *(short *)0xC288B80;
                if (((unsigned short)t53 & 32) != 0) {
                    t80 = (t18 - 1);
                    if ((int)(t18 - 1) < 0) {
                        t80 = (t15 - 1);
                    }
                } else {
                    t80 = t18;
                    if (((unsigned short)t53 & 16) != 0) {
                        t80 = (t18 + 0x1);
                        if ((int)(t18 + 0x1) >= (int)t15) {
                            t80 = 0x0;
                        }
                    }
                }
                t76 = (unsigned short)t53;
            }
        }
    }
    t84 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (t84 - 1);
    (((struct o0_uint *)0xC2A1EC0)->v) = ((((unsigned int)0xFFFFFFFF << (int)(-((-(((t84 - 1) << 1) + ((t84 - 1) << 2))) + 0x20))) & ((((struct o0_int *)0xC2A1EC0)->v))) | ((int)t80 << (int)(((t84 - 1) << 1) + ((t84 - 1) << 2))));
    if ((*(int *)(((int)stk + 0))) != 0) {
        t88 = *(int *)(((int)stk + 0));
        (((struct o0_uint *)0xC2A1EC0)->v) = (((((struct o0_int *)0xC2A1EC0)->v)) | ((int)0x20 << (int)(((t88 - 1) << 1) + ((t88 - 1) << 2))));
    }
    return t76;
}

int Put_Time_Count(int a4)
{
    int stk[3];
    register int t14;
    register int t6;
    int t9;
    register float u49;
    register int t65;

    *(unsigned int *)(((int)stk + 0)) = a4;
    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x4)) = *(struct mv2 *)(0xC14C180); }
    Money_Array((((int)stk + 0) + 0x4), ((int)((int)(*(int *)(((*(int *)0xC2A5D54) + 0x0))) / (int)0x3C)), 0x2);
    t6 = (int)((int)(*(int *)(((*(int *)0xC2A5D54) + 0x0))) % (int)0x3C);
    (((struct o4_float *)0xC2A545C)->v) = 600.0f;
    (((struct o8_float *)0xC2A545C)->v) = 450.0f;
    if (((int)(*(int *)(((*(int *)0xC2A5D54) + 0x0))) >= (int)0x3C) && (t9 = *(int *)(((int)stk + 0)), t9 != 0)) {
        if ((int)t6 >= (int)0x1E) {
            (((struct o10_float *)0xC2A545C)->v) = 1.0f;
            (((struct o0_uint *)0xC2A545C)->v) = (*(int *)((0xC14C4B8 + ((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) << 2))));
            u49 = 450.0f;
        } else {
            t14 = (int)((int)(*(int *)(((*(int *)0xC2A5D54) + 0x0))) % (int)0x1E);
            (((struct o10_float *)0xC2A545C)->v) = (_builtin_fabsf((float)((int)(float)t14 - 15)) / 15.0f);
            if (15.0f > (float)t14) {
                if ((int)(*(int *)(((((int)stk + 0) + 0x4) + 0x0))) > 0) {
                    (((struct o0_uint *)0xC2A545C)->v) = (*(int *)((0xC14C4B8 + (((int)((int)((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) - 1) % (int)0xA)) << 2))));
                } else {
                    (((struct o0_uint *)0xC2A545C)->v) = (*(int *)0xC14C4B8);
                }
            } else {
                if ((int)(*(int *)(((((int)stk + 0) + 0x4) + 0x0))) > 0) {
                    (((struct o0_uint *)0xC2A545C)->v) = (*(int *)((0xC14C4B8 + (((int)((int)(*(int *)(((((int)stk + 0) + 0x4) + 0x0))) % (int)0xA)) << 2))));
                } else {
                    (((struct o0_uint *)0xC2A545C)->v) = (*(int *)0xC14C4B8);
                }
            }
            u49 = (_builtin_fabsf((float)((int)(float)t14 - 15)) / 15.0f);
        }
        (((struct o28_uint *)0xC2A545C)->v) = 0x0;
        return (nlSprPut(0xC2A545C));
    } else {
        pfCleanString();
        pfSetFont(0x1);
        pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
        pfSize(1.0f, 1.0f);
        FUN_0c02dc50(((int)((int)(*(int *)(((*(int *)0xC2A5D54) + 0x0))) / (int)0x3C)), 0x1);
        pfLocate(584.0f, 434.0f);
        return (pfPuts((*(int *)0xC097028)));
    }
    return t65;
}

int Result_Class_Line_Put(void)
{
    register int t4;
    register int t5;

    if ((int)(*(int *)0xC2A71E8) <= (int)0x58) {
        return 0xC2A71E8;
    }
    (((struct o0_uint *)0xC2A72F0)->v) = 0xDE;
    (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x1BC);
    (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
    (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
    (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
    (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
    t4 = 0x0;
    t5 = 0x68;
    for (;;) {
        (((struct o4_float *)0xC2A72F0)->v) = (float)t5;
        nlSprPut(0xC2A72F0);
        t4 = (t4 + 0x1);
        t5 = (t5 + 0x11);
        if ((int)t4 >= (int)0x8) {
            break;
        }
    }
    (((struct o0_uint *)0xC2A72F0)->v) = 0xB0;
    (((struct o4_float *)0xC2A72F0)->v) = 172.0f;
    (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x18C);
    (((struct oC_float *)0xC2A72F0)->v) = 0.199999988f;
    (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
    (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
    (((struct o34_uint *)0xC2A72F0)->v) = 0x200A;
    nlObjPutSetFadeColor(0.699999988f, 0.699999988f, 0.699999988f);
    nlSprPut(0xC2A72F0);
    (((struct oC_float *)0xC2A72F0)->v) = 0.199999988f;
    (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
    (((struct o0_uint *)0xC2A72F0)->v) = 0x67;
    (((struct o4_float *)0xC2A72F0)->v) = 276.0f;
    (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x1B4);
    (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
    (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
    nlSprPut(0xC2A72F0);
    return nlObjPutSetFadeColor(1.0f, 1.0f, 1.0f);
}

void EndPsg_Execute(int a4)
{
    register int t90;
    register int t5;
    register int t37;
    register int t49;
    register int t55;
    register int t47;
    register float u48;
    register float u72;
    int t17;
    register float u65;
    float s1;

    if (a4 == 0) {
        return;
    }
    t5 = (((struct o170_int *)(a4))->v);
    if (t5 != 0) {
        t90 = a4;
        if (t5 != 1) {
        } else {
            t90 = a4;
            if ((*(int *)((a4 + 0x3C))) == 4) {
                if ((((*(signed char *)((a4 + 0x164))) & 128) != 0) && (t17 = *(signed char *)((a4 + 0x164)), (t17 & 64) == 0)) {
                    *(unsigned int *)0xC22C7B4 = 0x1;
                }
                t90 = a4;
                if (((((struct o40_int *)(a4))->v)) == 3) {
                    EndPsg_Kill(a4);
                    t90 = 0x0;
                }
            }
        }
    } else {
        t37 = (((struct o40_int *)(a4))->v);
        if (t37 != 13) {
            if (t37 != 14) {
                FUN_0c05cb04(a4);
            }
        }
        if ((*(int *)0xC288B60) != 0) {
            t47 = FUN_0c0317ec(0xC22C7D8, ((((struct o15C_int *)(a4))->v)));
            if (t47 != 0) {
                u48 = (((struct o0_float *)0xC22C8BC)->v);
                s1 = _builtin_fabsf(u48);
                u72 = s1;
                if (0.149999991f > s1) {
                    t49 = (((struct o3C_short *)0xC22C8BC)->v);
                    if (16.0f > _builtin_fabsf((float)t49)) {
                        *(unsigned int *)0xC22C7B4 = 0x0;
                        FUN_0c056ef0((*(int *)((a4 + 0x18))));
                        (((struct o164_uint *)(a4))->v) = ((((((struct o164_int *)(a4))->v)) & 0xFF9FFFFF) | ((unsigned int)((int)((unsigned int)(*(int *)((a4 + 0x14))) & 0x3)) << 21));
                        t55 = (((struct o15C_short *)(a4))->v);
                        psgSetState((a4 + 0x1C), 0x4, ((short)(((t55 << 1) + t55) << 2) + 0xC1A9C30), 0x0);
                        Drv_StartAction(0x4, (a4 + 0x1C), 0x0);
                        (((struct o170_uint *)(a4))->v) = (((((struct o170_int *)(a4))->v)) + 0x1);
                    } else {
                        u65 = _builtin_fabsf((float)t49);
                    }
                    u72 = u65;
                }
            }
        }
        t90 = a4;
    }
    if (t90 != 0) {
        psgFrame((t90 + 0x1C));
        if ((*(int *)0xC288B60) != 0) {
            (((struct o174_uint *)(t90))->v) = (((((struct o174_int *)(t90))->v)) + 0x1);
            if ((int)((((struct o174_int *)(t90))->v)) > (int)0x258) {
                EndPsg_Kill(t90);
    return;
            }
            return;
        }
        return;
    }
}

void FUN_0c03454c(int a4)
{
    int stk[3];
    register int t7;
    register int t5;
    register int t6;
    register int t9;
    register int t11;
    register int t8;
    register float t0;
    register float u29;
    register float u32;
    register float u35;
    register int t37;
    register int t12;

    t0 = nlLength((a4 + 0xC), (a4 + 0x58));
    if (!(t0 > (1.0f + 1.0f))) {
    } else {
        nlPushUnitMatrix();
        nlTranslateV(a4);
        MultiRot4Vec((a4 + 0x30));
        nlPushMatrix(0x0);
        *(unsigned int *)(((int)stk + 8)) = 0xC16E9E4;
        *(unsigned int *)(((int)stk + 4)) = 0xC16EB24;
        t6 = 0x0;
        for (;;) {
            t8 = set_event(0x84, 0xC033E3E);
            if (t8 != 0) {
                t7 = t8;
                t7 = (t7 + 0x14);
                t9 = a4;
                t11 = t7;
                for (;;) { t12 = *(int *)t9; t9 = (t9 + 4); if ((unsigned int)((a4 + 112)) < (unsigned int)t9) break; *(unsigned int *)t11 = t12; t11 = (t11 + 4); }
                nlGetPushedMatrix(0x0);
                t5 = t6;
                t5 = (t5 << 2);
                t5 = (t5 << 2);
                nlTranslateV((t5 + 0xC16EF28));
                if ((int)t6 > (int)0x3) {
                    nlRotateAZ(0xE0B7);
                    nlRotateAY((*(int *)(((t5 + 0xC16EF28) + 0xC))));
                    GetRotVec((t7 + 0x30));
                }
                nlGetTranslate(t7);
                (((struct o54_uint *)(t7))->v) = (*(int *)(((int)stk + 8)));
                (((struct o64_uint *)(t7))->v) = (*(int *)(((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) + 0x0)));
                *(int *)((int)stk + 0) = (0xC + t7);
                u29 = ((nlRandom()) + -0.5f);
                (((struct oC_float *)(t7))->v) = (((((struct oC_float *)(t7))->v)) + u29);
                *(int *)((int)stk + 0) = (0x10 + t7);
                u32 = ((nlRandom()) + -0.5f);
                (((struct o10_float *)(t7))->v) = (((((struct o10_float *)(t7))->v)) + u32);
                *(int *)((int)stk + 0) = (0x14 + t7);
                u35 = ((nlRandom()) + -0.5f);
                (((struct o14_float *)(t7))->v) = (((((struct o14_float *)(t7))->v)) + u35);
                SetColliObj(t7, 0xF);
                t37 = nlRand();
                if ((int)t37 < (int)0x6000) {
                    SetEffect(t7, (t7 + 0xC), 0x2);
                }
            }
            t6 = (t6 + 0x1);
            if ((int)t6 >= (int)0x8) {
                break;
            }
        }
        nlPopMatrix(0x2);
        KillColliObj(a4);
        (((struct o68_uint *)(a4))->v) = 0xFFFFFFFE;
    }
}

int signalInit(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = set_event(0x90, 0xC03BA88);
    if (t0 == 0) {
        return t0;
    }
    *(unsigned int *)((t0 + 0x14)) = a4;
    if ((a4 & 0x1) != 0) {
        *(unsigned int *)((t0 + 0x18)) = 0x0;
    } else {
        *(unsigned int *)((t0 + 0x18)) = 0x1000;
    }
    (((struct o88_uint *)(t0))->v) = 0x258;
    (((struct o8C_uint *)(t0))->v) = ((((struct o88_int *)(t0))->v));
    t1 = 0x0;
    for (;;) {
        t2 = *(short *)((t0 + 0x14));
        *(unsigned int *)((((t0 + 0x1C) + (t1 << 2)) + 0x0)) = (*(int *)(((t1 << 2) + ((short)((((t2 << 1) + t2) << 2) << 2) + 0xC0A1858))));
        if ((int)(*(int *)((((t0 + 0x1C) + (t1 << 2)) + 0x0))) >= 0) {
            t2 = *(int *)((((t0 + 0x1C) + (t1 << 2)) + 0x0));
            *(unsigned int *)((((t0 + 0x4C) + (t1 << 2)) + 0x0)) = ((*(int *)((((((t2 << 1) + t2) << 2) + 0xC14640C) + 0x4))) - 2);
        } else {
            *(unsigned int *)((((t0 + 0x4C) + (t1 << 2)) + 0x0)) = (-(*(int *)((((t0 + 0x1C) + (t1 << 2)) + 0x0))));
            if ((t1 & 0x1) == 0) {
                *(unsigned int *)((((t0 + 0x1C) + (t1 << 2)) + 0x0)) = 0x122;
            } else {
                *(unsigned int *)((((t0 + 0x1C) + (t1 << 2)) + 0x0)) = 0x123;
            }
        }
        t1 = (t1 + 0x1);
        if ((int)t1 >= (int)0xC) {
            break;
        }
    }
    t1 = *(int *)((t0 + 0x1C));
    t2 = (((struct o4C_int *)(t0))->v);
    { struct mv3 { int w[3]; }; *(struct mv3 *)((t0 + 0x7C)) = *(struct mv3 *)(((*(int *)((((((t1 << 1) + t1) << 2) + 0xC14640C) + 0x0))) + (((t2 << 1) + t2) << 2))); }
    t1 = *(int *)((t0 + 0x34));
    t2 = (((struct o64_int *)(t0))->v);
    nlAddVector((t0 + 0x7C), ((*(int *)((((((t1 << 1) + t1) << 2) + 0xC14640C) + 0x0))) + (((t2 << 1) + t2) << 2)));
    return nlScaleVector((t0 + 0x7C), (t0 + 0x7C), 0.5f);
}

int FUN_0c02bd82(int a4)
{
    register int t0;
    int t1;
    register int t2;
    int t3;
    int t4;
    register int t5;
    int t6;
    register int t7;
    int t8;
    register int t9;

    (((struct o8_uint *)0xC288B64)->v) = (((((struct o8_int *)0xC288B64)->v)) + 0x1);
    t9 = *(int *)0xC288C18;
    switch (t9) {
    case 0:
        Put_Adv_Rating();
        if ((int)((((struct o8_int *)0xC288B64)->v)) < (int)0xF0) {
        } else {
            *(unsigned int *)0xC288C18 = ((*(int *)0xC288C18) + 0x2);
            (((struct o8_uint *)0xC288B64)->v) = 0x0;
        }
        break;
    case 1:
        dbg_set_cursor_cell(0x22, 0x1E);
        nlPrintf(0xC095EC0);
        if ((int)((((struct o8_int *)0xC288B64)->v)) >= (int)0x1E0) {
            *(unsigned int *)0xC288C18 = ((*(int *)0xC288C18) + 0x1);
        }
        break;
    case 2:
        FUN_0c04a76c();
        if ((((((struct o4_int *)0xC288B64)->v)) == 1) && ((t5 = (((struct o8_int *)0xC288B64)->v), t5 == 120) && (t6 = *(int *)0xC288AF0, t7 = *(int *)((t6 + 0x4)), t7 == 1))) {
            FUN_0c022272(0x61A4140, 0x0);
        }
        if ((((((struct o4_int *)0xC288B64)->v)) == 0) && (t8 = (((struct o8_int *)0xC288B64)->v), (int)t8 >= (int)0x12C)) {
            (((struct o0_uint *)0xC288B64)->v) = 0x6;
        } else {
            if (((((struct o4_int *)0xC288B64)->v)) == 1) {
                if ((int)((((struct o8_int *)0xC288B64)->v)) < (int)0x19A) {
                } else {
                    (((struct o0_uint *)0xC288B64)->v) = 0x6;
                }
            }
        }
        break;
    case 10:
        FUN_0c04a76c();
        if ((((((struct o4_int *)0xC288B64)->v)) == 1) && ((t0 = (((struct o8_int *)0xC288B64)->v), t0 == 120) && (t1 = *(int *)0xC288AF0, t2 = *(int *)((t1 + 0x4)), t2 == 1))) {
            FUN_0c022272(0x61A4140, 0x0);
        }
        t0 = (((struct o4_int *)0xC288B64)->v);
        if (((t0 == 0) && (t3 = (((struct o8_int *)0xC288B64)->v), (int)t3 >= (int)0x12C)) || ((t0 == 1) && (t4 = (((struct o8_int *)0xC288B64)->v), (int)t4 >= (int)0x19A))) {
            (((struct o0_uint *)0xC288B64)->v) = 0x6;
        }
        break;
    }
    return FUN_0c02d592(0x1);
}

int gameState0(void)
{
    int t15;

    FUN_0c02b9d4();
    FUN_0c02d6ec();
    LightEffect(0x0);
    *(unsigned int *)0xC22D934 = 0xC22D938;
    nlInitHeapMemory(0xC22D938, 0x30000);
    nlInitEvent();
    FUN_0c03bba4(0x3039);
    if (((((struct o0_int *)0xC288B60)->v)) == 0) {
        FUN_0c02d65c();
    } else {
        nlaVblankFunctionEnd();
    }
    FUN_0c044584();
    FUN_0c02d34a();
    FUN_0c02f224((*(int *)0xC22CB1C));
    t15 = *(signed char *)0xC288C10;
    if ((t15 != 0) && ((t15 != 1) && (t15 == 2))) {
        FUN_0c02e4be(0x0);
    } else {
        FUN_0c02e4be(0x0);
    }
    FUN_0c040670(0x0);
    FUN_0c041910(0x64);
    init_CarMain();
    FUN_0c028dc4(0x0);
    SetStartCamera();
    FUN_0c028830();
    FUN_0c033d44();
    PP_start_arp_timer();
    FUN_0c032fc0();
    FUN_0c04cc24();
    entryCarPut(0x0);
    trafficControl(0x0);
    FUN_0c03bf08(0x0);
    FUN_0c03f3f2(0xFFFFFFFE);
    *(unsigned int *)0xC2A1EB0 = 0x0;
    (((struct o4_uint *)0xC288B60)->v) = (((((struct o4_int *)0xC288B60)->v)) + 0x1);
    (((struct oC_uint *)0xC288B60)->v) = 0x0;
    return 0xC288B6C;
}

void FUN_0c03dcc0(int a4)
{
    int stk[390];
    register int t0;
    register int t4;
    register int t2;
    register int t6;
    register int t18;
    register int t22;
    register int t25;
    register int t27;
    register int t31;
    register int t34;
    register int t56;
    register int t60;
    register int t38;
    register int t3;
    register int t7;
    int t19;
    int t23;
    int t28;
    int t32;

    t0 = 0xC0F399C;
    t2 = (0x304 + ((int)stk + 16));
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC0F399C + 772)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    t4 = 0xC0F3CA0;
    t6 = ((int)stk + 16);
    for (;;) { t7 = *(int *)t4; t4 = (t4 + 4); if ((unsigned int)((0xC0F3CA0 + 772)) < (unsigned int)t4) break; *(unsigned int *)t6 = t7; t6 = (t6 + 4); }
    if (a4 == 0) {
        *(unsigned int *)0xC2A3314 = 0x0;
        return;
    }
    if ((int)(*(int *)0xC2A1EB4) < (int)0x1E) {
        t18 = (((struct o4_short *)0xC288B7C)->v);
        t22 = 0x0;
        if (((0x10 & (unsigned short)t18) != 0) && (t19 = *(int *)0xC2A3314, (unsigned int)t19 < (unsigned int)0xC0)) {
            t22 = 0x1;
        }
        t25 = 0x0;
        if (((0x20 & (unsigned short)t18) != 0) && (t23 = *(int *)0xC2A3314, (int)t23 > 0)) {
            t25 = 0x1;
        }
        t38 = ((*(int *)0xC2A3314) + (t22 - t25));
    } else {
        t27 = (((struct o0_short *)0xC288B7C)->v);
        t31 = 0x0;
        if (((0x10 & (unsigned short)t27) != 0) && (t28 = *(int *)0xC2A3314, (unsigned int)t28 < (unsigned int)0xC0)) {
            t31 = 0x1;
        }
        t34 = 0x0;
        if (((0x20 & (unsigned short)t27) != 0) && (t32 = *(int *)0xC2A3314, (int)t32 > 0)) {
            t34 = 0x1;
        }
        t38 = ((*(int *)0xC2A3314) + (t31 - t34));
    }
    *(unsigned int *)0xC2A3314 = t38;
    if (((unsigned short)((((struct o4_short *)0xC288B7C)->v)) & 0x4000) != 0) {
        snd_send_command((*(int *)(((((*(int *)0xC2A3314) << 2) + (0x304 + ((int)stk + 16))) + 0x0))));
    }
    dbg_set_cursor_cell(0x1E, 0x32);
    t56 = (*(int *)0xC2A3314);
    *(int *)((int)stk + 12) = t56;
    *(int *)((int)stk + 8) = 0xC0F3FA4;
    nlPrintf(0xC0F3FA4, t56);
    t60 = (*(int *)(((((*(int *)0xC2A3314) << 2) + (((int)stk + 8) + 0x8)) + 0x0)));
    *(int *)((int)stk + 4) = t60;
    *(int *)((int)stk + 0) = 0xC0F3FB8;
    nlPrintf(0xC0F3FB8, t60);
}

int FUN_0c04ad2a(void)
{
    int stk[1];
    int t0;
    register int t8;
    register int t7;
    register int t10;
    register int t9;
    register int t11;
    register int t17;
    register int t22;

    t0 = *(int *)0xC2A721C;
    if ((int)t0 <= (int)0x5) {
        t7 = ((((0x5 - t0) << 1) + (0x5 - t0)) + 0x14);
    } else {
        t7 = 0x28;
        if ((t0 != 0x3E7) && (t0 != 99)) {
            t7 = 0x14;
        }
    }
    t8 = 0x0;
    t9 = 0xC2A7270;
    t10 = 0xC2A71F0;
    t11 = ((0x0 + t7) + 0x1);
    for (;;) {
        *(unsigned int *)(((int)stk + 0)) = ((t8 + t7) + 0x1);
        *(unsigned int *)(((t8 << 2) + 0xC2A7230)) = ((t8 + t7) + 0x1);
        t17 = 0x0;
        if ((int)((*(int *)((0xC2A71F0 + (t8 << 2)))) - ((int)((int)(*(int *)(((int)stk + 0))) % (int)0xA))) < 0) {
            *(unsigned int *)((0xC2A71F0 + (t8 << 2))) = ((*(int *)((0xC2A71F0 + (t8 << 2)))) + 0xA);
            t17 = 0x1;
        }
        t22 = (int)((int)((*(int *)((0xC2A71F0 + (t8 << 2)))) - ((int)((int)t11 % (int)0xA))) % (int)0xA);
        *(unsigned int *)(((0xC2A7250 + (t8 << 2)) + 0x0)) = t22;
        if ((int)t17 > 0) {
            *(unsigned int *)((t10 + 0x0)) = ((*(int *)((t10 + 0x0))) - 10);
        }
        t8 = (t8 + 0x1);
        *(unsigned int *)((t9 + 0x0)) = 0x0;
        t10 = (t10 + 0x4);
        t9 = (t9 + 0x4);
        t11 = (t11 + 0x1);
        if ((int)t8 >= (int)0x8) {
            break;
        }
    }
    return t22;
}

int FUN_0c05f310(int a4, int a5, int a6)
{
    int stk[22];
    register int t7;
    register int t9;
    register int t8;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u17;
    register float u18;

    *(unsigned int *)(((int)stk + 0)) = a4;
    (((struct o6C_uint *)((*(int *)0xC2AD820)))->v) = ((a6 * 0x3C) + (*(int *)0xC2AD218));
    nlSetVertexMode(0x12);
    kmSetVertexRenderState((*(int *)0xC2AD820));
    t7 = (FUN_0c084400(0xC2A9BC0));
    t8 = (*(int *)(((int)stk + 0)));
    t9 = a5;
    for (;;) {
        t8 = (t8 - 0x1);
        if (t8 == 0) {
            break;
        }
        t7 = 0x8;
        *(unsigned int *)(((int)stk + 4)) = 0xE0000000;
        *(float *)((((int)stk + 0) + t7)) = (*(float *)((t9 + 0x0)));
        t7 = 0x4;
        u11 = *(float *)((t9 + t7));
        t7 = 0xC;
        *(float *)((((int)stk + 0) + t7)) = u11;
        t7 = 0x8;
        u12 = *(float *)((t9 + t7));
        t7 = 0x10;
        *(float *)((((int)stk + 0) + t7)) = u12;
        t7 = 0xC;
        u13 = *(float *)((t9 + t7));
        t7 = 0x14;
        *(float *)((((int)stk + 0) + t7)) = u13;
        t7 = 0x10;
        u14 = *(float *)((t9 + t7));
        t7 = 0x18;
        *(float *)((((int)stk + 0) + t7)) = u14;
        t7 = 0xC;
        *(unsigned int *)(((int)stk + 36)) = (*(int *)((t9 + 0x14)));
        *(unsigned int *)(((int)stk + 44)) = (*(int *)((t9 + 0x18)));
        u17 = *(float *)((t9 + t7));
        t7 = 0x1C;
        *(float *)((((int)stk + 0) + t7)) = u17;
        t7 = 0x10;
        u18 = *(float *)((t9 + t7));
        t7 = 0x20;
        *(float *)((((int)stk + 0) + t7)) = u18;
        *(unsigned int *)(((int)stk + 40)) = (*(int *)((t9 + 0x24)));
        *(unsigned int *)(((int)stk + 48)) = (*(int *)((t9 + 0x18)));
        t7 = (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0xB, 0x40));
        t9 = (t9 + 0x2C);
    }
    *(unsigned int *)(((int)stk + 4)) = 0xF0000000;
    *(float *)(((int)stk + 8)) = (*(float *)((t9 + 0x0)));
    *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t9))->v));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t9))->v));
    *(float *)(((int)stk + 20)) = ((((struct oC_float *)(t9))->v));
    *(float *)(((int)stk + 24)) = ((((struct o10_float *)(t9))->v));
    *(unsigned int *)(((int)stk + 36)) = (*(int *)((t9 + 0x14)));
    *(unsigned int *)(((int)stk + 44)) = (*(int *)((t9 + 0x18)));
    *(float *)(((int)stk + 28)) = ((((struct oC_float *)(t9))->v));
    *(float *)(((int)stk + 32)) = ((((struct o10_float *)(t9))->v));
    *(unsigned int *)(((int)stk + 40)) = (*(int *)((t9 + 0x14)));
    *(unsigned int *)(((int)stk + 48)) = (*(int *)((t9 + 0x18)));
    return (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0xB, 0x40));
}

int CheckCollisionPoly(int a4, int a5, int a6)
{
    int stk[12];
    register float t0;
    register float u28;
    register float u29;
    register float u3;
    register float u5;
    register float u9;
    register float u10;
    register int t23;
    register int t24;
    register int t25;
    register int t49;
    register int t26;
    register float u44;
    register float u27;
    register int t78;
    register int t63;
    register float u7;
    register float u8;
    register int t93;
    register float t1;
    register float u39;
    register float u40;
    register float u16;
    register float u17;

    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(a5); }
    t0 = ((float (*)(int, int, Stk3))(nlInnerProduct))((a4 + 0xC), ((int)stk + 0), *(Stk3 *)(((int)stk + 0)));
    t93 = 0x0;
    if (0.0f > t0) {
        t1 = ((float (*)(int, int))(nlInnerProduct))(((int)stk + 0), a4);
        u3 = (((struct o18_float *)(a4))->v);
        u5 = ((-t1) - ((((struct oC_float *)(a5))->v)));
        t78 = 0x0;
        if (((((struct o8_float *)(a6))->v)) > ((u5 + u3) / t0)) {
            t63 = 0x0;
            if (!((u3 / t0) > ((u5 + u3) / t0))) {
                nlCalcPoint((a5 + 0x14), (((int)stk + 0) + 0x18));
                u7 = *(float *)(((int)stk + 24));
                u8 = *(float *)(((int)stk + 28));
                u9 = (((struct o10_float *)(a5))->v);
                u10 = (u8 * u8);
                u10 = u10 + u7 * u7;
                t49 = 0x0;
                if (!(u10 > (u9 * u9))) {
                    t25 = (a5 + 0x14);
                    if (((((struct o48_int *)(a5))->v)) == 3) {
                        nlCalcPoint(((a5 + 0x14) + 0xC), (((int)stk + 0) + 0x18));
                        t25 = ((a5 + 0x14) + 0xC);
                    } else {
                        u16 = (u9 * u9);
                        u17 = u10;
                    }
                    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x24)) = *(struct mv3 *)((((int)stk + 0) + 0x18)); }
                    t23 = (((int)stk + 0) + 0x24);
                    t24 = (((int)stk + 0) + 0x18);
                    t26 = ((((struct o48_int *)(a5))->v));
                    u28 = u16;
                    u29 = u17;
                    for (;;) {
                        t26 = (t26 - 0x1);
                        if (t26 == 0) {
                            break;
                        }
                        t25 = (t25 + 0xC);
                        nlCalcPoint(t25, (((int)stk + 0) + 0xC));
                        u29 = (*(float *)(((int)stk + 16)));
                        u28 = (*(float *)(((int)stk + 24)));
                        u28 = (u28 * u29);
                        u29 = (*(float *)(((int)stk + 12)));
                        u27 = (*(float *)(((int)stk + 28)));
                        u27 = (u27 * u29);
                        u29 = 0.0f;
                        u28 = (u28 - u27);
                        if (!(u28 > u29)) {
                            t24 = ((int)stk + 0);
                            t23 = ((int)stk + 0);
                            t24 = (t24 + 0xC);
                            t23 = (t23 + 0x18);
                            { struct mv3 { int w[3]; }; *(struct mv3 *)(t23) = *(struct mv3 *)(t24); }
                            continue;
                        }
                        return 0x0;
                    }
                    u39 = ((*(float *)(((int)stk + 24))) * ((((struct o4_float *)((((int)stk + 0) + 0x24)))->v)));
                    u40 = ((*(float *)(((int)stk + 28))) * ((((struct o24_float *)(((int)stk + 0)))->v)));
                    t49 = 0x0;
                    if (!((u39 - u40) > 0.0f)) {
                        (((struct o8_float *)(a6))->v) = ((u5 + u3) / t0);
                        *(unsigned int *)((a6 + 0x0)) = a5;
                        (((struct o4_float *)(a6))->v) = t0;
                        u44 = ((((struct o18_float *)(a4))->v));
                        u44 = u44 + (((u5 + u3) / t0)) * ((((struct o1C_float *)(a4))->v));
                        (((struct o20_float *)(a4))->v) = u44;
                        t49 = 0x1;
                    }
                }
                t63 = t49;
            }
            t78 = t63;
        }
        return t78;
    }
    return t93;
}

int FUN_0c035ed0(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[10];
    register int t32;
    register int t26;
    register int t73;
    register int t4;
    register int t20;
    register int t27;
    register int t16;
    register int t21;
    register int t29;
    register float t34;
    register int t52;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t73 = 0x0;
    if ((unsigned int)(*(int *)0xC2A1630) >= (unsigned int)0x64) {
    } else {
        t4 = courseCarType((0xF & ((int)(*(int *)(((*(int *)((((((a5 << 1) + a5) << 2) + 0xC14640C) + 0x8))) + 0x0))) >> 4)));
        if ((int)t4 >= (int)0xA) {
            *(unsigned int *)((a8 + 0x0)) = (int)((float)(*(int *)((a8 + 0x0))) + 6.39999962f);
        }
        if ((*(int *)(((int)stk + 0))) != 0) {
            t16 = *(int *)((a8 + 0x0));
            t26 = 0x0;
            if ((int)(a6 - 10) > 0) {
                t26 = (a6 - 10);
            }
            t27 = (t16 + 0xA);
        } else {
            t20 = *(int *)((((((a5 << 1) + a5) << 2) + 0xC14640C) + 0x4));
            t21 = *(int *)((a8 + 0x0));
            t26 = (t20 - 1);
            if ((int)(a6 + 0xA) < (int)(t20 - 1)) {
                t26 = (a6 + 0xA);
            }
            t27 = (0xFFFFFFF6 - t21);
        }
        t29 = FUN_0c036168(a5, t26, 0x0, t27);
        t73 = 0x0;
        if (t29 == 0) {
            t32 = *(int *)((((((a5 << 1) + a5) << 2) + 0xC14640C) + 0x0));
            *(unsigned int *)(((int)stk + 8)) = t32;
            t34 = nlLength((((((struct o18_int *)0xC29FA50)->v)) + 0x78), ((((a6 << 1) + a6) << 2) + t32));
            t73 = 0x0;
            if (!((((((struct o0_float *)0xC29FA50)->v)) * 0.5f) > t34)) {
                if ((*(int *)((a10 + 0x0))) == 0) {
                    *(unsigned int *)((a8 + 0x0)) = (*(int *)(((int)stk + 4)));
                } else {
                    *(unsigned int *)((a10 + 0x0)) = ((*(int *)((a10 + 0x0))) - 1);
                }
                if (((*(int *)((a10 + 0x0))) != 0) && (a9 != 0)) {
                } else {
                    FUN_0c039672(t4, a5, ((((a6 << 1) + a6) << 2) + t32), 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20));
                }
                if (((*(int *)(((int)stk + 0))) != 2) && (((t52 = *(int *)((a10 + 0x0)), t52 == 0) || (a9 == 1)) && ((int)a6 > (int)0x4))) {
                    FUN_0c03603c(a5, ((((a6 << 1) + a6) << 2) + t32));
                }
                return 0x1;
            }
        }
    }
    return t73;
}

int hudDraw(void)
{
    int stk[3];
    int t4;
    register int t92;
    register int t13;
    register int t66;
    register int t24;
    register int t32;
    register int t40;
    register int t48;
    register int t72;
    register int t80;
    register int t56;
    register int t64;
    register int t88;

    if (((*(int *)0xC2A4DD8) & 0x1) == 1) {
        Put_Time_Count(0x0);
    }
    t4 = *(int *)0xC2A4DD8;
    if ((0x40 & t4) == 64) {
        if ((t4 & 0x10000000) != 0x10000000) {
            FUN_0c048586((t4 & 0x10000000), 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
        }
        FUN_0c04694a();
    }
    t13 = *(int *)0xC2A4DD8;
    if ((t13 & 0x80) == 0x80) {
        if ((t13 & 0x10000000) != 0x10000000) {
            FUN_0c048586((t13 & 0x10000000), 0x80, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
        }
        FUN_0c046984();
    } else {
        t24 = 0x80;
    }
    if (((*(int *)0xC2A4DD8) & 0x100) == 0x100) {
        FUN_0c048a24();
    } else {
        t32 = t24;
    }
    if (((*(int *)0xC2A4DD8) & 0x400) == 0x400) {
        FUN_0c047414(0x400, t32, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16));
    } else {
        t40 = t32;
    }
    if (((*(int *)0xC2A4DD8) & 0x800) == 0x800) {
        hudDrawJudgement2();
    } else {
        t48 = t40;
    }
    if (((*(int *)0xC2A4DD8) & 0x1000) == 0x1000) {
        hudDrawPassRanking(0x1000, t48);
    } else {
        t56 = t48;
    }
    if (((*(int *)0xC2A4DD8) & 0x10) == 16) {
        FUN_0c045a98();
    } else {
        t64 = t56;
    }
    t66 = *(int *)0xC2A4DD8;
    t92 = (t66 & 0x20);
    if ((t66 & 0x20) == 32) {
        t92 = (FUN_0c045aa8());
    } else {
        t72 = t64;
    }
    if (((*(int *)0xC2A4DD8) & 0x1000000) == 0x1000000) {
        t92 = (FUN_0c048dc6());
    } else {
        t80 = t72;
    }
    if (((*(int *)0xC2A4DD8) & 0x2000000) == 0x2000000) {
        t92 = (Put_PickUp_Nag());
    } else {
        t88 = t80;
    }
    if (((*(int *)0xC2A4DD8) & 0x4000000) == 0x4000000) {
        t92 = (FUN_0c048f04());
    }
    if (((*(int *)0xC2A4DD8) & 0x10000000) == 0x10000000) {
        return FUN_0c049032();
    }
    return t92;
}
