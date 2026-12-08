/* Straight-line functions with calls and guards (batch gen_bv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o60_float { char p[0x60]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_short { char p[0x78]; short v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA4_uchar { char p[0xA4]; unsigned char v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oF6_short { char p[0xF6]; short v; };
struct oF6_ushort { char p[0xF6]; unsigned short v; };
struct oF8_short { char p[0xF8]; short v; };
struct oF8_ushort { char p[0xF8]; unsigned short v; };
struct oFA_short { char p[0xFA]; short v; };
struct oFA_ushort { char p[0xFA]; unsigned short v; };
int FUN_0c02110a(void);
int FUN_0c0222b8(void);
int FUN_0c0222cc(int, int);
int TOANG2(int, float, float);
int pfSetFont(int);
int pfSize(float, float);
int FUN_0c02dbba(void);
int FUN_0c02df80(int);
int GetCollision2D(int, float);
int FUN_0c036c90(int, int, int, int);
int FUN_0c039440(int);
int FUN_0c049984(void);
int FUN_0c0499ba(void);
int FUN_0c0499f0(void);
int FUN_0c049a7c(void);
int Result_Customer_Count_Put(void);
int psgSetState(int, int, int, int);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlArcTan2(float, float);
int FUN_0c06b3b8(int);
int nlSprPut(int);
int kmSetVertexRenderState(int);
int FUN_0c084400(int);
int FUN_0c084464(int, int, int, int);
int KillColliObj(int);
int Put_Adv_Credits(int, int, int);
int Result_Face_Put(void);
int Result_Name_Put(void);
int SetColliObj(int, int);
int Voice_ShutUp(int);
extern float _builtin_sqrtf(float);
int abs(int);
int courseStatusEntry(int, int);
int extRand(void);
int getYXZrot(int);
int nlAddVector(int, int);
extern int nlCalcPoint();
int nlCalcVector(int, int);
int nlGetAverageVector(int, int, int, float, float);
float nlInnerProduct(int, int);
float nlLength(int, int);
int nlOuterProduct(int, int, int);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
float nlRoundOff(float);
int nlScaleVector(int, int, float);
float nlScalor2(int);
int nlSetBackColor(int, int, int);
int nlSetEventNext(int, int, int);
int nlSetTranslate(int);
int nlSetVertexMode(int);
int nlSubVector3op(int, int, int);
float nlTan(int);
int nlTranslate(float, float, float);
float nlUnitVector(int);
float pfLength(int);
int set_event(int, int);
int FUN_0c02113a(int a4);
int Put_TotalDrum_SetDigits(int a4, int a5);
void FUN_0c034330(int a4);
int FUN_0c05dc3c(int a4, int a5);
int psgRoadCheck(int a4);
int FUN_0c039192(int a4, int a5);
int carSteering(int a4);
float Init_Adv_Global_Parm(void);
int Result_Title_Put(void);
int carBodyTilt(int a4);
int CheckColliWallSegment(int a4, int a5);
int carMultiCollision(int a4, float f4);
void FUN_0c0390b0(int a4);
int FUN_0c03aa10(int a4);
int FUN_0c04354a(float f4);
int FUN_0c05ebd0(int a4, int a5, int a6);
int FUN_0c05eaf0(int a4, int a5, int a6);
int FUN_0c049140(float f4);
int FUN_0c0359d0(void);
int FUN_0c02d4b8(int a4);
int FUN_0c03672c(int a4);
int FUN_0c0440e2(void);

int FUN_0c02113a(int a4)
{
    register int t0;
    int t1;
    register int t5;
    register int t6;
    register int t7;
    int t8;
    register int t10;

    *(unsigned short *)((a4 + 0x2)) = 0x0;
    *(unsigned short *)((a4 + 0x4)) = 0x0;
    *(unsigned char *)((a4 + 0x1)) = 0x0;
    t0 = 0x0;
    for (;;) {
        t1 = FUN_0c02110a();
        if ((int)t1 < 0) {
            break;
        }
        t5 = 0;
        if ((0x40 & t1) != 0) {
            *(unsigned char *)0xC22BB60 = 0x0;
            t5 = 1;
        } else {
            if ((*(signed char *)0xC22BB60) != 0) {
                t5 = 1;
            }
        }
        if (t5) {
            t6 = *(signed char *)0xC22BB60;
            *(unsigned char *)0xC22BB60 = (t6 + 0x1);
            *(unsigned char *)((0xC22BB61 + (signed char)((t6 + 0x1) - 1))) = t1;
            t7 = *(signed char *)0xC22BB60;
            if (t7 == 3) {
                t0 = 0x1;
                t8 = *(signed char *)0xC22BB61;
                t10 = *(signed char *)0xC22BB63;
                *(unsigned short *)((a4 + 0x2)) = ((*(short *)((a4 + 0x2))) + (signed char)(((((0x3 & t8) << 2) << 2) << 2) | ((*(signed char *)0xC22BB62) & 0x3F)));
                *(unsigned short *)((a4 + 0x4)) = ((*(short *)((a4 + 0x4))) + (signed char)((((t8 & 0xC) << 2) << 2) | (t10 & 0x3F)));
            } else {
                if (t7 == 4) {
                    t0 = 0x1;
                    *(unsigned char *)0xC22BB60 = 0x0;
                }
            }
        }
    }
    *(unsigned char *)((a4 + 0x0)) = ((((int)(*(signed char *)0xC22BB61) >> 4) & 0x3) | (((((*(signed char *)0xC22BB64) >> 1) >> 1) >> 1) & 0x4));
    return t0;
}

int Put_TotalDrum_SetDigits(int a4, int a5)
{
    int t0;
    register int t2;
    register int t3;
    register int t5;
    register int t4;
    register int t1;
    register int t6;

    (((struct o0_uint *)0xC2A5EE0)->v) = 0x0;
    t2 = 0xC2A5EE0;
    t3 = 0x7;
    t4 = 0x0;
    for (;;) {
        t5 = *(int *)((a5 + (t3 << 2)));
        if ((t5 != 0) && ((t5 != 10) && (t0 = 0xC2A5EE8, t1 = *(int *)((t0 + 0x0)), t2 = t1, (int)t3 > (int)t2))) {
            (((struct o8_uint *)0xC2A5EE0)->v) = t3;
        }
        t2 = t3;
        t2 = (t2 + 0xB);
        *(unsigned int *)((0xC2A5E80 + (t3 << 2))) = t2;
        t2 = (*(int *)((a5 + (t3 << 2))));
        t2 = (t2 - t3);
        t2 = (t2 - 1);
        if ((int)t2 < 0) {
            t0 = ((((struct o8_int *)0xC2A5EE0)->v));
            t4 = 0x1;
            if ((int)t0 < (int)t3) {
                t2 = (*(int *)((a5 + (t3 << 2))));
                t2 = (t2 + 0xB);
                *(unsigned int *)((a5 + (t3 << 2))) = t2;
            } else {
                t2 = (*(int *)((a5 + (t3 << 2))));
                t2 = (t2 + 0xA);
                *(unsigned int *)((a5 + (t3 << 2))) = t2;
            }
        }
        t0 = ((((struct o8_int *)0xC2A5EE0)->v));
        if ((int)t0 < (int)t3) {
            t2 = 0xC070A8C;
            t5 = ((int)((int)(((*(int *)((a5 + (t3 << 2)))) - t3) - 1) % (int)0xB));
        } else {
            t5 = ((int)((int)(((*(int *)((a5 + (t3 << 2)))) - t3) - 1) % (int)0xA));
        }
        *(unsigned int *)(((0xC2A5EA0 + (t3 << 2)) + 0x0)) = t5;
        if (t4 == 1) {
            t2 = ((((struct o8_int *)0xC2A5EE0)->v));
            if ((int)t2 < (int)t3) {
                t2 = (*(int *)((a5 + (t3 << 2))));
                t2 = (t2 - 11);
                *(unsigned int *)((a5 + (t3 << 2))) = t2;
            } else {
                t2 = (*(int *)((a5 + (t3 << 2))));
                t2 = (t2 - 10);
                *(unsigned int *)((a5 + (t3 << 2))) = t2;
            }
            t5 = t2;
        } else {
            t5 = 0xC070A8C;
        }
        t6 = (t3 << 2);
        t2 = t5;
        t3 = (t3 - 1);
        *(unsigned int *)((t6 + 0xC2A5EC0)) = 0x0;
        if ((int)t3 < 0) {
            break;
        }
    }
    return 0xC2A5EC0;
}

void FUN_0c034330(int a4)
{
    int stk[6];
    register int t1;
    register int t2;
    register int t4;
    register int t18;
    register float t0;
    register float t13;
    register int t5;

    t0 = nlLength((a4 + 0xC), (a4 + 0x58));
    if (t0 > (1.0f + 1.0f)) {
        t1 = set_event(0x84, 0xC033E08);
        if (t1 != 0) {
            t2 = a4;
            t4 = (t1 + 0x14);
            for (;;) { t5 = *(int *)t2; t2 = (t2 + 4); if ((unsigned int)((a4 + 112)) < (unsigned int)t2) break; *(unsigned int *)t4 = t5; t4 = (t4 + 4); }
            nlScaleVector((((int)stk + 0) + 0xC), ((t1 + 0x14) + 0x3C), 12.0f);
            nlAddVector((t1 + 0x14), (((int)stk + 0) + 0xC));
            *(unsigned int *)(((t1 + 0x14) + 0x28)) = ((t1 + 0x14) + 0x30);
            (((struct o54_uint *)((t1 + 0x14)))->v) = 0xC16E930;
            (((struct o64_uint *)((t1 + 0x14)))->v) = (*(int *)((((((struct o0_int *)0xC16EB10)->v)) + 0x0)));
            SetColliObj((t1 + 0x14), 0xF);
            nlSubVector3op((((int)stk + 0) + 0xC), (a4 + 0xC), (a4 + 0x58));
            nlOuterProduct((a4 + 0x3C), (a4 + 0x30), ((int)stk + 0));
            t13 = nlInnerProduct((((int)stk + 0) + 0xC), ((int)stk + 0));
            if (t13 > 0.0f) {
                (((struct o54_uint *)(a4))->v) = 0xC16E954;
                t18 = (*(int *)((((((struct o4_int *)0xC16EB10)->v)) + 0x0)));
            } else {
                (((struct o54_uint *)(a4))->v) = 0xC16E978;
                t18 = (*(int *)((((((struct o8_int *)0xC16EB10)->v)) + 0x0)));
            }
            (((struct o64_uint *)(a4))->v) = t18;
        }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x58)) = *(struct mv3 *)((a4 + 0xC)); }
    }
}

int FUN_0c05dc3c(int a4, int a5)
{
    int stk[3];
    register float u9;
    register float u10;
    register float u17;
    register float u18;
    register int t25;
    register float u26;

    nlPushMatrix(0x0);
    nlRotateAY((*(int *)((a4 + 0x10))));
    nlRotateAX((*(int *)((a4 + 0xC))));
    nlCalcVector(0xC1581C0, ((int)stk + 0));
    nlPopMatrix(0x1);
    nlGetAverageVector(a4, ((int)stk + 0), a4, 1.0f, ((((struct o18_float *)(a4))->v)));
    u9 = *(float *)((a5 + 0x0));
    u10 = *(float *)((a4 + 0x0));
    if ((u10 - u9) > 50.0f) {
        *(float *)((a4 + 0x0)) = ((*(float *)((a5 + 0x0))) + 50.0f);
    } else {
        if (-50.0f > (u10 - u9)) {
            *(float *)((a4 + 0x0)) = ((*(float *)((a5 + 0x0))) + -50.0f);
        }
    }
    u17 = (((struct o8_float *)(a4))->v);
    u18 = (((struct o8_float *)(a5))->v);
    if ((u17 - u18) > 50.0f) {
        (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a5))->v)) + 50.0f);
    } else {
        if (-50.0f > (u17 - u18)) {
            (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a5))->v)) + -50.0f);
        }
    }
    t25 = GetCollision2D(a4, 0.0f);
    u26 = *(float *)0xC05DE90;
    if ((((((struct o4_float *)(t25))->v)) + u26) > ((((struct o4_float *)(a4))->v))) {
        (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(t25))->v)) + u26);
    }
    if (((((struct o4_float *)(a4))->v)) > ((((struct o4_float *)(a5))->v))) {
        (((struct o4_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
    }
    return 0x4;
}

int psgRoadCheck(int a4)
{
    int stk[10];
    register int t4;
    register float t9;
    register float t7;
    register float t10;

    *(unsigned int *)(((int)stk + 0)) = 0x0;
    if ((int)((((struct o12C_int *)(a4))->v)) > 0) {
        (((struct o12C_uint *)(a4))->v) = (((((struct o12C_int *)(a4))->v)) - 2);
    }
    t4 = 0x0;
    for (;;) {
        nlSubVector3op((((int)stk + 0) + 0x1C), (((short)(((t4 << 1) + t4) << 2) + 0xC2A75E4) + 0xC), ((short)(((t4 << 1) + t4) << 2) + 0xC2A75E4));
        *(float *)(((int)stk + 32)) = 0.0f;
        t7 = nlUnitVector((((int)stk + 0) + 0x1C));
        nlSubVector3op((((int)stk + 0) + 0x10), (a4 + 0x4), ((short)(((t4 << 1) + t4) << 2) + 0xC2A75E4));
        *(float *)(((int)stk + 20)) = 0.0f;
        t9 = nlInnerProduct((((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10));
        if (!(0.0f > t9) && !(t9 > t7)) {
            t10 = nlScalor2((((int)stk + 0) + 0x10));
            if (225.0f > t10) {
                break;
            }
        }
        t4 = (t4 + 0x1);
        if ((int)t4 >= (int)0x22) {
            if ((int)((((struct o12C_int *)(a4))->v)) > (int)0xF) {
                psgSetState(a4, 0x6, (*(int *)((a4 + 0x28))), (*(int *)((a4 + 0x2C))));
                (((struct o12C_uint *)(a4))->v) = 0x0;
                *(unsigned int *)(((int)stk + 0)) = 0x1;
                return (*(int *)(((int)stk + 0)));
            }
            return (*(int *)(((int)stk + 0)));
        }
    }
    (((struct o12C_uint *)(a4))->v) = (((((struct o12C_int *)(a4))->v)) + (0x23 - t4));
    if ((int)((((struct o12C_int *)(a4))->v)) > (int)0xF) {
        psgSetState(a4, 0x6, (*(int *)((a4 + 0x28))), (*(int *)((a4 + 0x2C))));
        (((struct o12C_uint *)(a4))->v) = 0x0;
        *(unsigned int *)(((int)stk + 0)) = 0x1;
    }
    return (*(int *)(((int)stk + 0)));
}

int FUN_0c039192(int a4, int a5)
{
    register int t21;

    if ((a5 & 0x8) != 0) {
        if ((((((struct o84_int *)(a4))->v)) & 0x8) != 0) {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x14)) = *(struct mv3 *)((0x8C + a4)); }
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x20)) = *(struct mv3 *)((0x98 + a4)); }
            *(unsigned int *)((a4 + 0x3C)) = (a4 + 0x44);
            (((struct o40_uint *)(a4))->v) = 0x0;
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x5C)) = *(struct mv3 *)(0xC0A1EB8); }
            { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x44)) = *(struct mv3 *)(0xC0A1EB8); }
            (((struct o68_uint *)(a4))->v) = 0x0;
            (((struct o6C_float *)(a4))->v) = 0.0f;
            (((struct o70_float *)(a4))->v) = 0.0f;
            SetColliObj((a4 + 0x14), (*(int *)(((((((struct o78_int *)(a4))->v)) * 0xA8) + 0xC0A0AA8))));
        } else {
            KillColliObj((a4 + 0x14));
        }
    }
    t21 = 0x1;
    if ((((((struct o84_int *)(a4))->v)) & 1) == 0) {
        if ((0x8 & ((((struct o84_int *)(a4))->v))) != 0) {
            KillColliObj((a4 + 0x14));
        }
        return 0x0;
    }
    return t21;
}

int carSteering(int a4)
{
    int stk[3];
    register float u9;
    register float t12;
    register float u17;
    register float u13;
    register int t18;
    register int t19;
    register float u27;
    float s1;

    nlPushUnitMatrix();
    nlRotateAY((unsigned short)((((struct oA6_short *)(a4))->v)));
    nlRotateAX((unsigned short)((((struct oA4_short *)(a4))->v)));
    nlRotateAZ((unsigned short)((((struct oA8_short *)(a4))->v)));
    if (((((struct oC0_int *)(a4))->v)) != 0) {
        u9 = *(float *)(((short)((short)((((struct o78_short *)(a4))->v)) * (short)0xA8) + 0xC0A0AA0));
        nlTranslate(0.0f, 0.0f, (-u9));
        t12 = nlTan(((((struct oC0_int *)(a4))->v)));
        u13 = (((struct oCC_float *)(a4))->v);
        u17 = (u13 * u13);
        u17 = u17 + ((u9 / t12)) * ((u9 / t12));
        s1 = _builtin_sqrtf(u17);
        t18 = nlArcTan2((((((struct oCC_float *)(a4))->v)) * (1.0f / s1)), (_builtin_fabsf((u9 / t12)) * (1.0f / s1)));
        t19 = t18;
        if (0.0f > (u9 / t12)) {
            t19 = (-t18);
        }
        nlRotateAY(t19);
        nlTranslate(0.0f, 0.0f, u9);
        u27 = (1.0f / s1);
    }
    getYXZrot((0xA4 + a4));
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 0)) = 0.0f;
    *(float *)(((int)stk + 8)) = ((((struct oC4_float *)(a4))->v));
    nlCalcVector(((int)stk + 0), ((int)stk + 0));
    nlPopMatrix(0x1);
    return (nlAddVector((0x98 + a4), ((int)stk + 0)));
}

float Init_Adv_Global_Parm(void)
{
    register float u0;
    register float u1;

    *(unsigned short *)0xC2A6518 = 0x0;
    *(unsigned int *)0xC2A65C4 = 0x0;
    pfSetFont(0x1);
    pfSize(1.0f, 1.0f);
    u0 = ((pfLength(0xC14C2E8)) * 0.5f);
    (((struct o0_float *)0xC2A6D6C)->v) = (nlRoundOff((320.0f - u0)));
    u0 = ((pfLength(0xC14C2F4)) * 0.5f);
    (((struct o4_float *)0xC2A6D6C)->v) = (nlRoundOff((320.0f - u0)));
    u0 = ((pfLength(0xC14C304)) * 0.5f);
    (((struct o8_float *)0xC2A6D6C)->v) = (nlRoundOff((320.0f - u0)));
    u0 = ((pfLength(0xC14C318)) * 0.5f);
    (((struct oC_float *)0xC2A6D6C)->v) = (nlRoundOff((320.0f - u0)));
    pfSize(1.0f, 1.0f);
    u0 = ((pfLength(0xC14C32C)) * 0.5f);
    (((struct o10_float *)0xC2A6D6C)->v) = (nlRoundOff((320.0f - u0)));
    pfSize(1.0f, 1.0f);
    u0 = ((pfLength(0xC14C348)) * 0.5f);
    (((struct o14_float *)0xC2A6D6C)->v) = (nlRoundOff((320.0f - u0)));
    pfSize(1.5f, 1.5f);
    u0 = ((pfLength(0xC14C360)) * 0.5f);
    u1 = nlRoundOff((320.0f - u0));
    (((struct o18_float *)0xC2A6D6C)->v) = u1;
    return u1;
}

int Result_Title_Put(void)
{
    register int t0;
    int t1;
    register float u0;
    register float u1;
    register int t2;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x5C);
    (((struct o34_uint *)0xC2A72F0)->v) = 0xE;
    (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
    (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
    (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
    (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
    t0 = 0x24;
    t1 = 0x0;
    u0 = 0.0f;
    u1 = 1.0f;
    for (;;) {
        t2 = (((struct o24_int *)0xC2A71C4)->v);
        if ((int)t2 > (int)(((t1 << 2) << 1) - t1)) {
            u2 = u0;
            u3 = u1;
            if ((int)t2 <= (int)0x2A) {
                t0 = 0x7;
                t0 = ((int)((int)t2 % (int)t0));
                u4 = u0;
                u5 = u1;
                if (t0 == 0) {
                    t0 = 0x7;
                    t0 = ((int)((int)t2 % (int)t0));
                    if ((t0 == 0) && (t1 == 0)) {
                        t0 = (Sound_Request(0xE00A9, 0x0));
                        *(unsigned int *)0xC19A3B8 = ((*(int *)0xC19A3B8) + 0x1);
                    } else {
                        u6 = u0;
                        u7 = u1;
                    }
                    u4 = u6;
                    u5 = u7;
                }
                u2 = u4;
                u3 = u5;
            }
            u0 = u2;
            u1 = u3;
            t0 = 0x4;
            u0 = (float)((((t1 << 2) << 2) << 2) + 0x50);
            *(float *)((0xC2A72F0 + t0)) = u0;
            t0 = 0xC19A3E0;
            (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((t1 << 2) + t0)));
            t0 = (nlSprPut(0xC2A72F0));
        } else {
            u2 = u0;
            u3 = u1;
        }
        u0 = u2;
        u1 = u3;
        t1 = (t1 + 0x1);
        if ((int)t1 >= (int)0x6) {
            break;
        }
    }
    Result_Face_Put();
    Result_Name_Put();
    t0 = Result_Customer_Count_Put();
    (((struct o0_uint *)0xC2A71C4)->v) = (((((struct o0_int *)0xC2A71C4)->v)) + 0x1);
    return t0;
}

int carBodyTilt(int a4)
{
    int stk[2];
    register int t0;
    register int t12;
    register int t24;
    register float u7;
    register float u8;
    register float u19;
    register float u20;
    register float u31;
    register float u32;

    t0 = (((struct o70_int *)(a4))->v);
    *(unsigned int *)(((int)stk + 4)) = t0;
    u7 = ((((((struct o74_float *)((0x84 + (0x1A0 + a4))))->v)) + ((((struct o74_float *)((0x1A0 + a4)))->v))) * 0.5f);
    u8 = ((((((struct o74_float *)((0x18C + (0x1A0 + a4))))->v)) + ((((struct o74_float *)((0x108 + (0x1A0 + a4))))->v))) * 0.5f);
    TOANG2(((int)stk + 0), (u7 - u8), (((((struct o14_float *)(t0))->v)) - ((((struct o8_float *)((t0 + 0x24)))->v))));
    (((struct oF8_ushort *)(a4))->v) = (((((struct oF8_short *)(a4))->v)) + (*(short *)(((int)stk + 0))));
    t12 = (((struct o70_int *)(a4))->v);
    *(unsigned int *)(((int)stk + 4)) = t12;
    u19 = ((((((struct o78_float *)((0x84 + (0x1A0 + a4))))->v)) + ((((struct o78_float *)((0x1A0 + a4)))->v))) * 0.5f);
    u20 = ((((((struct o78_float *)((0x18C + (0x1A0 + a4))))->v)) + ((((struct o78_float *)((0x108 + (0x1A0 + a4))))->v))) * 0.5f);
    TOANG2(((int)stk + 0), (u19 - u20), (((((struct o14_float *)(t12))->v)) - ((((struct o8_float *)((t12 + 0x24)))->v))));
    (((struct oF6_ushort *)(a4))->v) = (((((struct oF6_short *)(a4))->v)) - (*(short *)(((int)stk + 0))));
    t24 = (((struct o70_int *)(a4))->v);
    *(unsigned int *)(((int)stk + 4)) = t24;
    u31 = ((((((struct o78_float *)((0x84 + (0x1A0 + a4))))->v)) + ((((struct o78_float *)((0x18C + (0x1A0 + a4))))->v))) * 0.5f);
    u32 = ((((((struct o78_float *)((0x1A0 + a4)))->v)) + ((((struct o78_float *)((0x108 + (0x1A0 + a4))))->v))) * 0.5f);
    TOANG2(((int)stk + 0), (u31 - u32), ((*(float *)((t24 + 0x0))) - ((((struct oC_float *)(t24))->v))));
    (((struct oFA_ushort *)(a4))->v) = (((((struct oFA_short *)(a4))->v)) - (*(short *)(((int)stk + 0))));
    return 0xFA;
}

int CheckColliWallSegment(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u5;
    register float u6;
    register int t0;
    register float u4;
    register float u7;
    register float u10;
    register float u8;
    register float u9;
    float s1;

    t0 = *(int *)((a4 + 0x0));
    u0 = (((struct o4_float *)(t0))->v);
    if (!(u0 > ((((struct o14_float *)(a5))->v)))) {
        if (!((((((struct o18_float *)(a5))->v)) - ((((struct o14_float *)(a4))->v))) > u0)) {
            u0 = *(float *)((t0 + 0x0));
            u1 = (((struct o4_float *)(a5))->v);
            u2 = (((struct o8_float *)(t0))->v);
            u3 = *(float *)((a5 + 0x0));
            u4 = (((struct o10_float *)(a5))->v);
            u5 = (u1 * u2);
            u5 = u5 + u0 * u3;
            u6 = (((struct o14_float *)(a4))->v);
            u7 = ((((((struct o8_float *)(a5))->v)) - u0) * u1);
            u0 = ((((((struct oC_float *)(a5))->v)) - u2) * u3);
            if (u6 > (u5 + u4)) {
                if ((u5 + u4) > (-u6)) {
                    (((struct o10_float *)(a4))->v) = (u5 + u4);
                    if (0.0f > (u7 - u0)) {
                        if ((u7 - u0) > (-((((struct o14_float *)(a4))->v)))) {
                            u1 = *(float *)((t0 + 0x0));
                            u2 = (((struct o8_float *)(a5))->v);
                            u3 = (((struct oC_float *)(a5))->v);
                            u6 = (((struct o8_float *)(t0))->v);
                            u8 = (u1 - u2);
                            u9 = (u1 - u2);
                            u10 = ((u6 - u3) * (u6 - u3));
                            u10 = u10 + u8 * u9;
                            s1 = _builtin_sqrtf(u10);
                            if (((((struct o14_float *)(a4))->v)) > s1) {
                                (((struct oC_float *)(a4))->v) = (((((struct o14_float *)(a4))->v)) - s1);
                                (((struct o4_float *)(a4))->v) = ((1.0f / s1) * (u1 - u2));
                                (((struct o8_float *)(a4))->v) = ((1.0f / s1) * (u6 - u3));
                                return 0x2;
                            }
                            return 0x0;
                        }
                        return 0x0;
                    }
                    if (((((struct o1C_float *)(a5))->v)) > (u7 - u0)) {
                        { struct mv2 { int w[2]; }; *(struct mv2 *)((a4 + 0x4)) = *(struct mv2 *)(a5); }
                        u0 = (u5 + u4);
                        (((struct oC_float *)(a4))->v) = (((((struct o14_float *)(a4))->v)) - u0);
                        return 0x1;
                    }
                    return 0x0;
                }
                return 0x0;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int carMultiCollision(int a4, float f4)
{
    int stk[6];
    register int t12;
    register int t21;
    register float u23;
    register float u11;
    register int t22;
    register int t27;
    register int t8;
    register int t9;

    nlPushUnitMatrix();
    nlSetTranslate((0x8C + a4));
    nlRotateAY((unsigned short)((((struct oA6_short *)(a4))->v)));
    nlRotateAX((unsigned short)((((struct oA4_short *)(a4))->v)));
    nlRotateAZ((unsigned short)((((struct oA8_short *)(a4))->v)));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC0A1EB8); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC0A1EB8); }
    *(float *)(((int)stk + 20)) = (-f4);
    *(float *)(((int)stk + 8)) = f4;
    t8 = ((int (*)(int, int))(nlCalcPoint))((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
    t9 = ((int (*)(int, int))(nlCalcPoint))(((int)stk + 0), ((int)stk + 0));
    nlPopMatrix(0x1);
    u11 = (((struct o0_float *)0xC03769C)->v);
    t12 = GetCollision2D((((int)stk + 0) + 0xC), u11);
    if ((*(int *)((t12 + 0x1C))) != -1) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0xEC + a4)) = *(struct mv3 *)((t12 + 0xC)); }
        (((struct o104_float *)(a4))->v) = ((((struct o18_float *)(t12))->v));
    }
    t21 = GetCollision2D(((int)stk + 0), u11);
    t22 = *(int *)((t21 + 0x1C));
    t27 = t22;
    if (t22 != -1) {
        u23 = (((struct o8_float *)0xC03769C)->v);
        nlGetAverageVector((0xEC + a4), (t21 + 0xC), (0xEC + a4), u23, u23);
        (((struct o104_float *)(a4))->v) = ((((((struct o18_float *)(t21))->v)) + ((((struct o104_float *)(a4))->v))) * u23);
        return 0x104;
    }
    return t27;
}

void FUN_0c0390b0(int a4)
{

    register int v0_0;
    register float w0_0;
    register int v0_1;
    register float w0_1;
    register int v0_2;
    v0_0 = a4;
    w0_0 = nlLength(0xC29FA6C, (0x8C + v0_0));
    v0_0 = (v0_0);
    w0_1 = (w0_0);
    if ((!(((*(float *)0xC29FA50) + 30.0f) > w0_0))) goto L_C039108;
    v0_1 = (0x84);
    v0_2 = ((((((struct o84_int *)(v0_0))->v)) | 0xD));
    L_C039110:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_2;
    if ((((((struct oC4_float *)(v0_0))->v)) != 0.0f)) goto L_C039182;
    w0_1 = (((struct o0_float *)0xC039228)->v);
    w0_0 = (w0_1);
    if ((!(w0_1 > _builtin_fabsf(((((struct oCC_float *)(v0_0))->v)))))) goto L_C039182;
    w0_0 = (((struct o4_float *)0xC039228)->v);
    w0_1 = (w0_0);
    if ((!(w0_0 > _builtin_fabsf(((((struct o60_float *)(v0_0))->v)))))) goto L_C039182;
    v0_1 = (int)(abs(((((struct oAA_short *)(v0_0))->v)))) >= (int)0x10;
    if (v0_1) goto L_C039182;
    if ((!(((((struct o4_float *)0xC039228)->v)) > _builtin_fabsf(((((struct o100_float *)(v0_0))->v)))))) goto L_C039182;
    w0_0 = (((struct o104_float *)(v0_0))->v);
    w0_1 = (((struct o90_float *)(v0_0))->v);
    v0_1 = !(((((struct oC_float *)0xC039228)->v)) > _builtin_fabsf((w0_1 - w0_0)));
    w0_0 = (_builtin_fabsf((w0_1 - w0_0)));
    if (v0_1) goto L_C039182;
    (((struct o84_uint *)(v0_0))->v) = (((((struct o84_int *)(v0_0))->v)) & 0xFFFFFFFB);
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x98 + v0_0)) = *(struct mv3 *)(0xC0A1EB8); }
    L_C03918C:;
    return;
    L_C039182:;
    (((struct o84_uint *)(v0_0))->v) = (((((struct o84_int *)(v0_0))->v)) | 0x4);
    v0_1 = (0x84);
    goto L_C03918C;
    L_C039108:;
    v0_1 = (0x84);
    v0_2 = ((((((struct o84_int *)(v0_0))->v)) & 0xFFFFFFF2));
    goto L_C039110;
}

int FUN_0c03aa10(int a4)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t28;

    t0 = nlSetEventNext(0x12C, 0xC03B4A0, a4);
    t28 = t0;
    if (t0 != 0) {
        t1 = *(int *)0xC29FA54;
        *(unsigned int *)0xC29FA54 = (t1 + 0x1);
        (((struct o74_uint *)(t0))->v) = ((t1 + 0x1) - 1);
        *(unsigned int *)0xC2A1630 = ((*(int *)0xC2A1630) + 0x1);
        (((struct o78_uint *)(t0))->v) = (((extRand()) & 0x1) + 0xC);
        (((struct o80_uint *)(t0))->v) = ((((struct o80_int *)(a4))->v));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t0)) = *(struct mv3 *)((0x8C + a4)); }
        (((struct oD4_uint *)(t0))->v) = ((((struct oD4_int *)(a4))->v));
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 8)) = (*(float *)0xC03AB58);
        nlPushUnitMatrix();
        nlRotateAY((unsigned short)((((struct oA6_short *)(a4))->v)));
        nlCalcVector(((int)stk + 0), ((int)stk + 0));
        nlAddVector((0x8C + t0), ((int)stk + 0));
        nlPopMatrix(0x1);
        FUN_0c039440(t0);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0x98 + t0)) = *(struct mv3 *)((0x98 + a4)); }
        (((struct oA4_uchar *)(t0))->v) = (*(signed char *)(((0xA4 + a4) + 0x0)));
        *(unsigned char *)(((0xA4 + t0) + 0x1)) = (*(signed char *)(((0xA4 + a4) + 0x1)));
        *(unsigned char *)(((0xA4 + t0) + 0x2)) = (*(signed char *)(((0xA4 + a4) + 0x2)));
        *(unsigned char *)(((0xA4 + t0) + 0x3)) = (*(signed char *)(((0xA4 + a4) + 0x3)));
        *(unsigned char *)(((0xA4 + t0) + 0x4)) = (*(signed char *)(((0xA4 + a4) + 0x4)));
        *(unsigned char *)(((0xA4 + t0) + 0x5)) = (*(signed char *)(((0xA4 + a4) + 0x5)));
        courseStatusEntry(((((struct o80_int *)(t0))->v)), ((((struct oD4_int *)(t0))->v)));
        courseStatusEntry(((((struct o80_int *)(t0))->v)), (((((struct oD4_int *)(t0))->v)) + 0x1));
        return (FUN_0c039192(t0, ((((struct o84_int *)(t0))->v))));
    }
    return t28;
}

int FUN_0c04354a(float f4)
{
    register int t0;
    register int t1;

    t0 = (((struct o18_int *)0xC2A4900)->v);
    if (((((struct o2C_int *)0xC2A4900)->v)) != (*(int *)((t0 + 0x0)))) {
        (((struct o2C_uint *)0xC2A4900)->v) = (*(int *)((t0 + 0x0)));
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A491C) = *(struct mv3 *)(0xC14C0D8); }
        (((struct o28_ushort *)0xC2A4900)->v) = (*(short *)(((((*(int *)((((((struct o18_int *)0xC2A4900)->v)) + 0x0))) << 2) << 2) + 0xC199D40)));
        t0 = *(int *)0xC2A4D98;
        if (t0 == 0) {
            (((struct o0_float *)0xC2A4900)->v) = -320.0f;
            t1 = 0xC0435F8;
        } else {
            if (t0 == 1) {
                (((struct o8_float *)0xC2A4900)->v) = -179.0f;
                (((struct o0_float *)0xC2A4900)->v) = 322.0f;
                (((struct o4_float *)0xC2A4900)->v) = -17.0f;
                t1 = 0xC043614;
            } else {
                t1 = t0;
                if (t0 == 2) {
                    (((struct o0_float *)0xC2A4900)->v) = -320.0f;
                    (((struct o4_float *)0xC2A4900)->v) = (*(float *)0xC0437CC);
                    t1 = 0xC0437CC;
                }
            }
        }
        return t1;
    }
    return t0;
}

int FUN_0c05ebd0(int a4, int a5, int a6)
{
    int stk[14];
    register int t7;
    register int t9;
    register int t8;
    register float u11;
    register float u12;
    register float u13;
    register float u14;

    *(unsigned int *)(((int)stk + 0)) = a4;
    (((struct o6C_uint *)((*(int *)0xC2AD820)))->v) = ((a6 * 0x3C) + (*(int *)0xC2AD218));
    nlSetVertexMode(0x1F);
    kmSetVertexRenderState((*(int *)0xC2AD820));
    t7 = FUN_0c084400(0xC2A9BC0);
    *(unsigned int *)(((int)stk + 32)) = 0x0;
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
        *(unsigned int *)(((int)stk + 28)) = (*(int *)((t9 + 0x14)));
        *(unsigned int *)(((int)stk + 32)) = (*(int *)((t9 + 0x18)));
        t7 = (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x3, 0x20));
        t9 = (t9 + 0x1C);
    }
    *(unsigned int *)(((int)stk + 4)) = 0xF0000000;
    *(float *)(((int)stk + 8)) = (*(float *)((t9 + 0x0)));
    *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t9))->v));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t9))->v));
    *(float *)(((int)stk + 20)) = ((((struct oC_float *)(t9))->v));
    *(float *)(((int)stk + 24)) = ((((struct o10_float *)(t9))->v));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((t9 + 0x14)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((t9 + 0x18)));
    return (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x3, 0x20));
}

int FUN_0c05eaf0(int a4, int a5, int a6)
{
    int stk[14];
    register int t7;
    register int t9;
    register int t8;
    register float u11;
    register float u12;
    register float u13;
    register float u14;

    *(unsigned int *)(((int)stk + 0)) = a4;
    (((struct o6C_uint *)((*(int *)0xC2AD820)))->v) = ((a6 * 0x3C) + (*(int *)0xC2AD218));
    nlSetVertexMode(0x12);
    kmSetVertexRenderState((*(int *)0xC2AD820));
    t7 = FUN_0c084400(0xC2A9BC0);
    *(unsigned int *)(((int)stk + 32)) = 0x0;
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
        *(unsigned int *)(((int)stk + 28)) = (*(int *)((t9 + 0x14)));
        *(unsigned int *)(((int)stk + 32)) = (*(int *)((t9 + 0x18)));
        t7 = (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x3, 0x20));
        t9 = (t9 + 0x1C);
    }
    *(unsigned int *)(((int)stk + 4)) = 0xF0000000;
    *(float *)(((int)stk + 8)) = (*(float *)((t9 + 0x0)));
    *(float *)(((int)stk + 12)) = ((((struct o4_float *)(t9))->v));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t9))->v));
    *(float *)(((int)stk + 20)) = ((((struct oC_float *)(t9))->v));
    *(float *)(((int)stk + 24)) = ((((struct o10_float *)(t9))->v));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)((t9 + 0x14)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)((t9 + 0x18)));
    return (FUN_0c084464(0xC2A9BC0, (((int)stk + 0) + 0x4), 0x3, 0x20));
}

int FUN_0c049140(float f4)
{
    register int t2;
    register int t5;
    register int t1;
    register float u4;
    register float u5;
    register int t4;
    register float u0;
    register int t3;
    register float u1;
    register float u2;
    register float u3;
    register int t0;

    nlSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    if (((((struct o8_int *)0xC2A60D4)->v)) == 0) {
        Voice_ShutUp(0x0);
        Voice_Request(0xC19A198, 0x0, 0x7F, 0x0);
        (((struct o8_uint *)0xC2A60D4)->v) = 0x1;
    }
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((((short)((short)t1 * (short)0x38) + 0xC2A5B94) + 0x28)) = 0x0;
        t2 = nlSprPut(((short)((short)t1 * (short)0x38) + 0xC2A5B94));
        t1 = (t1 + 0x1);
        if ((int)t1 >= (int)0x8) {
            break;
        }
    }
    t1 = (((struct o0_int *)0xC2A60D4)->v);
    t3 = t2;
    if ((int)t1 < (int)0x8) {
        u0 = (((struct o0_float *)0xC0492B4)->v);
        u1 = (((struct o4_float *)0xC0492B4)->v);
        u2 = (((struct o8_float *)0xC0492B4)->v);
        u3 = (((struct oC_float *)0xC0492B4)->v);
        t2 = 0xC0492C0;
        t4 = t1;
        t1 = 0x0;
        t5 = t0;
        for (;;) {
            if (((((struct o0_int *)0xC2A60D4)->v)) == t1) {
                t5 = 0x38;
                t2 = 0x4;
                u4 = (float)t1;
                t5 = ((short)t1 * (short)t5);
                u4 = (u4 + u3);
                t5 = (short)t5;
                t5 = (t5 + 0xC2A5B94);
                u5 = (*(float *)((t5 + t2)));
                u4 = (u4 * u1);
                u4 = (u4 / u2);
                u5 = (u5 + u4);
                *(float *)((t5 + t2)) = u5;
                t2 = 0x10;
                u4 = (*(float *)((t5 + t2)));
                u4 = (u4 + u0);
                *(float *)((t5 + t2)) = u4;
                t2 = 0x14;
                u5 = (*(float *)((t5 + t2)));
                u5 = (u5 + u0);
                *(float *)((t5 + t2)) = u5;
                t2 = 0xC;
                u4 = (*(float *)((t5 + t2)));
                u4 = (u4 - u0);
                *(float *)((t5 + t2)) = u4;
                t2 = 0x2C;
                u5 = (*(float *)((t5 + t2)));
                u5 = (u5 + u0);
                *(float *)((t5 + t2)) = u5;
                t2 = ((((struct o4_int *)0xC2A60D4)->v));
                t2 = (t2 + 0x1);
                (((struct o4_uint *)0xC2A60D4)->v) = t2;
                if (t2 == 6) {
                    t4 = ((((struct o0_int *)0xC2A60D4)->v));
                    t4 = (t4 + 0x1);
                    (((struct o0_uint *)0xC2A60D4)->v) = t4;
                    (((struct o4_uint *)0xC2A60D4)->v) = 0x0;
                }
            }
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)0x8) {
                break;
            }
        }
        return t2;
    }
    return t3;
}

int FUN_0c0359d0(void)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t1;

    t0 = *(int *)0xC29FA2C;
    *(unsigned int *)0xC29FA2C = (t0 - 1);
    if ((int)(t0 - 1) <= 0) {
        t0 = 0xC22C0EE;
        t1 = 0xC288C14;
        t2 = 0xC29FA38;
        t3 = 0x3;
        t4 = (((((*(int *)0xC288C14) - 1) << 2) << 2) + 0xC22C0EE);
        for (;;) {
            if (t3 == 0) {
                break;
            }
            t1 = (*(signed char *)((t2 + 0x0)));
            if (t1 == 0) {
                *(unsigned char *)((t2 + 0x0)) = 0x20;
            }
            t0 = (*(signed char *)((t2 + 0x0)));
            t2 = (t2 + 0x1);
            t3 = (t3 - 1);
            *(unsigned char *)((t4 + 0x0)) = t0;
            t4 = (t4 + 0x1);
        }
        *(unsigned int *)0xC22BFF8 = ((*(int *)0xC22BFF8) + 0x1);
        FUN_0c0222b8();
        FUN_0c02df80(0x0);
        t0 = FUN_0c02dbba();
        *(unsigned int *)0xC288B64 = 0x2;
        return t0;
    }
    if ((*(int *)0xC29FA2C) == 0xC8) {
        return FUN_0c0222cc(0x0, 0x12C);
    }
    return 0xC8;
}

int FUN_0c02d4b8(int a4)
{
    int t0;
    register int t1;
    register int t2;

    FUN_0c06b3b8(0xC288AF4);
    if (((((struct o8_int *)0xC16C020)->v)) != ((((struct oC_int *)0xC288AF4)->v))) {
        (((struct o0_uint *)0xC16C020)->v) = 0x0;
    }
    (((struct o8_uint *)0xC16C020)->v) = ((((struct oC_int *)0xC288AF4)->v));
    if (((*(int *)0xC288BEC) & 1) != 0) {
        (((struct o0_uint *)0xC16C020)->v) = 0x0;
        *(unsigned int *)0xC288BEC = ((*(int *)0xC288BEC) & 0xFFFFFFFE);
    }
    if (a4 != 1) {
        t1 = (int)((int)((((struct o0_int *)0xC16C020)->v)) % (int)0x3C);
        if ((*(int *)0xC288B34) == 1) {
            if ((int)t1 < (int)0x32) {
                FUN_0c049984();
                *(unsigned char *)0xC288B9C = ((*(signed char *)0xC288B9C) | 0x80);
            }
        } else {
            t2 = (((struct oC_int *)0xC288AF4)->v);
            switch (t2) {
            case 0:
                if ((int)t1 < (int)0x32) {
                    FUN_0c0499ba();
                }
                break;
            case 1:
                if ((int)t1 < (int)0x32) {
                    FUN_0c0499f0();
                }
                break;
            case 2:
                if ((int)t1 < (int)0x32) {
                    FUN_0c049a7c();
                    *(unsigned char *)0xC288B9C = ((*(signed char *)0xC288B9C) | 0x80);
                }
                break;
            }
            Put_Adv_Credits(((((struct o0_int *)0xC288AF4)->v)), ((((struct o4_int *)0xC288AF4)->v)), ((((struct o8_int *)0xC288AF4)->v)));
        }
    }
    (((struct o0_uint *)0xC16C020)->v) = (((((struct o0_int *)0xC16C020)->v)) + 0x1);
    t1 = 0x1;
    if ((((((struct o4_int *)0xC288AF4)->v)) == 0) && (t0 = (((struct o0_int *)0xC288AF4)->v), t0 == 0)) {
        return 0x0;
    }
    return t1;
}

int FUN_0c03672c(int a4)
{
    register int t0;
    register int t1;

    if (a4 == 0) {
        t0 = 0x3;
        if ((*(int *)0xC288B60) == 1) {
            t0 = ((int)((int)(unsigned char)(*(signed char *)0xC22C00D) % (int)0x8));
        }
        t1 = *(int *)(((t0 << 2) + 0xC0A0560));
        (((struct o0_uint *)0xC2A1614)->v) = t1;
        (((struct o3C_uint *)0xC29FA68)->v) = t1;
        *(unsigned int *)0xC29FAA8 = 0x0;
        (((struct o4_uint *)0xC2A1614)->v) = (*(int *)(((t0 << 2) + 0xC0A0580)));
        (((struct o8_uint *)0xC2A1614)->v) = (*(int *)(((t0 << 2) + 0xC0A05A0)));
        (((struct oC_uint *)0xC2A1614)->v) = 0x0;
        (((struct o10_uint *)0xC2A1614)->v) = 0x0;
        return 0xC0A05A0;
    }
    t0 = (((struct oC_int *)0xC2A1614)->v);
    (((struct oC_uint *)0xC2A1614)->v) = (t0 + 0x1);
    if ((int)(t0 + 0x1) > (int)((((struct o4_int *)0xC2A1614)->v))) {
        (((struct oC_uint *)0xC2A1614)->v) = 0x0;
        if ((int)((((struct o3C_int *)0xC29FA68)->v)) < (int)0x17) {
            (((struct o3C_uint *)0xC29FA68)->v) = (((((struct o3C_int *)0xC29FA68)->v)) + 0x1);
        }
    }
    if (((((struct o58_int *)(((((struct o0_int *)0xC29FA68)->v))))->v)) == 1) {
        (((struct o10_uint *)0xC2A1614)->v) = (((((struct o10_int *)0xC2A1614)->v)) + 0x1);
        t0 = (((struct o10_int *)0xC2A1614)->v);
        t1 = t0;
        if ((int)t0 > (int)((((struct o8_int *)0xC2A1614)->v))) {
            *(unsigned int *)0xC29FAA8 = ((*(int *)0xC29FAA8) + 0x1);
            (((struct o10_uint *)0xC2A1614)->v) = 0x0;
            t1 = t0;
            if ((int)((((struct o3C_int *)0xC29FA68)->v)) < (int)0x17) {
                t0 = (((struct o3C_int *)0xC29FA68)->v);
                (((struct o3C_uint *)0xC29FA68)->v) = (t0 + 0x1);
                t1 = (t0 + 0x1);
            }
        }
        return t1;
    }
    t0 = (((struct o3C_int *)0xC29FA68)->v);
    t1 = *(int *)0xC29FAA8;
    (((struct o3C_uint *)0xC29FA68)->v) = (t0 - t1);
    if ((int)(t0 - t1) < (int)((((struct o0_int *)0xC2A1614)->v))) {
        (((struct o3C_uint *)0xC29FA68)->v) = ((((struct o0_int *)0xC2A1614)->v));
    }
    *(unsigned int *)0xC29FAA8 = 0x0;
    (((struct o10_uint *)0xC2A1614)->v) = 0x0;
    return FUN_0c036c90(0xFFFFFFFF, 0x0, 0xC2A1624, 0xC29FAA8);
}

int FUN_0c0440e2(void)
{
    register int t0;
    register int t3;
    register int t9;

    t0 = 0x0;
    for (;;) {
        if (t0 == (*(int *)(((*(int *)0xC2A4918) + 0x0)))) {
            (((struct o10_float *)0xC2A4858)->v) = 0.5f;
            (((struct o14_float *)0xC2A4858)->v) = 0.5f;
            t3 = 0x0;
        } else {
            (((struct o10_float *)0xC2A4858)->v) = 1.0f;
            (((struct o14_float *)0xC2A4858)->v) = 1.0f;
            t3 = 0x1;
        }
        (((struct o4_float *)0xC2A4858)->v) = (float)((((((t0 << 2) << 1) + t0) << 2) << 1) + 0x178);
        (((struct o8_float *)0xC2A4858)->v) = 42.0f;
        (((struct o0_uint *)0xC2A4858)->v) = (*(int *)(((t3 << 2) + (*(int *)((0xC199AF4 + (t0 << 2)))))));
        (((struct o28_uint *)0xC2A4858)->v) = 0x0;
        t9 = nlSprPut(0xC2A4858);
        t0 = (t0 + 0x1);
        if ((int)t0 > (int)0x3) {
            break;
        }
    }
    return t9;
}
