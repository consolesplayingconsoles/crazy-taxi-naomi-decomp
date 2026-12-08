/* Straight-line functions with calls and guards (batch gen_cp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[7]; } Stk7;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2E_short { char p[0x2E]; short v; };
struct o30_float { char p[0x30]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_short { char p[0x40]; short v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o44_int { char p[0x44]; int v; };
struct o44_short { char p[0x44]; short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_int { char p[0xD4]; int v; };
int Drv_ExecBlend(void);
int Drv_StartAction(int, int, int);
int FUN_0c02d6cc(int);
int FUN_0c02d998(int, int);
int FUN_0c034b90(void);
extern int FUN_0c036c90();
int FUN_0c039192(int, int);
int FUN_0c039440(int);
int FUN_0c03aa10(int);
int FUN_0c046ada(void);
int hudDrawFare(void);
int Result_Crazy_Put(void);
int Result_Awesome_Put(void);
int FUN_0c04df68(int);
float FUN_0c04f1a4(int);
int fcvCalcAngle(int, int, float);
int Sound_Request(int, int);
int FUN_0c05e6e0(void);
int FUN_0c05fc20(void);
int FUN_0c060010(int, int, int);
int FUN_0c060760(int);
int FUN_0c060aa0(int, int, int, int);
float nlFloor(float);
int nlScaleUnitVector(int, int, float);
int nlPerspective(void);
int FUN_0c065700(void);
int nlObjPut(int);
int FUN_0c065cc0(int);
int FUN_0c067300(void);
int FUN_0c067350(int);
int FUN_0c067390(int, float, float, float);
int FUN_0c0673b0(int, float, float, float);
int FUN_0c0674d0(int, int);
int FUN_0c06de40(int, int, int);
int nlSprPut(int);
int kmSetVertexRenderState(int);
int FUN_0c084400(int);
int FUN_0c084464(int, int, int, int);
int FUN_0c0d7fc0(int, int, int);
int FUN_0c0e57a0(int, float, float, float);
int FUN_0c0e5810(int, float);
int FUN_0c0e5930(int);
int FUN_0c0e5ad0(int, int);
int FUN_0c0e5b30(void);
int FUN_0c0e6102(int, int);
int FUN_0c0e6518(int);
int FUN_0c0e669e(int, int);
int FUN_0c0e66f4(int, int, int);
int FUN_0c0e6726(int, int, int);
int FUN_0c9de360(void);
int GetRotVec(int);
int Money_Array(int, int, int);
int ResetFadeColor(void);
int SetColliObj(int, int);
int TrafficLevelChange(int);
int courseStatusEntry(int, int);
int dbg_set_cursor_cell(int, int);
int drvUpdatePartTracks(void);
int extRand(void);
int fcvCalcPosition(int, int, float);
int hudSplitFareDigits(int, int);
int nlAddVector(int, int);
int nlAddVector3op(int, int, int);
int nlCalcPoint(int, int);
int nlGetAverageVector(int, int, int, float, float);
int nlInitMatrix(int, int);
int nlInitPrint(void);
int nlLightDiffuse(int, int);
int nlMatrixMode(int);
int nlObjPutCheapEnvMap(int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPrnIndentOff(void);
int nlPrnIndentOn(void);
int nlProjectScreen3D(int, int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
float nlScalor(int);
int nlSetBackColor(int, int, int);
int nlSetFontSize(int, int);
int nlSubVector(int, int);
int nlSysMetricsInit(void);
int nlSysSetDirectListTypeLatency2V(int);
int nlSysSetVertexBufferBaseAddress(int);
int nlSysUseLatency2V(void);
int nlTranslate(float, float, float);
int nlTranslateV(int);
int nlUnitMatrix(void);
int s3lGetHeader(int, int);
int set_event(int, int);
int FUN_0c04a76c(void);
int FUN_0c0339b8(int a4, int a5);
int FUN_0c039672(int a4, int a5, int a6);
int FUN_0c0346f8(void);
int FUN_0c0392be(int a4, float f4);
void FUN_0c03088c(int a4);
int FUN_0c02addc(void);
void Result_Class_Put(void);
int FUN_0c021470(int a4, int a5, int a6);
int FUN_0c05f100(int a4, int a5);
int FUN_0c046984(void);
int FcvStoreBuffer(int a4, int a5, float f4);
int FUN_0c047820(void);
int FUN_0c04f052(void);
float colliBoxShapeInit(int a4, int a5);

int FUN_0c04a76c(void)
{
    int stk[31];
    register int t5;
    register int t14;

    nlPushMatrix(0x0);
    nlTranslate(0.0f, 0.0f, -50.0f);
    if ((int)((((struct o0_int *)0xC2A669C)->v)) >= (int)0x78) {
        FUN_0c065cc0(0xCF664E8);
        nlSetBackColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
    } else {
        t5 = 0x0;
        for (;;) {
            nlPushUnitMatrix();
            nlRotateAZ((t5 * 0x1999));
            *(unsigned int *)(((int)stk + 0)) = (signed char)(((t5 << 1) + t5) << 2);
            nlCalcPoint(0xC2A66A0, ((signed char)(((t5 << 1) + t5) << 2) + (((int)stk + 0) + 0x4)));
            nlPopMatrix(0x1);
            if (((((struct o8_float *)0xC2A669C)->v)) > 0.0f) {
                if (((int)t5 >= (int)0x3) && ((int)t5 <= (int)0x7)) {
                    t14 = ((*(short *)((((unsigned char)(((t5 << 2) + t5) << 2) + 0xC2A65D4) + 0xC))) + 0x222);
                } else {
                    t14 = ((*(short *)((((unsigned char)(((t5 << 2) + t5) << 2) + 0xC2A65D4) + 0xC))) - 0x222);
                }
                *(unsigned short *)((((unsigned char)(((t5 << 2) + t5) << 2) + 0xC2A65D4) + 0xC)) = t14;
            }
            nlPushMatrix(0x0);
            nlTranslateV(((*(int *)(((int)stk + 0))) + (((int)stk + 0) + 0x4)));
            nlRotateAX((unsigned short)(*(short *)((((unsigned char)(((t5 << 2) + t5) << 2) + 0xC2A65D4) + 0xC))));
            nlObjPutCheapEnvMap((*(int *)((((t5 << 2) + 0xC19A320) + 0x0))));
            nlObjPut((*(int *)((((t5 << 2) + 0xC19A320) + 0x0))));
            nlPopMatrix(0x1);
            t5 = (t5 + 0x1);
            if ((int)t5 >= (int)0xA) {
                break;
            }
        }
        if (((((struct o8_float *)0xC2A669C)->v)) > 0.0f) {
            (((struct o8_float *)0xC2A669C)->v) = (((((struct o8_float *)0xC2A669C)->v)) - 0.299999982f);
        }
        (((struct o0_uint *)0xC2A669C)->v) = (((((struct o0_int *)0xC2A669C)->v)) + 0x1);
        nlSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    }
    return (nlPopMatrix(0x1));
}

int FUN_0c0339b8(int a4, int a5)
{
    int t0;
    register int t2;
    register int t1;

    t0 = *(short *)((a4 + 0x10));
    t1 = t0;
    if (t0 == -1) {
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(a5) = *(struct mv3 *)(a4); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a5 + 0xC)) = *(struct mv3 *)(0xC099C88); }
        (((struct o18_float *)(a5))->v) = 0.0f;
        nlPushUnitMatrix();
        nlRotateAY((*(int *)((a4 + 0xC))));
        t0 = *(short *)((a4 + 0x10));
        nlRotateAX((*(int *)((0xC16E6B4 + ((((t0 << 2) << 1) + t0) << 2)))));
        GetRotVec((a5 + 0x30));
        nlPopMatrix(0x1);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a5 + 0x48)) = *(struct mv3 *)(0xC099C88); }
        *(unsigned int *)((a5 + 0x28)) = (a5 + 0x30);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a5 + 0x58)) = *(struct mv3 *)(0xC099C88); }
        t0 = *(short *)((a4 + 0x10));
        if ((t0 != 7) && (t0 != 16)) {
            (((struct o68_uint *)(a5))->v) = 0x1;
        } else {
            (((struct o68_uint *)(a5))->v) = 0x0;
        }
        t0 = *(short *)((a4 + 0x10));
        (((struct o54_uint *)(a5))->v) = (((((t0 << 2) << 1) + t0) << 2) + 0xC16E6A8);
        (((struct o6C_uint *)(a5))->v) = (*(short *)((a4 + 0x12)));
        (((struct o64_uint *)(a5))->v) = (*(int *)(((*(int *)((0xC16EAC8 + ((*(short *)((a4 + 0x10))) << 2)))) + ((*(short *)((a4 + 0x12))) << 2))));
        t0 = *(short *)((a4 + 0x10));
        if ((t0 != 7) && ((t0 != 8) && ((t0 != 10) && (t0 != 14)))) {
            t0 = *(short *)((a4 + 0x10));
            t2 = 0x11;
            if ((t0 != 11) && ((t0 != 12) && ((t0 != 15) && (t0 != 16)))) {
                t2 = 0xF;
            }
            t0 = (SetColliObj(a5, t2));
        } else {
            t0 = (SetColliObj(a5, 0x10));
        }
        return t0;
    }
    return t1;
}

int FUN_0c039672(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = set_event(0x12C, 0xC039BF4);
    if (t0 == 0) {
        return t0;
    }
    t1 = *(int *)0xC29FA54;
    *(unsigned int *)0xC29FA54 = (t1 + 0x1);
    (((struct o74_uint *)(t0))->v) = ((t1 + 0x1) - 1);
    *(unsigned int *)0xC2A1630 = ((*(int *)0xC2A1630) + 0x1);
    (((struct o78_uint *)(t0))->v) = a4;
    t1 = extRand();
    t2 = 0x0;
    if ((t1 & 15) == 0) {
        t2 = 0x1;
    }
    if (t2 != 0) {
        (((struct o78_uint *)(t0))->v) = 0x0;
    }
    (((struct o80_uint *)(t0))->v) = a5;
    if (a6 == 0) {
        t1 = (((struct o80_int *)(t0))->v);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t0)) = *(struct mv3 *)((*(int *)(((((t1 << 1) + t1) << 2) + 0xC14640C)))); }
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t0)) = *(struct mv3 *)(a6); }
    }
    FUN_0c039440(t0);
    u0 = ((((struct o4_float *)0xC03985C)->v));
    u0 = u0 + ((((struct o8_float *)0xC03985C)->v)) * ((((((struct o0_float *)0xC03985C)->v)) / ((((struct oB4_float *)(t0))->v))));
    (((struct oD0_float *)(t0))->v) = u0;
    if (t2 != 0) {
        (((struct o84_uint *)(t0))->v) = (((((struct o84_int *)(t0))->v)) | 0x2);
    }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x98 + t0)) = *(struct mv3 *)((0xE0 + t0)); }
    nlSubVector((0x98 + t0), (0x8C + t0));
    t1 = (((struct o80_int *)(t0))->v);
    nlScaleUnitVector((0x98 + t0), (0x98 + t0), ((*(float *)((0xC1448A4 + (((*(int *)(((*(int *)((0xC146414 + (((t1 << 1) + t1) << 2)))) + 0x0))) & 0xF) << 2)))) * ((((struct o18_float *)0xC03985C)->v))));
    courseStatusEntry(((((struct o80_int *)(t0))->v)), ((((struct oD4_int *)(t0))->v)));
    FUN_0c039192(t0, ((((struct o84_int *)(t0))->v)));
    t1 = (((struct o78_int *)(t0))->v);
    if (t1 == 11) {
        return FUN_0c03aa10(t0);
    }
    return t1;
}

int FUN_0c0346f8(void)
{
    int stk[13];
    register int t20;
    register int t34;
    register float u19;

    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x24)) = *(struct mv4 *)(0xC09FEF4); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x14)) = *(struct mv4 *)(0xC09FF04); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x4)) = *(struct mv4 *)(0xC09FF14); }
    FUN_0c02d6cc(0xC29F978);
    FUN_0c067300();
    FUN_0c0e5b30();
    FUN_0c0e5930((((int)stk + 0) + 0x24));
    FUN_0c067350(0x1);
    FUN_0c0e5ad0(0x0, 0x1);
    FUN_0c0674d0(0x0, 0x2);
    FUN_0c0e57a0(0x0, ((((struct o0_float *)0xC29F978)->v)), ((((struct o4_float *)0xC29F978)->v)), ((((struct o8_float *)0xC29F978)->v)));
    nlLightDiffuse(0x0, (((int)stk + 0) + 0x14));
    FUN_0c0e5ad0(0x1, 0x1);
    FUN_0c0674d0(0x1, 0x2);
    FUN_0c0e57a0(0x1, (-((((struct o0_float *)0xC29F978)->v))), (-((((struct o4_float *)0xC29F978)->v))), (-((((struct o8_float *)0xC29F978)->v))));
    nlLightDiffuse(0x1, (((int)stk + 0) + 0x4));
    u19 = *(float *)0xC0348A8;
    t20 = 0x0;
    for (;;) {
        FUN_0c0e5ad0((t20 + 0x2), 0x1);
        FUN_0c0674d0((t20 + 0x2), 0x3);
        *(unsigned int *)(((int)stk + 0)) = (unsigned char)(((t20 << 1) + t20) << 2);
        FUN_0c067390((t20 + 0x2), (*(float *)((((unsigned char)(((t20 << 1) + t20) << 2) + 0xC16F264) + 0x0))), ((((struct o4_float *)(((unsigned char)(((t20 << 1) + t20) << 2) + 0xC16F264)))->v)), ((((struct o8_float *)(((unsigned char)(((t20 << 1) + t20) << 2) + 0xC16F264)))->v)));
        FUN_0c0e57a0((t20 + 0x2), (*(float *)((((unsigned char)(((t20 << 1) + t20) << 2) + 0xC16F264) + 0x0))), ((((struct o4_float *)(((unsigned char)(((t20 << 1) + t20) << 2) + 0xC16F264)))->v)), ((((struct o8_float *)(((unsigned char)(((t20 << 1) + t20) << 2) + 0xC16F264)))->v)));
        nlLightDiffuse((t20 + 0x2), (((t20 << 2) << 2) + 0xC16F0DC));
        FUN_0c0e5810((t20 + 0x2), u19);
        t34 = *(int *)(((int)stk + 0));
        FUN_0c0673b0((t20 + 0x2), (*(float *)(((t34 + 0xC16F1BC) + 0x0))), ((((struct o4_float *)((t34 + 0xC16F1BC)))->v)), ((((struct o8_float *)((t34 + 0xC16F1BC)))->v)));
        t20 = (t20 + 0x1);
        if ((int)t20 >= (int)0xE) {
            break;
        }
    }
    FUN_0c067350(0x1);
    nlPushUnitMatrix();
    FUN_0c9de360();
    FUN_0c02d998(0x3, 0xC065E90);
    FUN_0c02d998(0x1, 0xC065E90);
    return (nlPopMatrix(0x1));
}

int FUN_0c0392be(int a4, float f4)
{
    int stk[9];
    register int t7;
    register int t96;
    register float u2;
    register float u6;
    register int t65;
    register int t48;
    register int t3;

    if (((*(int *)((a4 + 0x34))) & 0x1) != 0) {
        u2 = (((struct o70_float *)(a4))->v);
        if (!(u2 > 0.049999997f) && !(-0.099999994f > u2)) {
        } else {
            (((struct o124_uint *)(a4))->v) = 0xFFFFFFFF;
            t3 = ((int (*)(int, int))(FUN_0c036c90))(0xFFFFFFFF, 0x0);
            TrafficLevelChange(0xFFFFFFFF);
            if ((*(int *)0xC29FAAC) == 0) {
                u6 = (((struct o30_float *)(a4))->v);
                t7 = 0x6;
                if ((unsigned int)(int)(u6 * 1.5f) < (unsigned int)0x6) {
                    t7 = (int)(u6 * 1.5f);
                }
                *(unsigned int *)(((int)stk + 0)) = t7;
                Sound_Request((*(int *)(((t7 << 2) + 0xC0A1828))), 0x1);
            }
            *(unsigned int *)0xC29FAAC = 0x5;
        }
    }
    if (((((struct o124_int *)(a4))->v)) == -1) {
        t96 = 0x68;
        if (((((struct o68_int *)(a4))->v)) == 0) {
            (((struct o124_uint *)(a4))->v) = 0x0;
            return 0x124;
        }
    } else {
        if (((((struct o68_int *)(a4))->v)) != 0) {
            if (((((struct o124_int *)(a4))->v)) == 0) {
                nlProjectScreen3D((0x8C + a4), (((int)stk + 0) + 0x4));
                if (0.0f > (*(float *)(((int)stk + 4)))) {
                    t48 = (*(int *)(((((((((struct o78_int *)(a4))->v)) & 0x1) << 2) + 0xC0A1818) + 0x0)));
                } else {
                    t48 = (*(int *)(((((((((struct o78_int *)(a4))->v)) & 0x1) << 2) + 0xC0A1818) + 0x8)));
                }
                Sound_Request(t48, 0x2);
            }
            if (((((struct o6C_float *)(a4))->v)) > 2.5f) {
                (((struct o124_uint *)(a4))->v) = 0x1;
            } else {
                (((struct o124_uint *)(a4))->v) = 0xFFFFFFFF;
            }
            return 0x124;
        } else {
            t96 = 0x124;
            if (((((struct o124_int *)(a4))->v)) != 0) {
                (((struct o124_uint *)(a4))->v) = 0x0;
                t65 = (((struct o58_int *)((*(int *)0xC29FA68)))->v);
                t96 = t65;
                if (t65 == 1) {
                    return (((int (*)(int, int))(FUN_0c036c90))(0x0, ((int)(((((struct o6C_float *)(a4))->v)) * 0.199999988f) + 0x1)));
                }
            }
        }
    }
    return t96;
}

void FUN_0c03088c(int a4)
{
    int stk[3];
    register int t4;
    register int t7;
    register int t17;
    register int t25;
    register float u3;
    register int t9;
    register int t26;

    if (a4 != -1) {
        *(unsigned int *)0xC28ACB0 = 0xD4B6150;
        { struct mv8 { int w[8]; }; *(struct mv8 *)(0xC28ACB4) = *(struct mv8 *)(0xC097710); }
    } else {
        *(unsigned int *)0xC28ACB0 = 0xD50E9C4;
        { struct mv8 { int w[8]; }; *(struct mv8 *)(0xC28ACB4) = *(struct mv8 *)(0xC097730); }
    }
    if ((*(int *)0xC16E4E0) != 0) {
        u3 = *(float *)0xC030B50;
        t4 = 0x0;
        for (;;) {
            *(unsigned int *)(((int)stk + 4)) = (0xC28ACD4 + (short)(((((t4 << 2) << 1) + t4) << 2) << 1));
            t7 = 0x0;
            for (;;) {
                t9 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((int)stk + 0)) = (t9 + (signed char)(((t7 << 1) + t7) << 2));
                *(unsigned int *)(((int)stk + 8)) = (((t4 * 0x78) + 0xC2895D0) + (signed char)(((t7 << 1) + t7) << 2));
                nlGetAverageVector((*(int *)(((int)stk + 8))), ((((t4 * 0x78) + 0xC2895D0) + (signed char)(((t7 << 1) + t7) << 2)) + 0x30), (t9 + (signed char)(((t7 << 1) + t7) << 2)), u3, u3);
                nlAddVector((*(int *)(((int)stk + 0))), (((t4 * 0x78) + 0xC2895D0) + 0x60));
                t7 = (t7 + 0x1);
                if ((int)t7 >= (int)0x4) {
                    break;
                }
            }
            *(unsigned int *)(((int)stk + 0)) = ((short)((short)t4 * (short)0x1C) + 0xC28B0C4);
            t17 = 0x0;
            for (;;) {
                nlGetAverageVector(((signed char)((((t17 << 1) + t17) << 2) << 1) + ((short)(((((t4 << 2) << 1) + t4) << 2) << 1) + 0xC28ACD4)), (((signed char)((((t17 << 1) + t17) << 2) << 1) + ((short)(((((t4 << 2) << 1) + t4) << 2) << 1) + 0xC28ACD4)) + 0xC), ((*(int *)(((int)stk + 0))) + (signed char)(((t17 << 1) + t17) << 2)), u3, u3);
                t17 = (t17 + 0x1);
                if ((int)t17 >= (int)0x2) {
                    break;
                }
            }
            t25 = ((short)t4 * (short)0x1C);
            t26 = (t4 * 0x78);
            t4 = (t4 + 0x1);
            (((struct o18_float *)(((short)t25 + 0xC28B0C4)))->v) = (*(float *)((t26 + 0xC28963C)));
            (((struct o8_float *)(((short)t25 + 0xC28B0C4)))->v) = (((((struct o8_float *)(((short)t25 + 0xC28B0C4)))->v)) - ((((struct o18_float *)(((short)t25 + 0xC28B0C4)))->v)));
            (((struct o14_float *)(((short)t25 + 0xC28B0C4)))->v) = (((((struct o14_float *)(((short)t25 + 0xC28B0C4)))->v)) + ((((struct o18_float *)(((short)t25 + 0xC28B0C4)))->v)));
            if ((int)t4 >= (int)0xE) {
                break;
            }
        }
        *(unsigned int *)0xC16E4E0 = 0x0;
    }
}


void Result_Class_Put(void)
{
    register int t1;
    register int t73;

    t1 = (((struct o4_int *)0xC2A71E8)->v);
    if ((int)((((struct o0_int *)0xC2A71E8)->v)) <= (int)t1) {
        return;
    }
    if (((((struct o0_int *)0xC2A7270)->v)) != 1) {
        (((struct o0_uint *)0xC2A71E8)->v) = t1;
        return;
    }
    if (((((struct o4_int *)0xC2A7270)->v)) != 1) {
        (((struct o0_uint *)0xC2A71E8)->v) = t1;
        return;
    }
    if (((((struct o8_int *)0xC2A7270)->v)) != 1) {
        (((struct o0_uint *)0xC2A71E8)->v) = t1;
        return;
    }
    if (((((struct oC_int *)0xC2A7270)->v)) != 1) {
        (((struct o0_uint *)0xC2A71E8)->v) = t1;
        return;
    }
    if (((((struct o10_int *)0xC2A7270)->v)) != 1) {
        (((struct o0_uint *)0xC2A71E8)->v) = t1;
        return;
    }
    if (((((struct o14_int *)0xC2A7270)->v)) != 1) {
        (((struct o0_uint *)0xC2A71E8)->v) = t1;
        return;
    }
    if (((((struct o18_int *)0xC2A7270)->v)) != 1) {
        (((struct o0_uint *)0xC2A71E8)->v) = t1;
        return;
    }
    if (((((struct o1C_int *)0xC2A7270)->v)) == 1) {
        if (((((struct o3C_int *)0xC2A71E8)->v)) == 1) {
            *(unsigned int *)0xC2A7228 = ((*(int *)0xC2A7228) + 0x1);
        }
        if (((((struct o0_int *)0xC2A71E8)->v)) == (((((struct o4_int *)0xC2A71E8)->v)) + 0x1)) {
            Sound_Request(0x1805A9, 0x0);
            *(unsigned int *)0xC19A3CC = ((*(int *)0xC19A3CC) + 0x1);
            (((struct o38_uint *)0xC2A7270)->v) = 0x1;
        }
        t73 = (((struct o34_int *)0xC2A71E8)->v);
        if (t73 == 0x3E7) {
            nlObjPutSetFadeColor(0.75f, 0.0f, 0.0f);
            Result_Crazy_Put();
            ResetFadeColor();
    return;
        }
        if (t73 == 99) {
            nlObjPutSetFadeColor(0.75f, 0.0f, 0.0f);
            Result_Awesome_Put();
            ResetFadeColor();
    return;
        }
        (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((t73 << 2) + 0xC19A480)));
        (((struct o4_float *)0xC2A72F0)->v) = (*(float *)0xC04C084);
        (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o2C_int *)0xC2A7270)->v)) + 0x18C);
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o3C_float *)0xC2A7270)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o3C_float *)0xC2A7270)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        nlSprPut(0xC2A72F0);
    return;
    }
    (((struct o0_uint *)0xC2A71E8)->v) = t1;
}

int FUN_0c021470(int a4, int a5, int a6)
{
    register int t27;
    register int t37;

    t37 = 0xFFFFFFFF;
    if (a4 == -1) {
    } else {
        s3lGetHeader(a5, ((short)((short)a4 * (short)0x8C) + 0xC22BB98));
        if ((int)((((struct o40_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) >= 0) {
            FUN_0c0e6518(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)));
        }
        FUN_0c0e669e(((short)((short)a4 * (short)0x8C) + 0xC22BB98), 0x2);
        FUN_0c0e66f4(((short)((short)a4 * (short)0x8C) + 0xC22BB98), 0x0, 0x7F);
        FUN_0c0e66f4(((short)((short)a4 * (short)0x8C) + 0xC22BB98), 0x1, 0x7F);
        FUN_0c0e6726(((short)((short)a4 * (short)0x8C) + 0xC22BB98), 0x0, 0x1F);
        FUN_0c0e6726(((short)((short)a4 * (short)0x8C) + 0xC22BB98), 0x1, 0xF);
        FUN_0c0e6102(((((struct o44_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)), ((short)((short)a4 * (short)0x8C) + 0xC22BB98));
        (((struct o58_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((int)((unsigned int)0x20000 / (unsigned int)(*(int *)((0xC15E140 + ((unsigned char)(*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0x8))) << 2))))));
        (((struct o5C_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (*(int *)((0xC15E150 + ((unsigned char)(*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0x8))) << 2))));
        (((struct o46_ushort *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((int)((unsigned int)0x20 / (unsigned int)(*(int *)((0xC15E140 + ((unsigned char)(*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0x8))) << 2))))));
        (((struct o88_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (*(int *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0xC)));
        if ((*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0xA))) != 0) {
            (((struct o80_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0x1;
            (((struct o70_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (a5 + 0x40);
            (((struct o78_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (a5 + 0x40);
            t27 = 0x2000;
        } else {
            (((struct o80_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0x0;
            (((struct o70_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (a5 + 0x40);
            (((struct o78_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = (a5 + 0x40);
            t27 = ((unsigned int)(*(int *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0xC))) >> 1);
        }
        (((struct o74_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((a5 + 0x40) + t27);
        (((struct o7C_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((a5 + 0x40) + t27);
        (((struct o84_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = a6;
        (((struct o60_uint *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = ((unsigned int)((int)((unsigned int)((((*(int *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0xC))) - ((unsigned short)((((struct o2E_short *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v)) << 1)) << 2) << 1) / (unsigned int)(*(int *)((0xC15E140 + ((unsigned char)(*(signed char *)((((short)((short)a4 * (short)0x8C) + 0xC22BB98) + 0x8))) << 2)))))) >> 1);
        (((struct o40_ushort *)(((short)((short)a4 * (short)0x8C) + 0xC22BB98)))->v) = 0xFFFFFFFF;
        return 0x0;
    }
    return t37;
}

int FUN_0c05f100(int a4, int a5)
{
    int stk[23];
    register int t15;
    register int t28;
    register int t14;

    kmSetVertexRenderState(0xC2A92B4);
    FUN_0c084400(0xC2A9BC0);
    *(unsigned int *)(((int)stk + 0)) = 0xE0000000;
    *(float *)(((int)stk + 4)) = (*(float *)((a4 + 0x0)));
    *(float *)(((int)stk + 8)) = ((((struct o4_float *)(a4))->v));
    *(float *)(((int)stk + 12)) = ((((struct o8_float *)(a4))->v));
    *(float *)(((int)stk + 16)) = ((((struct oC_float *)(a4))->v));
    *(float *)(((int)stk + 20)) = ((((struct o10_float *)(a4))->v));
    *(float *)(((int)stk + 24)) = ((((struct o14_float *)(a4))->v));
    *(float *)(((int)stk + 28)) = ((((struct o18_float *)(a4))->v));
    *(float *)(((int)stk + 32)) = ((((struct o1C_float *)(a4))->v));
    *(float *)(((int)stk + 36)) = ((((struct o20_float *)(a4))->v));
    FUN_0c084464(0xC2A9BC0, ((int)stk + 0), 0x11, 0x40);
    kmSetVertexRenderState(0xC2A9434);
    FUN_0c084400(0xC2A9BC0);
    t28 = (a4 + 0x24);
    if ((int)(a5 - 1) > (int)0x1) {
        t14 = (a5 - 1);
        t15 = (a4 + 0x24);
        for (;;) {
            *(unsigned int *)(((int)stk + 0)) = 0xE0000000;
            *(float *)(((int)stk + 4)) = (*(float *)((t15 + 0x0)));
            *(float *)(((int)stk + 8)) = ((((struct o4_float *)(t15))->v));
            *(float *)(((int)stk + 12)) = ((((struct o8_float *)(t15))->v));
            *(float *)(((int)stk + 16)) = ((((struct oC_float *)(t15))->v));
            *(float *)(((int)stk + 20)) = ((((struct o10_float *)(t15))->v));
            *(float *)(((int)stk + 24)) = ((((struct o14_float *)(t15))->v));
            *(float *)(((int)stk + 28)) = ((((struct o18_float *)(t15))->v));
            *(float *)(((int)stk + 32)) = ((((struct o1C_float *)(t15))->v));
            *(float *)(((int)stk + 36)) = ((((struct o20_float *)(t15))->v));
            FUN_0c084464(0xC2A9BC0, ((int)stk + 0), 0x11, 0x40);
            t14 = (t14 - 1);
            t15 = (t15 + 0x24);
            if ((int)t14 <= (int)0x1) {
                break;
            }
        }
        t28 = t15;
    }
    kmSetVertexRenderState(0xC2A9374);
    FUN_0c084400(0xC2A9BC0);
    *(unsigned int *)(((int)stk + 0)) = 0xE0000000;
    *(float *)(((int)stk + 4)) = (*(float *)((t28 + 0x0)));
    *(float *)(((int)stk + 8)) = ((((struct o4_float *)(t28))->v));
    *(float *)(((int)stk + 12)) = ((((struct o8_float *)(t28))->v));
    *(float *)(((int)stk + 16)) = ((((struct oC_float *)(t28))->v));
    *(float *)(((int)stk + 20)) = ((((struct o10_float *)(t28))->v));
    *(float *)(((int)stk + 24)) = ((((struct o14_float *)(t28))->v));
    *(float *)(((int)stk + 28)) = ((((struct o18_float *)(t28))->v));
    *(float *)(((int)stk + 32)) = ((((struct o1C_float *)(t28))->v));
    *(float *)(((int)stk + 36)) = ((((struct o20_float *)(t28))->v));
    return (FUN_0c084464(0xC2A9BC0, ((int)stk + 0), 0x11, 0x40));
}

int FUN_0c046984(void)
{
    int stk[14];
    register int t104;
    register int t21;
    register int t22;
    register int t24;
    register int t25;
    register int t40;
    register int t48;
    register int t55;
    register int t61;
    register int t66;
    register int t70;
    register int t73;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    int t16;
    int t74;

    { struct mv7 { int w[7]; }; *(struct mv7 *)((((int)stk + 0) + 0x1C)) = *(struct mv7 *)(0xC14C1D4); }
    { struct mv7 { int w[7]; }; *(struct mv7 *)(((int)stk + 0)) = *(struct mv7 *)(0xC14C1F0); }
    if (((((struct o3C_int *)0xC2A5F78)->v)) == 9) {
        t104 = nlPrnIndentOff();
        (((struct o24_uint *)0xC2A5F78)->v) = 0x0;
    } else {
        FUN_0c046ada();
        if (((int)((((struct o3C_int *)0xC2A5F78)->v)) >= (int)0x2) && (((t4 = (((struct o0_int *)0xC2A5D84)->v), t5 = *(int *)((t4 + 0x0)), t5 != 0) || ((t6 = (((struct o4_int *)0xC2A5D84)->v), t7 = *(int *)((t6 + 0x0)), t7 != 0) || (t8 = (((struct o8_int *)0xC2A5D84)->v), t9 = *(int *)((t8 + 0x0)), t9 != 0))) && ((t10 = (((struct o18_int *)0xC2A5F38)->v), t10 == 0) && ((t11 = (((struct o14_int *)0xC2A5F38)->v), t11 == 0) && ((t12 = (((struct o10_int *)0xC2A5F38)->v), t12 == 0) && ((t13 = (((struct oC_int *)0xC2A5F38)->v), t13 == 0) && ((t14 = (((struct o8_int *)0xC2A5F38)->v), t14 == 0) && ((t15 = (((struct o4_int *)0xC2A5F38)->v), t15 == 0) && (t16 = (((struct o0_int *)0xC2A5F38)->v), t16 == 0))))))))) {
            Money_Array((((int)stk + 0) + 0x1C), ((((struct o20_int *)0xC2A5F78)->v)), 0x7);
            t21 = *(int *)((((((struct o4_int *)0xC2A5D84)->v)) + 0x0));
            t22 = *(int *)((((((struct o0_int *)0xC2A5D84)->v)) + 0x0));
            t24 = *(int *)((((((struct o8_int *)0xC2A5D84)->v)) + 0x0));
            t25 = (((struct o20_int *)0xC2A5F78)->v);
            (((struct o20_uint *)0xC2A5F78)->v) = (t25 + ((t22 + t21) + t24));
            if ((int)(t25 + ((t22 + t21) + t24)) > (int)0x98967F) {
                (((struct o20_uint *)0xC2A5F78)->v) = 0x98967F;
            }
            Money_Array(((int)stk + 0), ((((struct o20_int *)0xC2A5F78)->v)), 0x7);
            hudSplitFareDigits((((int)stk + 0) + 0x1C), ((int)stk + 0));
            *(unsigned int *)((((((struct o0_int *)0xC2A5D84)->v)) + 0x0)) = 0x0;
            *(unsigned int *)((((((struct o4_int *)0xC2A5D84)->v)) + 0x0)) = 0x0;
            *(unsigned int *)((((((struct o8_int *)0xC2A5D84)->v)) + 0x0)) = 0x0;
            Sound_Request(0x704A9, 0x0);
            *(unsigned int *)0xC2A628C = 0x0;
        }
        hudDrawFare();
        t40 = (((struct o10_int *)0xC2A5F78)->v);
        t104 = t40;
        if (t40 == 1) {
            t48 = (((struct oC_int *)0xC2A5F78)->v);
            t104 = t48;
            if (t48 == 1) {
                t55 = (((struct o8_int *)0xC2A5F78)->v);
                t104 = t55;
                if (t55 == 1) {
                    t61 = (((struct o4_int *)0xC2A5F78)->v);
                    t104 = t61;
                    if (t61 == 1) {
                        t66 = (((struct o0_int *)0xC2A5F78)->v);
                        t104 = t66;
                        if (t66 == 1) {
                            t70 = (((struct o3C_int *)0xC2A5F38)->v);
                            t104 = t70;
                            if (t70 == 1) {
                                t73 = (((struct o38_int *)0xC2A5F38)->v);
                                t104 = t73;
                                if ((t73 == 1) && (t74 = *(int *)0xC2A628C, t74 == 0)) {
                                    t104 = Sound_Request(0x804A9, 0x0);
                                    *(unsigned int *)0xC2A628C = 0x1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t104;
}

int FcvStoreBuffer(int a4, int a5, float f4)
{
    register float u4;

    u4 = ((nlFloor((f4 / (float)((*(int *)((a4 + 0x0))) - 1)))) * (float)((*(int *)((a4 + 0x0))) - 1));
    fcvCalcPosition((((*(int *)((a4 + 0x18))) << 2) + a4), (a5 + 0xC), (f4 - u4));
    fcvCalcPosition((((*(int *)((a4 + 0x24))) << 2) + a4), (a5 + 0x18), (f4 - u4));
    fcvCalcPosition((((*(int *)((a4 + 0x34))) << 2) + a4), (a5 + 0x24), (f4 - u4));
    fcvCalcPosition(((((((struct o40_int *)(a4))->v)) << 2) + a4), (a5 + 0x30), (f4 - u4));
    fcvCalcPosition((((*(int *)((a4 + 0x4))) << 2) + a4), a5, (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x8))) << 2) + a4), (a5 + 0x3C), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0xC))) << 2) + a4), (a5 + 0x48), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x10))) << 2) + a4), (a5 + 0x54), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x14))) << 2) + a4), (a5 + 0x60), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x1C))) << 2) + a4), (a5 + 0x6C), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x20))) << 2) + a4), (a5 + 0x78), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x28))) << 2) + a4), ((a5 + 0x3C) + 0x48), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x2C))) << 2) + a4), ((a5 + 0x3C) + 0x54), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x30))) << 2) + a4), ((a5 + 0x3C) + 0x60), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x38))) << 2) + a4), ((a5 + 0x3C) + 0x6C), (f4 - u4));
    fcvCalcAngle((((*(int *)((a4 + 0x3C))) << 2) + a4), ((a5 + 0x3C) + 0x78), (f4 - u4));
    return fcvCalcAngle(((((((struct o44_int *)(a4))->v)) << 2) + a4), ((a5 + 0x3C) + 0x84), (f4 - u4));
}

int FUN_0c047820(void)
{
    int t0;
    register float u0;
    register float u1;

    t0 = (((struct o4_int *)0xC2A627C)->v);
    if (t0 == 1) {
        u0 = (((struct o0_float *)0xC2A627C)->v);
        (((struct o0_float *)0xC2A627C)->v) = (u0 + 0.199999988f);
        u1 = ((u0 + 0.199999988f) * 0.5f);
        (((struct o1C_float *)0xC2A5574)->v) = (1.0f - u1);
        (((struct o24_float *)0xC2A5574)->v) = 1.0f;
        if (((((struct o0_float *)0xC2A627C)->v)) > (1.0f + 1.0f)) {
            (((struct o4_uint *)0xC2A627C)->v) = 0x2;
            (((struct o0_float *)0xC2A627C)->v) = (1.0f + 1.0f);
        }
    } else {
        if (t0 == 5) {
            u0 = (((struct o0_float *)0xC2A627C)->v);
            (((struct o0_float *)0xC2A627C)->v) = (u0 - 0.199999988f);
            u1 = ((u0 - 0.199999988f) * 0.5f);
            (((struct o1C_float *)0xC2A5574)->v) = (1.0f - u1);
            (((struct o24_float *)0xC2A5574)->v) = 1.0f;
            if (!(((((struct o0_float *)0xC2A627C)->v)) > 0.0f)) {
                (((struct o4_uint *)0xC2A627C)->v) = 0x6;
                (((struct o0_float *)0xC2A627C)->v) = 0.0f;
            }
        } else if ((t0 != 0) && (t0 != 6)) {
            (((struct o1C_float *)0xC2A5574)->v) = 0.0f;
            (((struct o24_float *)0xC2A5574)->v) = 1.0f;
        } else {
            (((struct o1C_float *)0xC2A5574)->v) = 0.0f;
            (((struct o24_float *)0xC2A5574)->v) = 0.0f;
        }
    }
    (((struct o34_uint *)0xC2A5574)->v) = 0x6;
    (((struct o0_uint *)0xC2A5574)->v) = 0x18;
    (((struct o18_float *)0xC2A5574)->v) = 0.0f;
    (((struct o20_float *)0xC2A5574)->v) = 1.0f;
    (((struct o4_float *)0xC2A5574)->v) = 482.0f;
    (((struct o8_float *)0xC2A5574)->v) = 200.0f;
    (((struct oC_float *)0xC2A5574)->v) = 0.289999992f;
    (((struct o10_float *)0xC2A5574)->v) = 1.0f;
    (((struct o14_float *)0xC2A5574)->v) = ((((struct o0_float *)0xC2A627C)->v));
    nlSprPut(0xC2A5574);
    (((struct o0_uint *)0xC2A5574)->v) = 0x18;
    (((struct o34_uint *)0xC2A5574)->v) = 0xE;
    (((struct o4_float *)0xC2A5574)->v) = 582.0f;
    (((struct o28_uint *)0xC2A5574)->v) = 0x8000;
    nlSprPut(0xC2A5574);
    (((struct o34_uint *)0xC2A5574)->v) = 0x6;
    (((struct o28_uint *)0xC2A5574)->v) = 0x0;
    (((struct o0_uint *)0xC2A5574)->v) = 0x130;
    (((struct o4_float *)0xC2A5574)->v) = 532.0f;
    u0 = 184.0f;
    u0 = u0 + 40.0f * ((((struct o0_float *)0xC2A627C)->v));
    (((struct o8_float *)0xC2A5574)->v) = u0;
    (((struct oC_float *)0xC2A5574)->v) = 0.099999994f;
    (((struct o10_float *)0xC2A5574)->v) = 0.699999988f;
    (((struct o14_float *)0xC2A5574)->v) = 1.0f;
    nlSprPut(0xC2A5574);
    (((struct o10_float *)0xC2A5574)->v) = 1.0f;
    (((struct oC_float *)0xC2A5574)->v) = 0.289999992f;
    return 0xC;
}

int FUN_0c04f052(void)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o4_int *)0xC2A733C)->v);
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        return Drv_ExecBlend();
    }
    t1 = (((struct o0_int *)0xC2A733C)->v);
    switch (t1) {
    case 0:
        drvUpdatePartTracks();
        FcvStoreBuffer(((((struct oC_int *)0xC2A733C)->v)), 0xC2A7350, ((((struct o10_float *)0xC2A733C)->v)));
        (((struct o10_float *)0xC2A733C)->v) = (((((struct o10_float *)0xC2A733C)->v)) + 1.0f);
        t0 = (((struct o8_int *)0xC2A733C)->v);
        u0 = (float)t0;
        if ((int)t0 < 0) {
            u0 = ((float)t0 + 4.2949673e+09f);
        }
        if (u0 > ((((struct o10_float *)0xC2A733C)->v))) {
            return 0x24;
        }
        break;
    case 1:
        (((struct o10_float *)0xC2A733C)->v) = (FUN_0c04f1a4(t0));
        drvUpdatePartTracks();
        FcvStoreBuffer(((((struct oC_int *)0xC2A733C)->v)), 0xC2A7350, ((((struct o10_float *)0xC2A733C)->v)));
        t1 = *(int *)((t0 + 0x24));
        if (t1 == 2) {
        } else {
            return t1;
        }
        break;
    case 2:
        drvUpdatePartTracks();
        FcvStoreBuffer(((((struct oC_int *)0xC2A733C)->v)), 0xC2A7350, ((((struct o10_float *)0xC2A733C)->v)));
        (((struct o10_float *)0xC2A733C)->v) = (((((struct o10_float *)0xC2A733C)->v)) + 1.5f);
        if (!((float)((*(int *)((((((struct oC_int *)0xC2A733C)->v)) + 0x0))) - 1) > ((((struct o10_float *)0xC2A733C)->v)))) {
            (((struct o10_float *)0xC2A733C)->v) = (float)((*(int *)((((((struct oC_int *)0xC2A733C)->v)) + 0x0))) - 2);
        }
        t1 = *(int *)((t0 + 0x20));
        if (t1 == 3) {
        } else {
            return t1;
        }
        break;
    default:
        if (t1 != 3) {
            return t1;
        }
        drvUpdatePartTracks();
        FcvStoreBuffer(((((struct oC_int *)0xC2A733C)->v)), 0xC2A7350, ((((struct o10_float *)0xC2A733C)->v)));
        (((struct o10_float *)0xC2A733C)->v) = (((((struct o10_float *)0xC2A733C)->v)) + 1.0f);
        if (!((float)((*(int *)((((((struct oC_int *)0xC2A733C)->v)) + 0x0))) - 1) > ((((struct o10_float *)0xC2A733C)->v)))) {
            return Drv_StartAction(0x0, 0x0, 0x0);
        }
        return 0x24;
    }
    t0 = (((struct o0_int *)0xC2A733C)->v);
    (((struct o0_uint *)0xC2A733C)->v) = (t0 + 0x1);
    return FUN_0c04df68((t0 + 0x1));
}

float colliBoxShapeInit(int a4, int a5)
{
    int stk[4];
    register int t14;
    register int t25;
    register float t28;
    register int t31;
    register float u4;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u20;
    register int t22;

    (((struct o6C_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o70_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v) = ((((struct o4_float *)(a5))->v));
    u4 = (((struct o0_float *)0xC02F294)->v);
    (((struct o74_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v) = ((((((struct o8_float *)(a5))->v)) - ((((struct oC_float *)(a5))->v))) * u4);
    (((struct o60_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v) = 0.0f;
    if (a4 == 0) {
        (((struct o64_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v) = ((((struct o4_float *)0xC02F294)->v));
    } else {
        (((struct o64_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v) = 0.0f;
    }
    (((struct o68_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v) = ((((((struct o8_float *)(a5))->v)) + ((((struct oC_float *)(a5))->v))) * u4);
    u10 = (((struct o8_float *)0xC02F294)->v);
    u11 = (((struct o6C_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v);
    *(float *)(((int)stk + 4)) = (u11 + u10);
    u12 = (((struct o70_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v);
    *(float *)(((int)stk + 8)) = u12;
    u13 = (((struct o74_float *)(((short)((short)a4 * (short)0x78) + 0xC2895D0)))->v);
    *(float *)(((int)stk + 12)) = (u13 + u10);
    t14 = 0x0;
    for (;;) {
        *(float *)(((((short)((short)a4 * (short)0x78) + 0xC2895D0) + (signed char)(((t14 << 1) + t14) << 2)) + 0x0)) = ((*(float *)(((int)stk + 4))) * (*(float *)((((signed char)(((t14 << 1) + t14) << 2) + 0xC0978F8) + 0x0))));
        (((struct o4_float *)((((short)((short)a4 * (short)0x78) + 0xC2895D0) + (signed char)(((t14 << 1) + t14) << 2))))->v) = ((*(float *)(((int)stk + 8))) * ((((struct o4_float *)(((signed char)(((t14 << 1) + t14) << 2) + 0xC0978F8)))->v)));
        u20 = (((struct o8_float *)(((signed char)(((t14 << 1) + t14) << 2) + 0xC0978F8)))->v);
        t22 = ((signed char)(((t14 << 1) + t14) << 2) + ((short)((short)a4 * (short)0x78) + 0xC2895D0));
        t14 = (t14 + 0x1);
        (((struct o8_float *)(t22))->v) = ((*(float *)(((int)stk + 12))) * u20);
        if ((int)t14 >= (int)0x8) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = (short)((short)a4 * (short)0x1C);
    (((struct o4_float *)(((short)((short)a4 * (short)0x1C) + 0xC16E170)))->v) = 0.0f;
    t25 = 0x0;
    for (;;) {
        nlAddVector3op((((int)stk + 0) + 0x4), ((signed char)(((t25 << 1) + t25) << 2) + (0xC2895D0 + (short)((short)a4 * (short)0x78))), ((0xC2895D0 + (short)((short)a4 * (short)0x78)) + 0x60));
        t28 = nlScalor((((int)stk + 0) + 0x4));
        t25 = (t25 + 0x1);
        if (t28 > ((((struct o4_float *)(((short)((short)a4 * (short)0x1C) + 0xC16E170)))->v))) {
            (((struct o4_float *)(((short)((short)a4 * (short)0x1C) + 0xC16E170)))->v) = t28;
        }
        if ((int)t25 >= (int)0x8) {
            break;
        }
    }
    t31 = *(int *)(((int)stk + 0));
    (((struct o10_float *)((t31 + 0xC16E170)))->v) = (((((struct o10_float *)((t31 + 0xC16E170)))->v)) / ((((struct o8_float *)((t31 + 0xC16E170)))->v)));
    return t28;
}
