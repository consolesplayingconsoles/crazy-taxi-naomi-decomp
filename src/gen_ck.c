/* Straight-line functions with calls and guards (batch gen_ck): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
typedef struct { int w[10]; } Stk10;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int Drv_ExecBlend(void);
int Drv_StartAction(int, int, int);
int FUN_0c045396(void);
int FUN_0c04e5ec(void);
int FcvStoreBuffer(int, int, float);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlArcTan2(float, float);
int nlRand(void);
int nlObjPutUseViewMatrix(int);
int FUN_0c068b58(int, int, int, int);
int nlSprPut(int);
int ResetFadeColor(void);
int SetAdvCamera(int, int);
extern int Voice_ShutUp();
int dbg_set_cursor_cell(int, int);
int drvUpdatePartTracks(void);
int hudJudgementWobble(void);
int nlAddVector(int, int);
int nlCalcVector(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
float nlRandom(void);
int nlRotateAY(int);
float nlScalor(int);
int nlSetTranslate(int);
int nlSubVector(int, int, Stk3);
int InputReadJvs(int a4, int a5, int a6, int a7);
int FUN_0c03ff7a(int a4);
int FUN_0c045d8c(void);
int FUN_0c03ee72(void);
int FUN_0c0350f0(void);
int FUN_0c04f2e8(void);
int FUN_0c04d6d6(int a4, int a5);
void FUN_0c047414(void);
int Put_Remain_Time_Flash(void);

int InputReadJvs(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t1;
    register int t29;
    register int t43;
    register int t8;
    register int t12;
    register int t14;
    register int t5;
    register int t6;
    register int t11;
    register int t13;
    register int t15;
    register int t30;
    register int t31;
    register int t44;
    register int t45;
    register int t4;
    register int t26;
    register int t27;
    register int t40;
    register int t41;
    register int t17;
    register int t32;
    register int t33;
    register int t46;
    register int t47;
    register int t55;
    register int t28;
    register int t42;

    t1 = 0x0;
    if ((*(int *)0xC2B3CC4) != 0) {
        t1 = 0x1;
    }
    *(unsigned int *)0xC2885BC = (unsigned char)(*(signed char *)((((short)((short)t1 * (short)0xB0) + 0xC2AE970) + 0x94)));
    t4 = *(signed char *)((((short)((short)t1 * (short)0xB0) + 0xC2AE970) + 0x96));
    t5 = *(signed char *)((((short)((short)t1 * (short)0xB0) + 0xC2AE970) + 0x97));
    t6 = *(signed char *)((((short)((short)t1 * (short)0xB0) + 0xC2AE970) + 0x98));
    *(unsigned int *)(((int)stk + 0)) = ((t1 << 8) << 1);
    t8 = *(int *)((((t1 << 8) << 2) + 0xC2B41A8));
    if ((*(signed char *)((((((t1 << 8) << 1) + 0xC2AFEC0) + t8) + 0x0))) == 1) {
        *(unsigned char *)0xC288178 = (*(signed char *)(((((((t1 << 8) << 1) + 0xC2AFEC0) + t8) + 0x1) + 0x0)));
        t11 = 0x0;
        t12 = t8;
        t13 = ((((((t1 << 8) << 1) + 0xC2AFEC0) + t8) + 0x1) + 0x1);
        t14 = a6;
        t15 = 0xC288179;
        for (;;) {
            if ((int)t11 >= (int)(*(int *)0xC2885BC)) {
                break;
            }
            t14 = 0x0;
            t12 = t15;
            if ((int)(unsigned char)t4 > 0) {
                for (;;) {
                    t17 = *(signed char *)((t13 + 0x0));
                    t13 = (t13 + 0x1);
                    t14 = (t14 + 0x1);
                    *(unsigned char *)((t12 + 0x0)) = t17;
                    t12 = (t12 + 0x1);
                    if ((int)t14 >= (int)(unsigned char)t4) {
                        break;
                    }
                }
            }
            t15 = (t15 + 0x10);
            t11 = (t11 + 0x1);
        }
    }
    if (((int)(unsigned char)t5 >= (int)0x1) && ((t26 = *(int *)(((int)stk + 0)), t27 = *(int *)((((t1 << 8) << 2) + 0xC2B41AC)), t28 = *(signed char *)((((t26 + 0xC2AFEC0) + t27) + 0x0)), t28 == 1) && ((int)(unsigned char)t5 > 0))) {
        t29 = (((t26 + 0xC2AFEC0) + t27) + 0x1);
        t30 = 0xC2881BA;
        t31 = 0x0;
        for (;;) {
            t32 = *(signed char *)((t29 + 0x0));
            t29 = (t29 + 0x1);
            t31 = (t31 + 0x1);
            t33 = *(signed char *)((t29 + 0x0));
            t29 = (t29 + 0x1);
            *(unsigned short *)((t30 + 0x0)) = ((t32 << 8) + t33);
            t30 = (t30 + 0x2);
            if ((int)t31 >= (int)(unsigned char)t5) {
                break;
            }
        }
    }
    if (((int)(unsigned char)t6 >= (int)0x1) && ((t40 = *(int *)(((int)stk + 0)), t41 = *(int *)((((t1 << 8) << 2) + 0xC2B41B0)), t42 = *(signed char *)((((t40 + 0xC2AFEC0) + t41) + 0x0)), t42 == 1) && ((int)(unsigned char)t6 > 0))) {
        t43 = (((t40 + 0xC2AFEC0) + t41) + 0x1);
        t44 = 0xC2883BA;
        t45 = 0x0;
        for (;;) {
            t46 = *(signed char *)((t43 + 0x0));
            t43 = (t43 + 0x1);
            t45 = (t45 + 0x1);
            t47 = *(signed char *)((t43 + 0x0));
            t43 = (t43 + 0x1);
            *(unsigned short *)((t44 + 0x0)) = ((t46 << 8) + t47);
            t44 = (t44 + 0x2);
            if ((int)t45 >= (int)(unsigned char)t6) {
                break;
            }
        }
    }
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x32;
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = 0x1;
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (*(signed char *)0xC288B9C);
    t55 = FUN_0c068b58(0x1, 0x1, 0x3, (((int)stk + 0) + 0x4));
    *(unsigned char *)0xC288B9C = 0x0;
    return t55;
}

int FUN_0c03ff7a(int a4)
{
    int stk[3];
    register float u5;
    register int t0;
    register int t10;
    register int t21;
    register float t15;

    t0 = *(int *)((a4 + 0x30));
    *(unsigned int *)((a4 + 0x30)) = (t0 - 1);
    if ((int)(t0 - 1) <= 0) {
        *(unsigned int *)((a4 + 0x30)) = (unsigned char)(nlRand());
        u5 = 0.049999997f;
        u5 = u5 + 0.5f * (nlRandom());
        (((struct o2C_float *)(a4))->v) = u5;
    } else {
        if ((int)(*(int *)((a4 + 0x30))) < (int)0x8) {
            t10 = (int)((int)(*(int *)((a4 + 0x28))) / (int)(*(int *)((a4 + 0x30))));
            *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + t10);
            *(unsigned int *)((a4 + 0x28)) = ((*(int *)((a4 + 0x28))) - t10);
        } else {
            if ((*(int *)((a4 + 0x30))) == 8) {
                { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC22C7D8); }
                nlSubVector(((int)stk + 0), (a4 + 0x18), *(Stk3 *)(((int)stk + 0)));
                t15 = nlScalor(((int)stk + 0));
                if (t15 > 50.0f) {
                    t21 = ((nlArcTan2((*(float *)(((int)stk + 0))), (*(float *)(((int)stk + 8))))) - (*(int *)((a4 + 0x24))));
                } else {
                    t21 = (((nlRand()) & 0x7FFF) - 16384);
                }
                *(unsigned int *)((a4 + 0x28)) = t21;
            }
        }
    }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC0A1EB8); }
    *(float *)(((int)stk + 8)) = ((((struct o2C_float *)(a4))->v));
    nlPushUnitMatrix();
    nlRotateAY((*(int *)((a4 + 0x24))));
    nlCalcVector(((int)stk + 0), ((int)stk + 0));
    nlPopMatrix(0x1);
    nlAddVector((a4 + 0x18), ((int)stk + 0));
    if (((((struct o2C_float *)(a4))->v)) > 0.049999997f) {
        (((struct o2C_float *)(a4))->v) = (((((struct o2C_float *)(a4))->v)) * 0.98999995f);
    }
    nlPushMatrix(0x0);
    nlSetTranslate((a4 + 0x18));
    nlRotateAY((*(int *)((a4 + 0x24))));
    nlObjPutUseViewMatrix((*(int *)((((*(int *)((a4 + 0x14))) << 2) + 0xC0F4A64))));
    return (nlPopMatrix(0x1));
}


int FUN_0c045d8c(void)
{
    register int t0;

    t0 = (((struct o2C_int *)0xC2A5D94)->v);
    if (t0 == 0) {
        if ((int)((((struct o4_int *)0xC2A5D94)->v)) < (int)0xA) {
            (((struct o4_uint *)0xC2A5D94)->v) = (((((struct o4_int *)0xC2A5D94)->v)) + 0x1);
        } else {
            (((struct o4_uint *)0xC2A5D94)->v) = 0xA;
            (((struct o2C_uint *)0xC2A5D94)->v) = 0x1;
        }
    } else {
        if (t0 == 1) {
            if (1.0f > ((((struct o0_float *)0xC2A5D94)->v))) {
                (((struct o0_float *)0xC2A5D94)->v) = (((((struct o0_float *)0xC2A5D94)->v)) + 0.099999994f);
            } else {
                Sound_Request(0x1D05A9, 0x0);
                (((struct o2C_uint *)0xC2A5D94)->v) = 0x2;
            }
            if (((((struct o0_float *)0xC2A5D94)->v)) > 1.0f) {
                (((struct o0_float *)0xC2A5D94)->v) = 1.0f;
            }
        }
    }
    return Put_Remain_Time_Flash();
}
int FUN_0c03ee72(void)
{
    register int t10;
    register int t14;
    register int t15;
    int t4;
    int t6;
    int t11;

    if ((int)(*(int *)0xC2A1EB4) < (int)0x1E) {
        t4 = (unsigned short)((((struct o4_short *)0xC288B7C)->v));
    } else {
        t4 = (unsigned short)((((struct o0_short *)0xC288B7C)->v));
    }
    t10 = 0x0;
    if (((0x4 & t4) != 0) && (t6 = *(int *)0xC17FF74, (int)t6 < (int)0x21)) {
        t10 = 0x1;
    }
    t14 = 0x0;
    if (((0x8 & t4) != 0) && (t11 = *(int *)0xC17FF74, (int)t11 > 0)) {
        t14 = 0x1;
    }
    t15 = *(int *)0xC17FF74;
    *(unsigned int *)0xC17FF74 = (t15 + (t10 - t14));
    if (((unsigned short)((((struct o4_short *)0xC288B7C)->v)) & 0x1000) != 0) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0xC17FDC8 + ((((t15 + (t10 - t14)) << 1) + (t15 + (t10 - t14))) << 2))) = *(struct mv3 *)((*(int *)(((((*(int *)0xC17FF74) << 2) << 1) + 0xC099A74)))); }
        (((struct o4_float *)((0xC17FDC8 + ((((t15 + (t10 - t14)) << 1) + (t15 + (t10 - t14))) << 2))))->v) = (((((struct o4_float *)((0xC17FDC8 + ((((t15 + (t10 - t14)) << 1) + (t15 + (t10 - t14))) << 2))))->v)) + 5.0f);
    }
    if (((unsigned short)((((struct o4_short *)0xC288B7C)->v)) & 0x4000) != 0) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((0xC17FDC8 + ((((t15 + (t10 - t14)) << 1) + (t15 + (t10 - t14))) << 2))) = *(struct mv3 *)(0xC22D790); }
    }
    if (((unsigned short)((((struct o4_short *)0xC288B7C)->v)) & 0x2000) != 0) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22D790) = *(struct mv3 *)((0xC17FDC8 + ((((t15 + (t10 - t14)) << 1) + (t15 + (t10 - t14))) << 2))); }
        SetAdvCamera(0xC22D790, 0x4);
    }
    dbg_set_cursor_cell(0x1E, 0x37);
    nlPrintf(0xC0F40DC, ((*(int *)0xC17FF74)), (*(float *)(((0xC17FDC8 + ((((t15 + (t10 - t14)) << 1) + (t15 + (t10 - t14))) << 2)) + 0x0))));
    nlPrintf(0xC0F40EC, ((*(int *)0xC17FF74)), ((((struct o4_float *)((0xC17FDC8 + ((((t15 + (t10 - t14)) << 1) + (t15 + (t10 - t14))) << 2))))->v)));
    return (nlPrintf(0xC0F40FC, ((*(int *)0xC17FF74)), ((((struct o8_float *)((0xC17FDC8 + ((((t15 + (t10 - t14)) << 1) + (t15 + (t10 - t14))) << 2))))->v))));
}

int FUN_0c0350f0(void)
{
    int stk[14];
    register int t13;
    register float u14;
    register float u2;

    *(float *)(((int)stk + 20)) = 1.0f;
    *(float *)(((int)stk + 16)) = 1.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 36)) = 1.0f;
    *(float *)(((int)stk + 32)) = 1.0f;
    *(unsigned int *)(((int)stk + 40)) = 0x0;
    *(float *)(((int)stk + 44)) = 1.0f;
    *(unsigned int *)(((int)stk + 52)) = 0x705;
    *(unsigned int *)(((int)stk + 48)) = 0x2;
    *(unsigned int *)(((int)stk + 0)) = 0x4D;
    *(float *)(((int)stk + 4)) = 32.0f;
    *(float *)(((int)stk + 8)) = 32.0f;
    *(float *)(((int)stk + 12)) = (1.0f + 1.0f);
    nlSprPut(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = 0x4E;
    *(float *)(((int)stk + 4)) = 544.0f;
    nlSprPut(((int)stk + 0));
    u2 = *(float *)0xC29FA3C;
    *(float *)(((int)stk + 20)) = u2;
    *(float *)(((int)stk + 16)) = u2;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((0xC16F544 + (((*(int *)0xC22CB1C) & 0x3) << 2))));
    *(float *)(((int)stk + 4)) = 528.0f;
    *(float *)(((int)stk + 8)) = 190.0f;
    *(unsigned int *)(((int)stk + 52)) = 0x270A;
    nlSprPut(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((0xC16F554 + (((*(int *)0xC22CB1C) & 0x3) << 2))));
    *(float *)(((int)stk + 8)) = 276.0f;
    nlSprPut(((int)stk + 0));
    nlObjPutSetFadeColor(0.699999988f, 0.699999988f, 0.699999988f);
    *(unsigned int *)(((int)stk + 0)) = 0x4F;
    *(float *)(((int)stk + 4)) = 320.0f;
    *(float *)(((int)stk + 8)) = 190.0f;
    nlSprPut(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = 0xB0;
    *(float *)(((int)stk + 8)) = 320.0f;
    nlSprPut(((int)stk + 0));
    nlObjPutSetFadeColor(1.0f, 1.0f, 1.0f);
    *(float *)(((int)stk + 20)) = 1.0f;
    *(float *)(((int)stk + 16)) = 1.0f;
    *(unsigned int *)(((int)stk + 0)) = 0xDE;
    *(float *)(((int)stk + 8)) = 250.0f;
    t13 = 0x0;
    for (;;) {
        u14 = 38.0f;
        u14 = u14 + 17.0f * (float)t13;
        *(float *)(((int)stk + 4)) = u14;
        nlSprPut(((int)stk + 0));
        t13 = (t13 + 0x1);
        if ((int)t13 >= (int)0xA) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = 0x126;
    *(float *)(((int)stk + 4)) = 0.0f;
    *(float *)(((int)stk + 8)) = 112.0f;
    *(float *)(((int)stk + 12)) = 3.0f;
    *(float *)(((int)stk + 16)) = 40.0f;
    *(float *)(((int)stk + 20)) = 30.0f;
    *(unsigned int *)(((int)stk + 52)) = 0x705;
    *(unsigned int *)(((int)stk + 48)) = 0x0;
    return (nlSprPut(((int)stk + 0)));
}

int FUN_0c04f2e8(void)
{
    int t0;
    register float u0;
    register int t1;

    t0 = (((struct o0_int *)0xC2A733C)->v);
    t1 = (((struct o4_int *)0xC2A733C)->v);
    if (t0 != 0) {
        if (t0 == 1) {
            drvUpdatePartTracks();
            FcvStoreBuffer(((((struct oC_int *)0xC2A733C)->v)), 0xC2A7350, ((((struct o10_float *)0xC2A733C)->v)));
            (((struct o10_float *)0xC2A733C)->v) = (((((struct o10_float *)0xC2A733C)->v)) + 1.0f);
            if (!((float)((*(int *)((((((struct oC_int *)0xC2A733C)->v)) + 0x0))) - 1) > ((((struct o10_float *)0xC2A733C)->v)))) {
                return Drv_StartAction(0x0, 0x0, 0x0);
            }
            return 0x24;
        }
        return t0;
    }
    if (((*(signed char *)0xC2A7507) & 128) != 0) {
        return Drv_ExecBlend();
    }
    drvUpdatePartTracks();
    FcvStoreBuffer(((((struct oC_int *)0xC2A733C)->v)), 0xC2A7350, ((((struct o10_float *)0xC2A733C)->v)));
    u0 = (((struct o10_float *)0xC2A733C)->v);
    (((struct o10_float *)0xC2A733C)->v) = (u0 + 1.0f);
    t0 = (((struct oC_int *)0xC2A733C)->v);
    if ((float)((*(int *)((t0 + 0x0))) - 1) > (u0 + 1.0f)) {
        if ((t0 != 0xD6467C0) && (t0 != 0xD647424)) {
            return 0x24;
        }
        if (!(60.0f > (u0 + 1.0f))) {
        } else {
            return 0xC04F3EC;
        }
    }
    t0 = *(int *)((t1 + 0x34));
    if ((t0 != 0xD7939EC) && ((t0 != 0xD796C50) && ((t0 != 0xD79A1E4) && ((t0 != 0xD79CD28) && ((t0 != 0xD79F92C) && ((t0 != 0xD7A23E0) && ((t0 != 0xD7A4EC4) && (t0 != 0xD7A7B58)))))))) {
        (((struct o10_float *)0xC2A733C)->v) = (float)((*(int *)((((((struct oC_int *)0xC2A733C)->v)) + 0x0))) - 2);
        t0 = *(int *)((t1 + 0x24));
        if (t0 == 1) {
            (((struct o0_uint *)0xC2A733C)->v) = (((((struct o0_int *)0xC2A733C)->v)) + 0x1);
            return FUN_0c04e5ec();
        }
        return t0;
    }
    Drv_StartAction(0x0, 0x0, 0x0);
    t0 = *(signed char *)0xC2A7507;
    *(unsigned char *)0xC2A7507 = (t0 | 0x40);
    return (t0 | 0x40);
}

int FUN_0c04d6d6(int a4, int a5)
{
    int stk[65];
    register int t0;
    register int t2;
    int t4;
    register int t28;
    register int t43;
    register int t3;
    register int t15;
    register int t33;

    t0 = 0xC156D0C;
    t2 = (0xA0 + ((int)stk + 0));
    for (;;) { t3 = *(int *)t0; t0 = (t0 + 4); if ((unsigned int)((0xC156D0C + 100)) < (unsigned int)t0) break; *(unsigned int *)t2 = t3; t2 = (t2 + 4); }
    { struct mv5 { int w[5]; }; *(struct mv5 *)((0x8C + ((int)stk + 0))) = *(struct mv5 *)(0xC156D70); }
    { struct mv15 { int w[15]; }; *(struct mv15 *)((((int)stk + 0) + 0x50)) = *(struct mv15 *)(0xC156D84); }
    { struct mv10 { int w[10]; }; *(struct mv10 *)((((int)stk + 0) + 0x28)) = *(struct mv10 *)(0xC156DC0); }
    { struct mv10 { int w[10]; }; *(struct mv10 *)(((int)stk + 0)) = *(struct mv10 *)(0xC156DE8); }
    t4 = *(int *)0xC1A98F0;
    switch (a5) {
    case 0:
        t43 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
        (((struct o0_uint *)0xC1A99C4)->v) = (*(int *)(((((((t43 << 2) + t43) + ((int)((int)t4 % (int)0x5))) << 2) + (0xA0 + ((int)stk + 0))) + 0x0)));
        (((struct oC_uint *)0xC1A99C4)->v) = 0x0;
        break;
    case 1:
        (((struct o0_uint *)0xC1A99C4)->v) = (*(int *)(((0x8C + ((int)stk + 0)) + (((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7)) << 2))));
        t28 = (int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7);
        (((struct oC_uint *)0xC1A99C4)->v) = (*(int *)(((((((t28 << 1) + t28) + ((int)((int)(*(int *)0xC1A98F0) % (int)0x3))) << 2) + (((int)stk + 0) + 0x50)) + 0x0)));
        t33 = ((int (*)(int))(Voice_ShutUp))(0x2);
        break;
    case 2:
        (((struct o0_uint *)0xC1A99C4)->v) = (*(int *)((((((((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7)) << 1) + (((0x2 & t4) >> 1) & 0x1)) << 2) + (((int)stk + 0) + 0x28)) + 0x0)));
        (((struct oC_uint *)0xC1A99C4)->v) = (*(int *)((((((((int)(((unsigned int)((((struct o148_int *)(a4))->v)) >> 29) & 0x7)) << 1) + ((*(int *)0xC1A98F0) & 0x1)) << 2) + ((int)stk + 0)) + 0x0)));
        t15 = ((int (*)(int))(Voice_ShutUp))(0x2);
        break;
    }
    return (Voice_Request(0xC1A99C4, 0x2, 0x73, 0x0));
}

void FUN_0c047414(void)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;

    t0 = (((struct o0_int *)0xC2A6098)->v);
    if ((int)t0 <= (int)0xFFFFFFFE) {
        return;
    }
    if ((int)t0 > (int)0x2) {
        return;
    }
    hudJudgementWobble();
    (((struct o0_uint *)0xC2A5424)->v) = (*(int *)(((((((struct o0_int *)0xC2A6098)->v)) << 2) + 0xC19A0FC)));
    (((struct o4_float *)0xC2A5424)->v) = 320.0f;
    (((struct o8_float *)0xC2A5424)->v) = 360.0f;
    (((struct oC_float *)0xC2A5424)->v) = 0.199999988f;
    (((struct o10_float *)0xC2A5424)->v) = (((((struct o1C_float *)0xC2A6098)->v)) + 1.0f);
    (((struct o14_float *)0xC2A5424)->v) = (((((struct o1C_float *)0xC2A6098)->v)) + 1.0f);
    (((struct o2C_float *)0xC2A5424)->v) = 1.0f;
    (((struct o28_uint *)0xC2A5424)->v) = 0x0;
    (((struct o34_uint *)0xC2A5424)->v) = 0x200A;
    nlObjPutSetFadeColor(0.0f, 0.0f, 0.0f);
    nlSprPut(0xC2A5424);
    (((struct oC_float *)0xC2A5424)->v) = 0.099999994f;
    (((struct o4_float *)0xC2A5424)->v) = 318.0f;
    (((struct o8_float *)0xC2A5424)->v) = 358.0f;
    (((struct o30_uint *)0xC2A5424)->v) = 0x2;
    (((struct o0_uint *)0xC2A5424)->v) = (*(int *)(((((((struct o0_int *)0xC2A6098)->v)) << 2) + 0xC19A0FC)));
    t0 = (((struct o0_int *)0xC2A6098)->v);
    if (t0 == 2) {
        nlObjPutSetFadeColor(0.0f, 1.0f, 0.0f);
    } else {
        if (t0 == 1) {
            nlObjPutSetFadeColor(1.0f, 0.901960731f, 0.0f);
        } else {
            u0 = 0.686274469f;
            u1 = 0.0980392098f;
            u2 = 0.56078428f;
            if ((t0 == 0) || (t0 != -1)) {
                u0 = (*(float *)0xC0475D4);
                u1 = 0.0f;
                u2 = 0.0f;
            }
            nlObjPutSetFadeColor(u0, u1, u2);
        }
    }
    nlSprPut(0xC2A5424);
    ResetFadeColor();
    t0 = (((struct o4_int *)0xC2A6098)->v);
    (((struct o4_uint *)0xC2A6098)->v) = (t0 + 0x1);
    if ((int)(t0 + 0x1) > (int)0xB4) {
        FUN_0c045396();
    return;
    }
}
