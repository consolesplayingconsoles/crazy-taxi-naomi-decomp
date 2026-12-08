/* Straight-line functions with calls and guards (batch gen_df): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o11C_float { char p[0x11C]; float v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o168_float { char p[0x168]; float v; };
struct o16C_float { char p[0x16C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_short { char p[0x18]; short v; };
struct o1A_short { char p[0x1A]; short v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_short { char p[0x80]; short v; };
struct o82_short { char p[0x82]; short v; };
struct o82_ushort { char p[0x82]; unsigned short v; };
struct o84_short { char p[0x84]; short v; };
struct o86_short { char p[0x86]; short v; };
struct o88_short { char p[0x88]; short v; };
struct oAC_short { char p[0xAC]; short v; };
struct oB0_short { char p[0xB0]; short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int Bezier(int, int, float);
int Chat_DamnIt(int);
int CheckColliWallPole(int, int);
int CheckColliWallSegment(int, int);
int SetCameraMode(int);
int camSetEye(int, int);
int camSetTarget(int, int);
int FUN_0c02e696(int, int, float);
int FUN_0c04dc1c(int);
int Sound_Request(int, int);
float nlFloor(float);
int nlRand(void);
int nlObjPutUseViewMatrix(int);
int FUN_0c0664c0(int, int, int, int, int, int, int, int, int, int);
int nlLineSetDiv(float);
int nlSprPut(int);
int GetRotVec(int);
int PutMVObj(int);
int Result_Check_Digit_Disp(int);
int camRestore(void);
int dbg_set_cursor_cell(int, int);
int nlAddVector(int, int);
int nlAddVector3op(int, int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetAverageVector(int, int, int, float, float);
int nlGetMatrix(int);
float nlInnerProduct(int, int);
float nlLength(int, int);
int nlLineBlendFunc(int, int);
int nlLineSetThickness(float);
int nlMultiLineTrnsl(int);
int nlMultiLineUseViewMatrixTrnsl(int);
int nlMultiViewMatrix(void);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlScaleVector(int, int, float);
float nlScalor(int);
int nlSetTranslate(int);
int nlSubVector(int, int, Stk3);
int nlSubVector3op(int, int, int);
int nlTranslate(float, float, float);
int nlTriPutSetAttribFaceColor(int, float, float, float);
int nlTriPutSetClipping(int, float, float, float, float);
int nlTriPutSetPoint(int, int, float, float, float, float, float, float, float, float);
int nlTriPutTextureInit(int, int, int);
int PutKyakuStopArea(int a4, int a5, int a6, int a7);
int putPlayerCarByView(int a4);
void FUN_0c03de00(int a4);
int FUN_0c057410(int a4, int a5);
int FUN_0c047c18(void);
int FUN_0c051824(void);
int FUN_0c04b9a4(int a4);
int ExecSpark(void);
float MakeCollisionCellList(int a4, int a5);
float CheckColliWall(int a4, float f4);

int PutKyakuStopArea(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t7;
    register int t4;
    register int t32;
    register int t31;
    register float u33;
    register float u1;
    register float u2;
    register int t71;
    register int t48;
    register float u49;
    register int t70;
    register int t72;
    register float u94;
    register int t97;
    register float u30;
    register int t67;
    register int t68;
    register float u34;
    register float u35;
    register float u37;
    register float u51;
    register float u52;
    register float u54;
    register float u88;

    u1 = (((struct o0_float *)0xC16E4E8)->v);
    u2 = (((struct o0_float *)0xC03180C)->v);
    if (((((struct o8_int *)0xC16E4E8)->v)) != a4) {
        (((struct o8_uint *)0xC16E4E8)->v) = a4;
        t4 = *(int *)((((a4 << 2) << 1) + 0xC099B78));
        (((struct o4_float *)0xC28B290)->v) = u2;
        t7 = *(int *)((((((((struct o8_int *)0xC16E4E8)->v)) << 2) << 1) + 0xC099B7C));
        nlTriPutTextureInit(0xC28B298, 0xFFFFFFFF, 0x0);
        *(int *)((int)stk + 20) = ((t4 << 1) + 0x2);
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = 0x1;
        *(int *)((int)stk + 8) = 0x1;
        *(int *)((int)stk + 4) = 0x0;
        *(int *)((int)stk + 0) = 0x1;
        *(volatile float *)0xC031828;
        *(volatile float *)0xC03182C;
        FUN_0c0664c0(0xC28B298, 0x1, 0x0, 0xFFFFFFFF, 0x1, 0x0, 0x1, 0x1, 0x0, ((t4 << 1) + 0x2));
        nlTriPutSetClipping(0xC28B298, (*(float *)((t7 + 0x0))), ((((struct o4_float *)(t7))->v)), ((((struct o8_float *)(t7))->v)), ((((struct o28_float *)0xC03180C)->v)));
        (((struct o28_uint *)0xC28B290)->v) = (((((struct o28_int *)0xC28B290)->v)) & 0x3FFFF3F);
        (((struct o28_uint *)0xC28B290)->v) = (((((struct o28_int *)0xC28B290)->v)) | 0x300000C0);
        nlTriPutSetPoint(0xC28B298, 0x0, (*(float *)((t7 + 0x0))), ((((struct o4_float *)(t7))->v)), ((((struct o8_float *)(t7))->v)), 1.0f, 1.0f, 1.0f, u1, 0.0f);
        nlTriPutSetPoint(0xC28B298, 0x1, (*(float *)((t7 + 0x0))), (((((struct o4_float *)(t7))->v)) + ((((struct o4_float *)0xC28B290)->v))), ((((struct o8_float *)(t7))->v)), 1.0f, 1.0f, 1.0f, u1, ((((struct o3C_float *)0xC03180C)->v)));
        u30 = (((struct o1C_float *)0xC03180C)->v);
        t48 = 0x1;
        u49 = (u1 + u30);
        if ((int)0x1 < (int)t4) {
            t31 = 0x1;
            t32 = (t7 + 0xC);
            u33 = (u1 + u30);
            for (;;) {
                u34 = (((struct o8_float *)(t32))->v);
                u35 = (((struct o4_float *)(t32))->v);
                u37 = *(float *)((t32 + 0x0));
                *(unsigned int *)(((int)stk + 24)) = (t31 << 1);
                nlTriPutSetPoint(0xC28B298, (t31 << 1), u37, u35, u34, 1.0f, 1.0f, 1.0f, u33, 0.0f);
                nlTriPutSetPoint(0xC28B298, ((*(int *)(((int)stk + 24))) + 0x1), (*(float *)((t32 + 0x0))), (((((struct o4_float *)(t32))->v)) + ((((struct o4_float *)0xC28B290)->v))), ((((struct o8_float *)(t32))->v)), 1.0f, 1.0f, 1.0f, u33, ((((struct o3C_float *)0xC03180C)->v)));
                t31 = (t31 + 0x1);
                u33 = (u33 + ((((struct o1C_float *)0xC03180C)->v)));
                t32 = (t32 + 0xC);
                if ((int)t31 >= (int)t4) {
                    break;
                }
            }
            t48 = t31;
            u49 = u33;
        }
        u51 = (((struct o8_float *)(t7))->v);
        u52 = (((struct o4_float *)(t7))->v);
        u54 = *(float *)((t7 + 0x0));
        *(unsigned int *)(((int)stk + 24)) = (t48 << 1);
        nlTriPutSetPoint(0xC28B298, (t48 << 1), u54, u52, u51, 1.0f, 1.0f, 1.0f, u49, 0.0f);
        nlTriPutSetPoint(0xC28B298, ((*(int *)(((int)stk + 24))) + 0x1), (*(float *)((t7 + 0x0))), (((((struct o4_float *)(t7))->v)) + ((((struct o4_float *)0xC28B290)->v))), ((((struct o8_float *)(t7))->v)), 1.0f, 1.0f, 1.0f, u49, ((((struct o3C_float *)0xC03180C)->v)));
        t72 = *(int *)((((((((struct o8_int *)0xC16E4E8)->v)) << 2) << 1) + 0xC099B7C));
        (((struct o0_uint *)0xC28D478)->v) = t4;
        (((struct o4_uint *)0xC28D478)->v) = 0xDF007F00;
        *(unsigned int *)(((((((t4 + 0x1) << 1) + (t4 + 0x1)) << 2) + 0xC28D478) + 0x8)) = 0x0;
        t67 = (((((t4 + 0x1) << 1) + (t4 + 0x1)) << 2) + 0xC28D478);
        t68 = 0x0;
        t70 = t4;
        t71 = 0xC28D480;
        for (;;) {
            if (t70 == 0) {
                break;
            }
            t68 = t72;
            t67 = t71;
            t72 = (t72 + 0xC);
            t71 = (t71 + 0xC);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(t67) = *(struct mv3 *)(t68); }
            t70 = (t70 - 1);
        }
        { struct mv3 { int w[3]; }; *(struct mv3 *)(t71) = *(struct mv3 *)(0xC28D480); }
    }
    u88 = (((struct o0_float *)0xC16E4E8)->v);
    nlTriPutSetAttribFaceColor(0xC28B298, 0.0f, ((((struct o0_float *)0xC28B290)->v)), 0.0f);
    (((struct o4_uint *)0xC28D478)->v) = (((int)(((((struct o0_float *)0xC28B290)->v)) * (*(float *)0xC031860)) << 8) | 0xDF000000);
    nlPushMatrix(0x0);
    nlObjPutUseViewMatrix(0xC28B298);
    u94 = u2;
    u94 = u94 + u2 * u88;
    nlTranslate(0.0f, u94, 0.0f);
    t97 = 0x5;
    for (;;) {
        if (t97 == 0) {
            break;
        }
        nlMultiLineUseViewMatrixTrnsl(0xC28D478);
        nlTranslate(0.0f, u2, 0.0f);
        t97 = (t97 - 1);
    }
    return nlPopMatrix(0x1);
}

int putPlayerCarByView(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register int t4;
    register int t2;
    register float u0;
    register int t8;
    register int t5;
    register int t6;
    register int t7;
    register float u1;

    t8 = 0x0;
    if ((((((struct o8_int *)0xC22D7A8)->v)) == 0) && ((t0 = (((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v), t1 = (((struct o2_short *)0xC22D7A8)->v), (int)(unsigned short)(t1 - t0) > (int)0x7200) && ((t2 = (((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v), t3 = (((struct o2_short *)0xC22D7A8)->v), (int)(unsigned short)(t3 - t2) < (int)0x8E00) && ((t4 = (((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v), t5 = (((struct o0_short *)0xC22D7A8)->v), (int)(unsigned short)(t5 - t4) < (int)0x380) || (t6 = (((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v), t7 = (((struct o0_short *)0xC22D7A8)->v), (int)(unsigned short)(t7 - t6) > (int)0xD000))))) {
        t8 = 0x1;
    }
    nlPushMatrix(0x0);
    nlSetTranslate((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x78));
    nlRotateAY((unsigned short)((((struct o86_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlRotateAX((unsigned short)((((struct o84_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlRotateAZ((unsigned short)((((struct o88_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlPushMatrix(0x0);
    nlRotateAX((unsigned short)((((struct oAC_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlRotateAZ((unsigned short)((((struct oB0_short *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)));
    nlTranslate(0.0f, -2.29999995f, 0.0f);
    nlGetMatrix((0xB4 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760)));
    if (t8 == 1) {
        t0 = (*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x34)));
    } else {
        t0 = (*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x10)));
    }
    nlObjPutUseViewMatrix(t0);
    if (((((struct o11C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) == 0.0f) {
        t0 = (*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x14)));
    } else {
        t0 = (*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x18)));
    }
    nlObjPutUseViewMatrix(t0);
    if (((((struct o58_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) == 0) {
        t0 = (*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x20)));
    } else {
        t0 = (*(int *)((((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x1C)));
    }
    nlObjPutUseViewMatrix(t0);
    PutMVObj((*(int *)0xC22CB1C));
    GetRotVec((((short)((short)a4 * (short)0x3BC) + 0xC22C760) + 0x30));
    nlPopMatrix(0x1);
    t0 = (((struct o6C_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
    if (t8 == 1) {
        t1 = (((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v)) + 0x24);
    } else {
        t1 = ((((struct o74_int *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v));
    }
    t2 = t1;
    t1 = t0;
    t0 = 0x0;
    t3 = (0x1A0 + ((short)((short)a4 * (short)0x3BC) + 0xC22C760));
    for (;;) {
        if ((int)t0 < (int)0x2) {
            u0 = (((struct o168_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
            t4 = (((((struct o82_short *)(t3))->v)) + (int)(u0 * 18.2041664f));
        } else {
            u0 = (((struct o16C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
            t4 = (((((struct o82_short *)(t3))->v)) + (int)(u0 * 18.2041664f));
        }
        (((struct o82_ushort *)(t3))->v) = t4;
        nlPushMatrix(0x0);
        u0 = (((struct o12C_float *)(((short)((short)a4 * (short)0x3BC) + 0xC22C760)))->v);
        u1 = (u0 - ((((struct o30_float *)(t3))->v)));
        nlTranslate((*(float *)((t1 + 0x0))), (u1 + -0.699999988f), ((((struct o8_float *)(t1))->v)));
        nlRotateAY((unsigned short)((((struct o80_short *)(t3))->v)));
        nlCalcPoint(((signed char)(((t0 << 1) + t0) << 2) + 0xC0958D4), (t3 + 0x5C));
        nlRotateAX((unsigned short)((((struct o82_short *)(t3))->v)));
        t4 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        nlObjPutUseViewMatrix(t4);
        nlPopMatrix(0x1);
        t0 = (t0 + 0x1);
        t3 = (t3 + 0x84);
        t1 = (t1 + 0xC);
        if ((int)t0 >= (int)0x4) {
            break;
        }
    }
    return nlPopMatrix(0x1);
}

void FUN_0c03de00(int a4)
{
    int stk[10];
    register int t6;
    register int t14;
    register float u34;
    register float u50;
    register int t1;
    register int t21;
    register int t24;
    register int t29;
    register int t35;
    register int t38;
    register int t45;
    register float u70;
    register float u71;
    register float u19;
    register float u55;
    register float u59;
    float u22;
    float u27;
    float u36;
    float u42;

    if (a4 == 0) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A3318) = *(struct mv3 *)(0xC0A1EB8); }
        (((struct oC_float *)0xC2A3318)->v) = 0.0f;
    } else {
        t1 = *(short *)0xC288B74;
        t6 = 0x0;
        if ((0x4 & (unsigned short)t1) != 0) {
            t6 = 0x0;
            if (((((struct o4_float *)0xC2A3318)->v)) > -0.0799999982f) {
                t6 = 0x1;
            }
        }
        t14 = 0x0;
        if ((0x8 & (unsigned short)t1) != 0) {
            t14 = 0x0;
            if (0.0799999982f > ((((struct o4_float *)0xC2A3318)->v))) {
                t14 = 0x1;
            }
        }
        u19 = ((float)(t6 - t14) * 0.00399999972f);
        (((struct o4_float *)0xC2A3318)->v) = (((((struct o4_float *)0xC2A3318)->v)) - u19);
        (((struct o4_float *)0xC2A3318)->v) = (((((struct o4_float *)0xC2A3318)->v)) * 0.799999952f);
        t21 = *(short *)0xC288B74;
        t24 = 0x0;
        if (((0x10 & (unsigned short)t21) != 0) && (u22 = (((struct o0_float *)0xC2A3318)->v), 0.0599999987f > u22)) {
            t24 = 0x1;
        }
        t29 = 0x0;
        if (((0x20 & (unsigned short)t21) != 0) && (u27 = (((struct o0_float *)0xC2A3318)->v), u27 > -0.0599999987f)) {
            t29 = 0x1;
        }
        u34 = ((((struct o0_float *)0xC2A3318)->v));
        u34 = u34 + 0.00399999972f * ((float)(t24 - t29));
        (((struct o0_float *)0xC2A3318)->v) = (u34 * 0.799999952f);
        t35 = *(short *)0xC288B74;
        t38 = 0x0;
        if (((0x2 & (unsigned short)t35) != 0) && (u36 = (((struct oC_float *)0xC2A3318)->v), 8.0f > u36)) {
            t38 = 0x1;
        }
        t45 = 0x0;
        if (((0x1 & (unsigned short)t35) != 0) && (u42 = (((struct oC_float *)0xC2A3318)->v), u42 > -8.0f)) {
            t45 = 0x1;
        }
        u50 = ((((struct oC_float *)0xC2A3318)->v));
        u50 = u50 + 0.399999976f * ((float)(t38 - t45));
        (((struct oC_float *)0xC2A3318)->v) = (u50 * 0.799999952f);
        { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 16)) = *(struct mv3 *)(0xC2A32D8); }
        nlSubVector(((int)stk + 16), 0xC22D790, *(Stk3 *)(((int)stk + 16)));
        nlPushUnitMatrix();
        u55 = ((((((struct o4_float *)0xC2A3318)->v)) * 65536.0f) / 6.28318501f);
        nlRotateAY(((unsigned short)((((struct o1A_short *)0xC22D790)->v)) + ((int)(u55 + 0.5f) & 0xFFFF)));
        u59 = ((((((struct o0_float *)0xC2A3318)->v)) * 65536.0f) / 6.28318501f);
        nlRotateAX(((unsigned short)((((struct o18_short *)0xC22D790)->v)) + ((int)(u59 + 0.5f) & 0xFFFF)));
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 36)) = (-((((struct oC_float *)0xC2A3318)->v)));
        nlCalcVector((((int)stk + 16) + 0xC), (((int)stk + 16) + 0xC));
        nlAddVector(0xC22D790, (((int)stk + 16) + 0xC));
        *(float *)(((int)stk + 32)) = 0.0f;
        *(float *)(((int)stk + 28)) = 0.0f;
        *(float *)(((int)stk + 36)) = (-(nlScalor(((int)stk + 16))));
        nlCalcVector((((int)stk + 16) + 0xC), (((int)stk + 16) + 0xC));
        nlAddVector((((int)stk + 16) + 0xC), 0xC22D790);
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A32D8) = *(struct mv3 *)((((int)stk + 16) + 0xC)); }
        nlPopMatrix(0x1);
        dbg_set_cursor_cell(0x1, 0x32);
        *(float *)(((int)stk + 12)) = ((((struct o8_float *)0xC22D790)->v));
        u70 = (((struct o4_float *)0xC22D790)->v);
        *(float *)(((int)stk + 8)) = u70;
        u71 = (((struct o0_float *)0xC22D790)->v);
        *(float *)(((int)stk + 4)) = u71;
        *(int *)((int)stk + 0) = 0xC0F3FC0;
        nlPrintf(0xC0F3FC0, u71, u70);
    }
}

int FUN_0c057410(int a4, int a5)
{
    int stk[32];
    register int t4;
    register int t32;
    register int t3;
    register int t46;
    register int t62;
    register int t69;
    register float t14;
    register int t60;
    int t57;

    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x74)) = *(struct mv3 *)(0xC15876C); }
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x60)) = *(struct mv5 *)(0xC158778); }
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x4C)) = *(struct mv5 *)(0xC15878C); }
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x38)) = *(struct mv5 *)(0xC1587A0); }
    { struct mv5 { int w[5]; }; *(struct mv5 *)((((int)stk + 0) + 0x24)) = *(struct mv5 *)(0xC1587B4); }
    { struct mv4 { int w[4]; }; *(struct mv4 *)((((int)stk + 0) + 0x14)) = *(struct mv4 *)(0xC1587C8); }
    *(unsigned int *)(((int)stk + 4)) = 0x5;
    *(unsigned int *)(((int)stk + 16)) = ((((struct o0_int *)0xC1587D8)->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o4_int *)0xC1587D8)->v));
    *(unsigned int *)(((int)stk + 8)) = ((((struct o8_int *)0xC1587D8)->v));
    t3 = nlRand();
    t4 = *(int *)(((int)stk + 0));
    if (t4 != 0) {
        if (t4 != 1) {
            if (t4 != 2) {
                t69 = t4;
                if (t4 == 3) {
                    (((struct o110_uint *)(a4))->v) = 0xD98EBC0;
                    (((struct o114_float *)(a4))->v) = 0.0f;
                    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
                    (((struct o108_float *)(a4))->v) = 0.0f;
                    (((struct o10C_float *)(a4))->v) = 5.0f;
                    (((struct o149_uchar *)(a4))->v) = (((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9) | 0x4);
                    (((struct o124_uint *)(a4))->v) = 0xC158368;
                    (((struct o128_uint *)(a4))->v) = 0xC158370;
                    return 0x128;
                }
            } else {
                t14 = nlLength(0xC22C7D8, (a4 + 0x4));
                if (50.0f > t14) {
                    if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                        (((struct o110_uint *)(a4))->v) = (*(int *)(((int)stk + 16)));
                    } else {
                        (((struct o110_uint *)(a4))->v) = (*(int *)(((int)stk + 12)));
                    }
                    t32 = 0x0;
                } else {
                    t32 = (int)((int)t3 % (int)(*(int *)(((int)stk + 4))));
                    if (((*(signed char *)((a4 + 0x14B))) & 4) != 0) {
                        (((struct o110_uint *)(a4))->v) = (*(int *)((((t32 << 2) + (((int)stk + 0) + 0x38)) + 0x0)));
                    } else {
                        (((struct o110_uint *)(a4))->v) = (*(int *)((((t32 << 2) + (((int)stk + 0) + 0x24)) + 0x0)));
                    }
                }
                (((struct o114_float *)(a4))->v) = (*(float *)((((t32 << 2) + (((int)stk + 0) + 0x14)) + 0x0)));
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x80);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 10.0f;
                (((struct o149_uchar *)(a4))->v) = (((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9) | 0x4);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
                return (Chat_DamnIt(a4));
            }
        } else {
            (((struct o38_float *)(a4))->v) = 0.0f;
            (((struct o124_uint *)(a4))->v) = 0xC158368;
            (((struct o128_uint *)(a4))->v) = 0xC158370;
            t46 = (((struct o140_int *)(a4))->v);
            t69 = t46;
            if (t46 != -1) {
                return (FUN_0c04dc1c(a4));
            }
        }
    } else {
        if ((((*(signed char *)0xC2A7507) & 2) == 0) && (t57 = (((struct o140_int *)(a4))->v), (int)t57 >= 0)) {
            (((struct o110_uint *)(a4))->v) = (*(int *)((((((int)((unsigned int)t3 % (unsigned int)0x3)) << 2) + (((int)stk + 0) + 0x74)) + 0x0)));
        } else {
            t60 = (int)((unsigned int)t3 % (unsigned int)0x5);
            t62 = (((int)stk + 0) + 0x4C);
            if (((*(signed char *)((a4 + 0x14B))) & 16) != 0) {
                t62 = (((int)stk + 0) + 0x60);
            }
            (((struct o110_uint *)(a4))->v) = (*(int *)((((t60 << 2) + t62) + 0x0)));
        }
        (((struct o114_float *)(a4))->v) = 0.0f;
        (((struct o10C_float *)(a4))->v) = 15.0f;
        (((struct o149_uchar *)(a4))->v) = (((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9) | 0x4);
        (((struct o124_uint *)(a4))->v) = 0xC158368;
        (((struct o128_uint *)(a4))->v) = 0xC158370;
        return 0x128;
    }
    return t69;
}

int FUN_0c047c18(void)
{
    register float u0;
    int t1;
    int t2;
    register int t0;

    t2 = (((struct o4_int *)0xC2A627C)->v);
    if (t2 == 0) {
    } else {
        if (t2 == 6) {
        } else {
            if (((((struct o4_int *)0xC2A6080)->v)) == 8) {
                t2 = (*(int *)(((((((struct o0_int *)0xC2A6080)->v)) << 2) + 0xC19A2CC)));
            } else {
                t2 = (*(int *)(((((((struct o0_int *)0xC2A6080)->v)) << 2) + 0xC19A2A4)));
            }
            (((struct o0_uint *)0xC2A5574)->v) = t2;
            t2 = (((struct o4_int *)0xC2A627C)->v);
            if ((t2 != 1) && (t2 != 5)) {
                (((struct o34_uint *)0xC2A5574)->v) = 0xE;
                (((struct o1C_float *)0xC2A5574)->v) = 0.0f;
                if (((((struct o8_int *)0xC2A6080)->v)) == 0) {
                    u0 = ((float)((((struct o14_int *)0xC2A6080)->v)) * 0.25f);
                    (((struct o24_float *)0xC2A5574)->v) = (1.0f - u0);
                    (((struct o14_float *)0xC2A5574)->v) = (1.0f - u0);
                } else {
                    (((struct o24_float *)0xC2A5574)->v) = 1.0f;
                    (((struct o14_float *)0xC2A5574)->v) = 1.0f;
                }
                (((struct o4_float *)0xC2A5574)->v) = 564.0f;
                (((struct o8_float *)0xC2A5574)->v) = 264.0f;
            } else {
                (((struct o34_uint *)0xC2A5574)->v) = 0x6;
                u0 = (((((struct o0_float *)0xC2A627C)->v)) * 0.5f);
                (((struct o1C_float *)0xC2A5574)->v) = (1.0f - u0);
                (((struct o24_float *)0xC2A5574)->v) = 1.0f;
                (((struct o14_float *)0xC2A5574)->v) = (((((struct o0_float *)0xC2A627C)->v)) * 0.5f);
                (((struct o4_float *)0xC2A5574)->v) = 564.0f;
                (((struct o8_float *)0xC2A5574)->v) = 200.0f;
            }
            (((struct o28_uint *)0xC2A5574)->v) = 0x0;
            nlSprPut(0xC2A5574);
            if ((((((struct o4_int *)0xC2A627C)->v)) != 1) && ((t0 = (((struct o4_int *)0xC2A627C)->v), t0 != 5) && (t1 = (((struct o8_int *)0xC2A6080)->v), t1 == 0))) {
                (((struct o8_float *)0xC2A5574)->v) = (((((struct o8_float *)0xC2A5574)->v)) - 64.0f);
                if (((((struct o4_int *)0xC2A6080)->v)) == 8) {
                    t0 = (((int)((int)(((((struct o0_int *)0xC2A6080)->v)) + 0x1) % (int)0xA)) << 2);
                    t1 = 0xC19A2CC;
                } else {
                    t0 = (((int)((int)(((((struct o0_int *)0xC2A6080)->v)) + 0x1) % (int)0xA)) << 2);
                    t1 = 0xC19A2A4;
                }
                (((struct o0_uint *)0xC2A5574)->v) = (*(int *)((t1 + t0)));
                (((struct o34_uint *)0xC2A5574)->v) = 0x6;
                (((struct o14_float *)0xC2A5574)->v) = ((float)((((struct o14_int *)0xC2A6080)->v)) * 0.25f);
                u0 = ((float)((((struct o14_int *)0xC2A6080)->v)) * 0.25f);
                (((struct o1C_float *)0xC2A5574)->v) = (1.0f - u0);
                (((struct o24_float *)0xC2A5574)->v) = 1.0f;
                nlSprPut(0xC2A5574);
            }
        }
    }
    (((struct o0_uint *)0xC2A5574)->v) = 0x50;
    (((struct o4_float *)0xC2A5574)->v) = ((((struct o0_float *)0xC047ECC)->v));
    u0 = ((((struct o4_float *)0xC047ECC)->v));
    u0 = u0 + ((((struct o8_float *)0xC047ECC)->v)) * ((((struct o0_float *)0xC2A627C)->v));
    (((struct o8_float *)0xC2A5574)->v) = u0;
    (((struct oC_float *)0xC2A5574)->v) = ((((struct oC_float *)0xC047ECC)->v));
    (((struct o10_float *)0xC2A5574)->v) = ((((struct o10_float *)0xC047ECC)->v));
    (((struct o14_float *)0xC2A5574)->v) = (((((struct o0_float *)0xC2A627C)->v)) * (1.0f + 1.0f));
    u0 = (((((struct o0_float *)0xC2A627C)->v)) * 0.5f);
    (((struct o1C_float *)0xC2A5574)->v) = (1.0f - u0);
    (((struct o24_float *)0xC2A5574)->v) = 1.0f;
    (((struct o2C_float *)0xC2A5574)->v) = ((((struct o14_float *)0xC047ECC)->v));
    (((struct o34_uint *)0xC2A5574)->v) = 0x200E;
    (((struct o28_uint *)0xC2A5574)->v) = 0x0;
    if (!(((((struct o18_float *)0xC047ECC)->v)) > ((((struct o0_float *)0xC2A627C)->v)))) {
        nlSprPut(0xC2A5574);
    }
    (((struct o8_float *)0xC2A5574)->v) = 200.0f;
    (((struct o14_float *)0xC2A5574)->v) = (((((struct o0_float *)0xC2A627C)->v)) * ((((struct o1C_float *)0xC047ECC)->v)));
    u0 = (((struct o20_float *)0xC047ECC)->v);
    if (((((struct o14_float *)0xC2A5574)->v)) > u0) {
        (((struct o14_float *)0xC2A5574)->v) = u0;
    }
    (((struct o28_uint *)0xC2A5574)->v) = 0x8000;
    t0 = nlSprPut(0xC2A5574);
    (((struct o28_uint *)0xC2A5574)->v) = 0x0;
    return t0;
}

int FUN_0c051824(void)
{
    int stk[38];
    register int t36;
    register int t2;
    register float u8;
    register float u10;
    register float u12;
    register float u14;
    register int t50;
    register int t52;

    SetCameraMode(0x1);
    nlPushMatrix(0xC22C814);
    t2 = (((struct o2C_int *)0xC2A785C)->v);
    t36 = 0;
    if ((int)t2 <= (int)0x7) {
        t36 = 1;
    } else {
        if ((int)((((struct o2C_int *)0xC2A785C)->v)) >= (int)0x50) {
            t36 = 1;
        } else {
            { struct mv6 { int w[6]; }; *(struct mv6 *)((((int)stk + 0) + 0x50)) = *(struct mv6 *)(0xC1580DC); }
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x44)) = *(struct mv3 *)(0xC1580F4); }
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x38)) = *(struct mv3 *)(0xC158100); }
            if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) == 0) {
                u8 = ((((struct o50_float *)(((int)stk + 0)))->v));
                u8 *= -1.0f;
                (((struct o50_float *)(((int)stk + 0)))->v) = u8;
                u10 = ((((struct oC_float *)((((int)stk + 0) + 0x50)))->v));
                u10 *= -1.0f;
                (((struct oC_float *)((((int)stk + 0) + 0x50)))->v) = u10;
                u12 = (*(float *)(((int)stk + 68)));
                u12 *= -1.0f;
                *(float *)(((int)stk + 68)) = u12;
                u14 = (*(float *)(((int)stk + 56)));
                u14 *= -1.0f;
                *(float *)(((int)stk + 56)) = u14;
            }
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x8)) = *(struct mv3 *)(0xC2A7864); }
            *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 0) + 0x8) + 0x24);
            nlCalcPoint((((int)stk + 0) + 0x44), ((((int)stk + 0) + 0x8) + 0x24));
            nlCalcVector((((int)stk + 0) + 0x50), (((int)stk + 0) + 0x74));
            nlAddVector3op(((((int)stk + 0) + 0x8) + 0xC), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x74));
            nlCalcVector(((((int)stk + 0) + 0x50) + 0xC), (((int)stk + 0) + 0x74));
            nlAddVector3op(((((int)stk + 0) + 0x8) + 0x18), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x74));
            Bezier((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x74), ((float)(((((struct o2C_int *)0xC2A785C)->v)) - 7) / 72.0f));
            nlSubVector3op((((int)stk + 0) + 0x68), (((int)stk + 0) + 0x74), 0xC22D790);
            nlGetAverageVector(0xC22D790, (((int)stk + 0) + 0x68), (0x8C + ((int)stk + 0)), 1.0f, 0.299999982f);
            camSetEye((0x8C + ((int)stk + 0)), 0x1);
            nlCalcPoint((((int)stk + 0) + 0x38), (((int)stk + 0) + 0x74));
            nlSubVector3op((((int)stk + 0) + 0x68), (((int)stk + 0) + 0x74), 0xC22D79C);
            nlGetAverageVector(0xC22D79C, (((int)stk + 0) + 0x68), (0x80 + ((int)stk + 0)), 1.0f, 0.049999997f);
            camSetTarget((0x80 + ((int)stk + 0)), 0x1);
        }
    }
    if (t36) {
        if ((int)t2 > (int)0x6E) {
            nlSubVector3op((((int)stk + 0) + 0x74), 0xC2A7864, 0xC22D790);
            nlGetAverageVector(0xC22D790, (((int)stk + 0) + 0x74), (0x8C + ((int)stk + 0)), 1.0f, 0.049999997f);
            camSetEye((0x8C + ((int)stk + 0)), 0x1);
            nlSubVector3op((((int)stk + 0) + 0x74), 0xC2A7870, 0xC22D79C);
            nlGetAverageVector(0xC22D79C, (((int)stk + 0) + 0x74), (0x80 + ((int)stk + 0)), 1.0f, 0.049999997f);
            camSetTarget((0x80 + ((int)stk + 0)), 0x1);
        }
    }
    nlPopMatrix(0x1);
    t50 = *(int *)0xC2A78A0;
    t52 = t50;
    if ((t50 & 2) == 0) {
        return (camRestore());
    }
    return t52;
}

int FUN_0c04b9a4(int a4)
{
    int stk[2];
    register int t33;
    register int t5;
    register int t2;
    register int t3;
    register int t32;
    register int t1;
    register int t4;
    register float u66;
    register int t92;
    register int t37;
    register float u43;
    register float u46;
    register float u47;
    register float u68;

    t1 = (int)((int)(((((struct o0_int *)0xC2A71CC)->v)) + 0x1) % (int)0x4);
    (((struct o0_uint *)0xC2A71CC)->v) = t1;
    if (t1 == 0) {
        *(unsigned int *)(((int)stk + 0)) = 0xC2A7270;
        *(unsigned int *)(((int)stk + 4)) = 0xC19A3C8;
        t2 = t1;
        t3 = 0x0;
        t4 = 0xC2A7270;
        t5 = 0x0;
        for (;;) {
            if ((int)(*(int *)((0xC2A7230 + (t3 << 2)))) > 0) {
                *(unsigned int *)((0xC2A7230 + t5)) = ((*(int *)((0xC2A7230 + t5))) - 1);
                *(unsigned int *)(((t5 + 0xC2A7250) + 0x0)) = ((int)((int)((*(int *)(((t5 + 0xC2A7250) + 0x0))) + 0x1) % (int)0xA));
            } else {
                if ((*(int *)((t4 + 0x0))) == 0) {
                    Sound_Request(0x1105A9, 0x0);
                    t2 = (*(int *)(((int)stk + 4)));
                    *(unsigned int *)((t2 + 0x0)) = ((*(int *)((t2 + 0x0))) + 0x1);
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0x0)) = 0x1;
                }
            }
            t3 = (t3 + 0x1);
            t4 = (t4 + 0x4);
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x4);
            t5 = (t5 + 0x4);
            if ((int)t3 >= (int)0x8) {
                break;
            }
        }
        t32 = t3;
    }
    t33 = 0x0;
    for (;;) {
        if ((int)t33 >= (int)0x5) {
            t32 = 0xFFFFFFFC;
        }
        if ((int)t33 <= (int)0x4) {
            t32 = 0x10;
        }
        if ((int)t33 <= (int)0x1) {
            t32 = 0x20;
        }
        t37 = Result_Check_Digit_Disp(t33);
        if (t37 != 1) {
        } else {
            *(unsigned int *)(((int)stk + 0)) = (t33 << 2);
            (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)((((*(int *)((0xC2A7250 + (t33 << 2)))) << 2) + 0xC19A3F8)));
            (((struct o34_uint *)0xC2A72F0)->v) = 0x200E;
            (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
            if ((*(int *)(((*(int *)(((int)stk + 0))) + 0xC2A7270))) == 0) {
                u43 = ((float)((((struct o0_int *)0xC2A71CC)->v)) * 0.25f);
                (((struct o24_float *)0xC2A72F0)->v) = (1.0f - u43);
                u46 = ((float)((((struct o0_int *)0xC2A71CC)->v)) * 0.25f);
                u47 = (((((struct o1C_float *)0xC2A7290)->v)) - u46);
                (((struct o14_float *)0xC2A72F0)->v) = (u47 + 1.0f);
            } else {
                (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
                (((struct o14_float *)0xC2A72F0)->v) = 1.0f;
            }
            (((struct o4_float *)0xC2A72F0)->v) = (float)(((((((0x7 - t33) << 2) << 2) + (0x7 - t33)) << 1) + t32) + 0x7A);
            (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct oC_int *)0xC2A7290)->v)) + 0xF8);
            (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
            nlSprPut(0xC2A72F0);
            if ((*(int *)(((*(int *)(((int)stk + 0))) + 0xC2A7270))) == 0) {
                (((struct o8_float *)0xC2A72F0)->v) = (((((struct o8_float *)0xC2A72F0)->v)) - (float)(((((struct oC_int *)0xC2A7290)->v)) + 0x40));
                (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)((0xC19A3F8 + (((int)((int)((*(int *)((0xC2A7250 + (*(int *)(((int)stk + 0)))))) + 0x1) % (int)0xA)) << 2))));
                (((struct o34_uint *)0xC2A72F0)->v) = 0x2006;
                u66 = ((((struct o1C_float *)0xC2A7290)->v));
                u66 = u66 + 0.25f * (float)((((struct o0_int *)0xC2A71CC)->v));
                (((struct o14_float *)0xC2A72F0)->v) = u66;
                u68 = ((float)((((struct o0_int *)0xC2A71CC)->v)) * 0.25f);
                (((struct o1C_float *)0xC2A72F0)->v) = (1.0f - u68);
                (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
                nlSprPut(0xC2A72F0);
            }
        }
        t33 = (t33 + 0x1);
        if ((int)t33 < (int)0x8) continue;
        break;
    }
    t92 = 0xC2A71E8;
    if ((int)((((struct o1C_int *)0xC2A71CC)->v)) < (int)((((struct o20_int *)0xC2A71CC)->v))) {
        t92 = *(int *)((0xC2A7270 + (((((struct o0_int *)0xC2A7290)->v)) << 2)));
        if (t92 == 1) {
            (((struct o0_uint *)0xC2A7290)->v) = (((((struct o0_int *)0xC2A7290)->v)) + 0x1);
        }
    }
    return t92;
}

int ExecSpark(void)
{
    int stk[5];
    register int t8;
    register int t5;
    register int t11;
    register int t9;
    register int t7;
    register int t6;
    register float u12;
    register int t4;
    register int t10;
    register int t16;
    register int t31;
    register int t88;
    register int t44;
    register int t26;
    register int t73;
    register float t24;
    register float u35;
    register int t41;
    register int t89;

    if ((int)((((struct o0_int *)0xC28EE98)->v)) < (int)0x1) {
    } else {
        nlPushUnitMatrix();
        t5 = nlMultiViewMatrix();
        *(unsigned int *)(((int)stk + 0)) = ((((struct o0_int *)0xC28EE98)->v));
        t4 = (((struct o4_int *)0xC28EE98)->v);
        *(unsigned int *)(((int)stk + 4)) = t4;
        t8 = t4;
        t11 = ((short)((short)t4 * (short)0x1C) + 0xC28E418);
        for (;;) {
            if ((*(int *)(((int)stk + 0))) != 0) {
                t6 = (*(int *)((t11 + 0x18)));
                t6 = (t6 - 1);
                *(unsigned int *)((t11 + 0x18)) = t6;
                if ((int)t6 < 0) {
                    t7 = ((((struct o0_int *)0xC28EE98)->v));
                    t7 = (t7 - 1);
                    (((struct o0_uint *)0xC28EE98)->v) = t7;
                    t7 = 0x60;
                    t16 = (((struct o4_int *)0xC28EE98)->v);
                    (((struct o4_uint *)0xC28EE98)->v) = (t16 + 0x1);
                    if ((int)(t16 + 0x1) >= (int)t7) {
                        (((struct o4_uint *)0xC28EE98)->v) = 0x0;
                    }
                    t41 = t6;
                    t44 = t10;
                } else {
                    u12 = 0.0f;
                    t10 = 0xC02E696;
                    t8 = t11;
                    t5 = (FUN_0c02e696(t8, (t11 + 0xC), u12));
                    t9 = t5;
                    t5 = (*(int *)((t9 + 0x1C)));
                    t10 = 0xC064770;
                    if (t5 == -1) {
                        t8 = t11;
                        t26 = (t11 + 0xC);
                    } else {
                        t5 = 0x18;
                        t8 = ((int)stk + 0);
                        t8 = (t8 + 0x8);
                        t5 = (nlScaleVector(t8, (t11 + 0xC), (*(float *)((t9 + t5)))));
                        t8 = t11;
                        t5 = (nlAddVector(t8, (((int)stk + 0) + 0x8)));
                        t5 = 0xC03328C;
                        u12 = (*(float *)((t5 + 0x0)));
                        t8 = t11;
                        t8 = (t8 + 0xC);
                        t24 = nlInnerProduct(t8, (t9 + 0xC));
                        t8 = ((int)stk + 0);
                        t8 = (t8 + 0x8);
                        t5 = (nlScaleVector(t8, (t9 + 0xC), (-(t24 * u12))));
                        t8 = t11;
                        t8 = (t8 + 0xC);
                        t26 = (((int)stk + 0) + 0x8);
                    }
                    t7 = 0xC064600;
                    t5 = (nlAddVector(t8, t26));
                    t7 = 0xC28EEA4;
                    t9 = (*(int *)(((int)stk + 4)));
                    t31 = *(signed char *)((t7 + 0x0));
                    t9 = (t9 << 2);
                    t6 = 0xC062D60;
                    t9 = (t9 << 2);
                    t9 = (t9 << 1);
                    t9 = (t9 + 0xC28D7F8);
                    t8 = t11;
                    t5 = (nlCalcPoint(t8, ((signed char)(((t31 << 1) + t31) << 2) + (t9 + 0x8))));
                    t5 = 0xC033298;
                    u35 = *(float *)((t5 + 0x0));
                    t5 = 0x10;
                    t8 = t11;
                    *(float *)((t11 + t5)) = ((*(float *)((t11 + t5))) - u35);
                    t5 = 0xC03329C;
                    u12 = (*(float *)((t5 + 0x0)));
                    t8 = (t8 + 0xC);
                    t5 = (nlScaleVector(t8, (t11 + 0xC), u12));
                    t5 = (*(int *)((t11 + 0x18)));
                    t8 = 0xC16E628;
                    t5 = (t5 << 2);
                    *(unsigned int *)((t9 + 0x4)) = (*(int *)((t8 + t5)));
                    t44 = 0xC064770;
                }
                t6 = t41;
                t7 = (*(int *)(((int)stk + 4)));
                t10 = t44;
                t7 = (t7 + 0x1);
                *(unsigned int *)(((int)stk + 4)) = t7;
                if ((int)t7 >= (int)0x60) {
                    t11 = 0xC28E418;
                    *(unsigned int *)(((int)stk + 4)) = 0x0;
                } else {
                    t11 = (t11 + 0x1C);
                }
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 1);
                continue;
            }
            break;
        }
        nlPopMatrix(0x1);
        if ((int)((((struct o0_int *)0xC28EE98)->v)) > 0) {
            if (((((struct o10_int *)0xC28EE98)->v)) == 0) {
                nlLineBlendFunc(0x1, 0x4);
                nlLineSetThickness((1.0f + 1.0f));
                nlLineSetDiv((*(float *)0xC0333E0));
                if (((((struct o0_int *)0xC28EE98)->v)) == 96) {
                    *(unsigned int *)0xC28E3F8 = 0x0;
                    t73 = 0xC28D7F8;
                } else {
                    *(unsigned int *)((((((((((struct o8_int *)0xC28EE98)->v)) << 2) << 2) << 1) + 0xC28D7F8) + 0x0)) = 0x0;
                    if ((int)((((struct o4_int *)0xC28EE98)->v)) > (int)((((struct o8_int *)0xC28EE98)->v))) {
                        *(unsigned int *)0xC28E3F8 = 0x0;
                        nlMultiLineTrnsl(0xC28D7F8);
                    }
                    t73 = ((((((((struct o4_int *)0xC28EE98)->v)) << 2) << 2) << 1) + 0xC28D7F8);
                }
                nlMultiLineTrnsl(t73);
            }
        } else {
            (((struct o8_uint *)0xC28EE98)->v) = 0x0;
            (((struct o4_uint *)0xC28EE98)->v) = 0x0;
            (((struct o0_uint *)0xC28EE98)->v) = 0x0;
        }
        t88 = (((struct oC_int *)0xC28EE98)->v);
        (((struct oC_uint *)0xC28EE98)->v) = (t88 ^ 0x1);
        (((struct o10_uint *)0xC28EE98)->v) = 0x0;
        return (t88 ^ 0x1);
    }
    return t89;
}

float MakeCollisionCellList(int a4, int a5)
{
    int t0;
    int t1;
    register float u0;
    register int t6;
    register float u1;
    register int t7;
    register float u2;
    register float u5;
    register int t2;
    register float u3;
    register float u8;
    register int t3;
    register float u7;
    register float u10;
    register int t4;
    register float u11;
    register int t5;
    register float u4;
    register float u6;
    register float u9;
    register float u12;

    u0 = nlFloor(((*(float *)((a4 + 0x0))) / ((((struct o20_float *)0xC288EB8)->v))));
    u1 = nlFloor((((((struct o8_float *)(a4))->v)) / ((((struct o20_float *)0xC288EB8)->v))));
    u2 = nlFloor((((*(float *)((a4 + 0x0))) + (*(float *)((a5 + 0x0)))) / ((((struct o20_float *)0xC288EB8)->v))));
    u3 = nlFloor(((((((struct o8_float *)(a4))->v)) + ((((struct o8_float *)(a5))->v))) / ((((struct o20_float *)0xC288EB8)->v))));
    t2 = (((struct o8_int *)0xC288EB8)->v);
    t3 = (((struct o14_int *)0xC288EB8)->v);
    t4 = (((struct o4_int *)0xC288EB8)->v);
    if (((int)((t3 * ((int)u1 - t2)) + ((int)u0 - t4)) >= 0) && (t0 = (((struct o1C_int *)0xC288EB8)->v), (int)((t3 * ((int)u1 - t2)) + ((int)u0 - t4)) < (int)t0)) {
        if (((int)(u2 - (float)(int)u0) == 0) && ((int)(u3 - (float)(int)u1) == 0)) {
            (((struct o0_uint *)0xC288E68)->v) = (*(int *)(((((t3 * ((int)u1 - t2)) + ((int)u0 - t4)) << 2) + ((((struct o0_int *)0xC288EB8)->v)))));
            (((struct o28_float *)0xC288E68)->v) = 3.40282347e+38f;
            u4 = (u3 - (float)(int)u1);
        } else {
            t0 = (((struct o4_int *)0xC288EB8)->v);
            u5 = (((struct o20_float *)0xC288EB8)->v);
            u6 = (-u5);
            u7 = ((float)(t0 + ((int)u0 - t4)) * u5);
            if ((int)(int)(u2 - (float)(int)u0) > 0) {
                u8 = ((float)(t0 + ((int)u0 - t4)) * u5);
                u6 = u5;
                u7 = (u8 + u5);
            }
            t0 = (((struct o8_int *)0xC288EB8)->v);
            u8 = ((float)(t0 + ((int)u1 - t2)) * u5);
            u9 = (-u5);
            if ((int)(int)(u3 - (float)(int)u1) > 0) {
                u10 = ((float)(t0 + ((int)u1 - t2)) * u5);
                u8 = (u10 + u5);
                u9 = u5;
            }
            if ((int)(u3 - (float)(int)u1) == 0) {
                t0 = 0x1;
                if ((int)(int)(u2 - (float)(int)u0) > 0) {
                } else {
                    t5 = 0x0;
                    if ((int)(int)(u2 - (float)(int)u0) < 0) {
                        t5 = 0xFFFFFFFF;
                    }
                    t0 = t5;
                }
                t5 = t0;
                t0 = (int)(u3 - (float)(int)u1);
                u10 = ((u7 - (*(float *)((a4 + 0x0)))) / (*(float *)((a5 + 0x0))));
                u11 = 3.40282347e+38f;
            } else {
                if ((int)(u2 - (float)(int)u0) == 0) {
                    t6 = 0x1;
                    if ((int)(int)(u3 - (float)(int)u1) > 0) {
                    } else {
                        t7 = 0x0;
                        if ((int)(int)(u3 - (float)(int)u1) < 0) {
                            t7 = 0xFFFFFFFF;
                        }
                        t6 = t7;
                    }
                    t7 = (int)(u2 - (float)(int)u0);
                    t0 = t6;
                    u12 = 3.40282347e+38f;
                } else {
                    t6 = 0x1;
                    if ((int)(int)(u2 - (float)(int)u0) > 0) {
                    } else {
                        t0 = 0x0;
                        if ((int)(int)(u2 - (float)(int)u0) < 0) {
                            t0 = 0xFFFFFFFF;
                        }
                        t6 = t0;
                    }
                    t0 = 0x1;
                    if ((int)(int)(u3 - (float)(int)u1) > 0) {
                    } else {
                        t0 = 0x0;
                        if ((int)(int)(u3 - (float)(int)u1) < 0) {
                            t0 = 0xFFFFFFFF;
                        }
                    }
                    t7 = t6;
                    u12 = ((u7 - (*(float *)((a4 + 0x0)))) / (*(float *)((a5 + 0x0))));
                }
                t5 = t7;
                u10 = u12;
                u11 = ((u8 - ((((struct o8_float *)(a4))->v))) / ((((struct o8_float *)(a5))->v)));
            }
            t6 = 0x0;
            t7 = ((t3 * ((int)u1 - t2)) + ((int)u0 - t4));
            t3 = ((int)u1 - t2);
            t2 = ((int)u0 - t4);
            u0 = u10;
            u2 = u11;
            u10 = u7;
            u7 = u8;
            for (;;) {
                t7 = (t7 << 2);
                *(unsigned int *)((((t6 << 2) + 0xC288E68) + 0x0)) = (*(int *)((t7 + ((((struct o0_int *)0xC288EB8)->v)))));
                if (u2 > u0) {
                    u10 = (u10 + u6);
                    u8 = u0;
                    u0 = (u10 - (*(float *)((a4 + 0x0))));
                    u0 = (u0 / (*(float *)((a5 + 0x0))));
                    t2 = (t2 + t5);
                    u11 = u8;
                } else {
                    u7 = (u7 + u9);
                    t3 = (t3 + t0);
                    u8 = u2;
                    u2 = (u7 - ((((struct o8_float *)(a4))->v)));
                    u2 = (u2 / ((((struct o8_float *)(a5))->v)));
                    u11 = u8;
                }
                if (u11 > 1.0f) {
                    break;
                }
                *(float *)((0xC288E90 + (t6 << 2))) = u11;
                t7 = ((((struct o14_int *)0xC288EB8)->v));
                t7 = (t7 * t3);
                t7 = (t7 + t2);
                if (((int)t7 >= 0) && (t1 = (((struct o1C_int *)0xC288EB8)->v), (int)t7 < (int)t1)) {
                    t6 = (t6 + 0x1);
                    if ((int)t6 >= (int)0xA) {
                        *(float *)((0xC288E90 + ((t6 - 1) << 2))) = 3.40282347e+38f;
                        return u5;
                    }
                    continue;
                }
                *(unsigned int *)(((t6 << 2) + 0xC288E68)) = 0x0;
                *(float *)((0xC288E90 + ((t6 - 1) << 2))) = 3.40282347e+38f;
                *(float *)((0xC288E90 + ((t6 - 1) << 2))) = 3.40282347e+38f;
                return u5;
            }
            *(float *)((0xC288E90 + (t6 << 2))) = 3.40282347e+38f;
            *(float *)((0xC288E90 + ((t6 - 1) << 2))) = 3.40282347e+38f;
            u4 = u5;
        }
        u0 = u4;
    } else {
        (((struct o0_uint *)0xC288E68)->v) = 0x0;
        u0 = (u3 - (float)(int)u1);
    }
    return u0;
}

float CheckColliWall(int a4, float f4)
{
    int stk[13];

    register float w0_0;
    register float w0_1;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_4;
    register float w0_2;
    register int v0_5;
    register int v0_3;
    register int v0_4;
    register float w0_3;
    register float w0_6;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_5;
    register int FPUL_;
    v0_1 = a4;
    w0_1 = f4;
    w0_5 = nlFloor(((*(float *)((v0_1 + 0x0))) / ((((struct o20_float *)0xC28ACB0)->v))));
    w0_6 = nlFloor((((((struct o8_float *)(v0_1))->v)) / ((((struct o20_float *)0xC28ACB0)->v))));
    v0_3 = (((struct o4_int *)0xC28ACB0)->v);
    v0_4 = (((struct o8_int *)0xC28ACB0)->v);
    v0_5 = (((struct o14_int *)0xC28ACB0)->v);
    v0_2 = (0xC28ACB4);
    v0_0 = (v0_1);
    v0_1 = (((v0_5 * ((int)w0_6 - v0_4)) + ((int)w0_5 - v0_3)));
    w0_0 = (w0_6);
    w0_3 = (w0_1);
    w0_4 = (-3.40282347e+38f);
    w0_1 = (3.40282347e+38f);
    w0_2 = (3.40282347e+38f);
    FPUL_ = ((int)w0_6);
    if (((int)((v0_5 * ((int)w0_6 - v0_4)) + ((int)w0_5 - v0_3)) >= 0)) goto L_C030A56;
    L_C030BF8:;
    return w0_0;
    L_C030A56:;
    if (((int)v0_1 < (int)(*(int *)((v0_2 + 0x18))))) goto L_C030A60;
    goto L_C030BF8;
    L_C030A60:;
    v0_2 = (((struct o0_int *)0xC28ACB0)->v);
    v0_5 = (v0_2);
    if (((*(int *)(((v0_1 << 2) + v0_2))) != 0)) goto L_C030A72;
    goto L_C030BF8;
    L_C030A72:;
    *(unsigned int *)(((int)stk + 0)) = (v0_1 << 2);
    v0_1 = *(int *)((((((struct o0_int *)0xC28ACB0)->v)) + (v0_1 << 2)));
    *(unsigned int *)(((int)stk + 28)) = v0_0;
    *(float *)(((int)stk + 48)) = w0_3;
    v0_4 = ((((int)stk + 0) + 0x4));
    v0_7 = ((*(short *)(((*(int *)((((((struct o0_int *)0xC28ACB0)->v)) + (*(int *)(((int)stk + 0)))))) + 0x0))));
    v0_1 = ((v0_1 + 0x4));
    v0_2 = ((((int)stk + 0) + 0x14));
    v0_3 = (0xC28ACB0);
    v0_6 = ((((int)stk + 0) + 0xC));
    L_C030B0C:;
    if ((v0_7 != 0)) goto L_C030A9E;
    if ((!(w0_4 > 0.0f))) goto L_C030B74;
    w0_0 = (*(float *)((v0_0 + 0x0)));
    w0_0 = w0_0 + w0_4 * (*(float *)((v0_2 + 0x0)));
    *(float *)((v0_0 + 0x0)) = w0_0;
    w0_1 = ((((struct o8_float *)(v0_0))->v));
    w0_1 = w0_1 + w0_4 * ((((struct o4_float *)(v0_2))->v));
    (((struct o8_float *)(v0_0))->v) = w0_1;
    w0_0 = (w0_4);
    w0_4 = (w0_1);
    L_C030BB6:;
    v0_2 = *(short *)(((*(int *)(((*(int *)((v0_3 + 0x0))) + (*(int *)(((int)stk + 0)))))) + 0x2));
    v0_5 = (v0_2);
    v0_2 = (v0_2);
    L_C030BF4:;
    if ((v0_2 != 0)) goto L_C030BC2;
    goto L_C030BF8;
    L_C030BC2:;
    v0_3 = CheckColliWallPole((((int)stk + 0) + 0x1C), (*(int *)((v0_1 + 0x0))));
    v0_5 = (v0_3);
    v0_1 = ((v0_1 + 0x4));
    if ((v0_3 == 0)) goto L_C030BF2;
    w0_0 = (*(float *)((v0_0 + 0x0)));
    w0_0 = w0_0 + (*(float *)(((int)stk + 40))) * (*(float *)(((int)stk + 32)));
    *(float *)((v0_0 + 0x0)) = w0_0;
    w0_0 = (((struct o28_float *)(((int)stk + 0)))->v);
    w0_1 = ((((struct o8_float *)(v0_0))->v));
    w0_1 = w0_1 + w0_0 * ((((struct o24_float *)(((int)stk + 0)))->v));
    (((struct o8_float *)(v0_0))->v) = w0_1;
    v0_5 = (0x8);
    w0_0 = (w0_0);
    goto L_C030BF8;
    L_C030BF2:;
    v0_2 = ((v0_2 - 1));
    goto L_C030BF4;
    L_C030B74:;
    w0_4 = ((w0_3 * (1.0f + 1.0f)));
    if ((!((w0_3 * (1.0f + 1.0f)) > w0_2))) goto L_C030B9A;
    w0_0 = (*(float *)((v0_0 + 0x0)));
    w0_0 = w0_0 + w0_2 * (*(float *)((v0_6 + 0x0)));
    *(float *)((v0_0 + 0x0)) = w0_0;
    w0_1 = (((struct o4_float *)(v0_6))->v);
    w0_0 = ((((struct o8_float *)(v0_0))->v));
    w0_0 = w0_0 + w0_2 * w0_1;
    (((struct o8_float *)(v0_0))->v) = w0_0;
    w0_0 = (w0_2);
    w0_4 = (w0_1);
    goto L_C030BB6;
    L_C030B9A:;
    if ((!(w0_3 > w0_1))) goto L_C030BB6;
    w0_0 = (*(float *)((v0_0 + 0x0)));
    w0_0 = w0_0 + w0_1 * (*(float *)((v0_4 + 0x0)));
    *(float *)((v0_0 + 0x0)) = w0_0;
    w0_2 = (((struct o4_float *)(v0_4))->v);
    w0_0 = ((((struct o8_float *)(v0_0))->v));
    w0_0 = w0_0 + w0_1 * w0_2;
    (((struct o8_float *)(v0_0))->v) = w0_0;
    w0_0 = (w0_1);
    w0_4 = (w0_2);
    goto L_C030BB6;
    L_C030A9E:;
    v0_8 = CheckColliWallSegment((((int)stk + 0) + 0x1C), (*(int *)((v0_1 + 0x0))));
    v0_5 = (v0_8);
    v0_1 = ((v0_1 + 0x4));
    if ((v0_8 == 1)) goto L_C030AB2;
    if (!((v0_5 == 2))) goto L_C030B0A;
    if ((!(w0_1 > (*(float *)(((int)stk + 40)))))) goto L_C030B0A;
    w0_1 = *(float *)(((int)stk + 40));
    { struct mv2 { int w[2]; }; *(struct mv2 *)(v0_4) = *(struct mv2 *)((((int)stk + 0) + 0x20)); }
    w0_1 = (w0_1);
    goto L_C030B0A;
    L_C030B0A:;
    v0_7 = ((v0_7 - 1));
    goto L_C030B0C;
    L_C030AB2:;
    if ((!((*(float *)(((int)stk + 40))) > w0_3))) goto L_C030AD6;
    if ((!(w0_2 > (*(float *)(((int)stk + 40)))))) goto L_C030B0A;
    w0_2 = *(float *)(((int)stk + 40));
    { struct mv2 { int w[2]; }; *(struct mv2 *)(v0_6) = *(struct mv2 *)((((int)stk + 0) + 0x20)); }
    w0_2 = (w0_2);
    goto L_C030B0A;
    L_C030AD6:;
    if ((!((*(float *)(((int)stk + 40))) > w0_4))) goto L_C030B0A;
    w0_4 = *(float *)(((int)stk + 40));
    { struct mv2 { int w[2]; }; *(struct mv2 *)(v0_2) = *(struct mv2 *)((((int)stk + 0) + 0x20)); }
    w0_4 = (w0_4);
    goto L_C030B0A;
}
