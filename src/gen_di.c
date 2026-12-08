/* Straight-line functions with calls and guards (batch gen_di): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_float { char p[0x108]; float v; };
struct o108_uchar { char p[0x108]; unsigned char v; };
struct o10C_float { char p[0x10C]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_float { char p[0x120]; float v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uchar { char p[0x148]; unsigned char v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o14A_uchar { char p[0x14A]; unsigned char v; };
struct o14B_uchar { char p[0x14B]; unsigned char v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA4_uchar { char p[0xA4]; unsigned char v; };
struct oA6_ushort { char p[0xA6]; unsigned short v; };
struct oAA_uchar { char p[0xAA]; unsigned char v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF8_float { char p[0xF8]; float v; };
struct oFC_float { char p[0xFC]; float v; };
int CheckXWord(int);
int pfLocate(float, float);
int pfCleanString(void);
int FUN_0c02dc50(int, int);
int FUN_0c0355ea(void);
int getNearLineIndex(int, int, int, int, int, float);
int FUN_0c03d0de(int, int, int);
int HomingPosX(int, float, float);
int nd_SprPut(int, int, float, float);
int FcvStoreBuffer(int, int, float);
int psgSetState(int, int, int, int);
int Sound_Request(int, int);
int Voice_Request(int, int, int, int);
int nlArcTan2(int, float, float);
int nlSprPut(int);
int Psg_CheckCharaBit4(int);
int Psg_GetCharaKind(int);
int Psg_IsMotionSetA(int);
int ResetFadeColor(void);
int Voice_ShutUp(int);
int extRand(void);
int nlObjPutSetFadeColor(float, float, float);
int num2char(int);
int pfPuts(int);
int FUN_0c039440(int a4);
int FUN_0c0356ec(void);
void FUN_0c04587c(int a4);
int Psg_Init(int a4, int a5, int a6);
int Result_Customer_Count_Put(void);
int Result_Rank_Put(void);

int FUN_0c039440(int a4)
{
    int stk[4];
    register int t49;
    register int t14;
    register int t18;
    register int t57;
    register int t58;
    register int t61;
    register float u30;
    register int t51;
    register int t52;
    register float u47;

    (((struct o90_float *)(a4))->v) = (((((struct o90_float *)(a4))->v)) + 1.0f);
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x98 + a4)) = *(struct mv3 *)(0xC0A1EB8); }
    (((struct oA4_uchar *)(a4))->v) = (*(signed char *)0xC0A1EC4);
    *(unsigned char *)(((0xA4 + a4) + 0x1)) = (*(signed char *)0xC0A1EC5);
    *(unsigned char *)(((0xA4 + a4) + 0x2)) = (*(signed char *)0xC0A1EC6);
    *(unsigned char *)(((0xA4 + a4) + 0x3)) = (*(signed char *)0xC0A1EC7);
    *(unsigned char *)(((0xA4 + a4) + 0x4)) = (*(signed char *)0xC0A1EC8);
    *(unsigned char *)(((0xA4 + a4) + 0x5)) = (*(signed char *)0xC0A1EC9);
    (((struct oAA_uchar *)(a4))->v) = (*(signed char *)0xC0A1EC4);
    *(unsigned char *)(((0xAA + a4) + 0x1)) = (*(signed char *)0xC0A1EC5);
    *(unsigned char *)(((0xAA + a4) + 0x2)) = (*(signed char *)0xC0A1EC6);
    *(unsigned char *)(((0xAA + a4) + 0x3)) = (*(signed char *)0xC0A1EC7);
    *(unsigned char *)(((0xAA + a4) + 0x4)) = (*(signed char *)0xC0A1EC8);
    *(unsigned char *)(((0xAA + a4) + 0x5)) = (*(signed char *)0xC0A1EC9);
    t14 = *(int *)((((((((struct o78_int *)(a4))->v)) * 0xA8) + 0xC0A0A08) + 0x0));
    (((struct oB0_float *)(a4))->v) = (((((struct o14_float *)(t14))->v)) + ((((struct o10_float *)(t14))->v)));
    t18 = (((struct o9C_int *)(((((((struct o78_int *)(a4))->v)) * 0xA8) + 0xC0A0A08)))->v);
    *(unsigned int *)(((int)stk + 12)) = t18;
    if (t18 != 0) {
        (((struct o7C_uint *)(a4))->v) = (*(int *)(((*(int *)(((int)stk + 12))) + (((extRand()) & 0x1F) << 2))));
    } else {
        (((struct o7C_uint *)(a4))->v) = 0xFFFFFFFF;
    }
    u30 = (((struct o94_float *)((0xC0A0A08 + (((((struct o78_int *)(a4))->v)) * 0xA8))))->v);
    (((struct oB4_float *)(a4))->v) = u30;
    (((struct oB8_float *)(a4))->v) = 0.0f;
    (((struct oBC_uint *)(a4))->v) = 0x1;
    (((struct oC0_uint *)(a4))->v) = 0x0;
    (((struct oC4_float *)(a4))->v) = 0.0f;
    (((struct oC8_float *)(a4))->v) = 0.0f;
    (((struct oCC_float *)(a4))->v) = 0.0f;
    (((struct oD0_float *)(a4))->v) = 0.0f;
    (((struct oDC_uint *)(a4))->v) = 0x0;
    (((struct oF8_float *)(a4))->v) = 0.0f;
    (((struct oFC_float *)(a4))->v) = 0.0f;
    (((struct o100_float *)(a4))->v) = 0.0f;
    (((struct o104_float *)(a4))->v) = 0.0f;
    (((struct o108_uchar *)(a4))->v) = (*(signed char *)0xC0A1EC4);
    *(unsigned char *)(((0x108 + a4) + 0x1)) = (*(signed char *)0xC0A1EC5);
    *(unsigned char *)(((0x108 + a4) + 0x2)) = (*(signed char *)0xC0A1EC6);
    *(unsigned char *)(((0x108 + a4) + 0x3)) = (*(signed char *)0xC0A1EC7);
    *(unsigned char *)(((0x108 + a4) + 0x4)) = (*(signed char *)0xC0A1EC8);
    *(unsigned char *)(((0x108 + a4) + 0x5)) = (*(signed char *)0xC0A1EC9);
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0xEC + a4)) = *(struct mv3 *)(0xC0A1EB8); }
    (((struct oF0_float *)(a4))->v) = 1.0f;
    (((struct o110_uint *)(a4))->v) = 0x0;
    (((struct o114_uint *)(a4))->v) = 0x0;
    (((struct o118_uint *)(a4))->v) = 0x0;
    (((struct o11C_uint *)(a4))->v) = 0x0;
    (((struct o120_uint *)(a4))->v) = 0x0;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0xD;
    (((struct o124_uint *)(a4))->v) = 0x0;
    if (((((struct o78_int *)(a4))->v)) == 10) {
        (((struct o128_uint *)(a4))->v) = (*(int *)((0xC170D90 + (((int)((int)(extRand()) % (int)0x4)) << 2))));
    } else {
        (((struct o128_uint *)(a4))->v) = 0x0;
        u47 = 0.0f;
    }
    t49 = (((struct o80_int *)(a4))->v);
    t51 = *(int *)((((((t49 << 1) + t49) << 2) + 0xC14640C) + 0x4));
    t52 = *(int *)((((((t49 << 1) + t49) << 2) + 0xC14640C) + 0x0));
    getNearLineIndex(0x0, t52, t51, (0xD4 + a4), (0x8C + a4), u47);
    *(unsigned int *)(((int)stk + 8)) = ((((struct o80_int *)(a4))->v));
    *(unsigned int *)(((int)stk + 4)) = (((((struct oD4_int *)(a4))->v)) + 0x3);
    FUN_0c03d0de((((int)stk + 0) + 0x8), (((int)stk + 0) + 0x4), 0x0);
    t57 = *(int *)(((int)stk + 8));
    t58 = *(int *)(((int)stk + 4));
    t61 = *(int *)(((((t57 << 1) + t57) << 2) + 0xC14640C));
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0xE0 + a4)) = *(struct mv3 *)(((((t58 << 1) + t58) << 2) + t61)); }
    (((struct oA6_ushort *)(a4))->v) = (nlArcTan2(t61, (((((struct oE0_float *)(a4))->v)) - ((((struct o8C_float *)(a4))->v))), (((((struct oE8_float *)(a4))->v)) - ((((struct o94_float *)(a4))->v)))));
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x5C)) = *(struct mv3 *)(0xC0A1EB8); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x44)) = *(struct mv3 *)(0xC0A1EB8); }
    (((struct o40_uint *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = (a4 + 0x44);
    return 0x40;
}

int FUN_0c0356ec(void)
{
    int t0;
    int t1;
    int t3;
    register int t5;
    register int t4;
    register int t6;
    register int t7;

    FUN_0c0355ea();
    t4 = (((struct o24_int *)0xC29FA08)->v);
    (((struct o24_uint *)0xC29FA08)->v) = (t4 - 1);
    if ((int)(t4 - 1) <= 0) {
        (((struct o24_uint *)0xC29FA08)->v) = 0x0;
        (((struct o14_uint *)0xC29FA08)->v) = 0x0;
        (((struct o10_uint *)0xC29FA08)->v) = 0x0;
    }
    pfLocate(560.0f, 420.0f);
    pfCleanString();
    FUN_0c02dc50(((int)((int)((((struct o24_int *)0xC29FA08)->v)) / (int)0x3C)), 0x0);
    t4 = pfPuts((*(int *)0xC097028));
    if (((((struct o8_int *)0xC29FA08)->v)) == 0) {
        if (((((struct o10_int *)0xC29FA08)->v)) != 0) {
            if (((((struct o0_int *)0xC29FA08)->v)) == 44) {
                (((struct o24_uint *)0xC29FA08)->v) = 0x0;
            } else {
                if (((((struct o0_int *)0xC29FA08)->v)) == 43) {
                    t5 = (((struct o28_int *)0xC29FA08)->v);
                    (((struct o28_uint *)0xC29FA08)->v) = (t5 - 1);
                    if ((int)(t5 - 1) < 0) {
                        (((struct o28_uint *)0xC29FA08)->v) = 0x0;
                    }
                    *(unsigned char *)((0xC29FA38 + ((((struct o28_int *)0xC29FA08)->v)))) = 0x0;
                } else {
                    t5 = (((struct o28_int *)0xC29FA08)->v);
                    (((struct o28_uint *)0xC29FA08)->v) = (t5 + 0x1);
                    *(unsigned char *)(((((t5 + 0x1) - 1) + 0xC29FA38) + 0x0)) = (num2char(((((struct o0_int *)0xC29FA08)->v))));
                    if ((int)((((struct o28_int *)0xC29FA08)->v)) >= (int)0x3) {
                        (((struct oC_uint *)0xC29FA08)->v) = 0x1;
                        (((struct o8_uint *)0xC29FA08)->v) = 0x1;
                    }
                }
            }
            t5 = Sound_Request(0x1805A9, 0x0);
            (((struct o2C_uint *)0xC29FA08)->v) = 0xC03592C;
            t6 = t5;
        } else {
            t5 = (((struct o14_int *)0xC29FA08)->v);
            t7 = t4;
            if ((int)t5 > 0) {
                if (((int)((((struct o28_int *)0xC29FA08)->v)) >= (int)0x3) && (t0 = (((struct o0_int *)0xC29FA08)->v), t0 == 44)) {
                    t4 = t0;
                } else {
                    (((struct o8_uint *)0xC29FA08)->v) = (-t5);
                    (((struct o4_uint *)0xC29FA08)->v) = 0x10;
                    (((struct o0_uint *)0xC29FA08)->v) = (((((struct o0_int *)0xC29FA08)->v)) + 0x1);
                    t4 = (Sound_Request(0x1605A9, 0x0));
                }
                t7 = t4;
            }
            t0 = (((struct o14_int *)0xC29FA08)->v);
            t4 = t7;
            if ((int)t0 < 0) {
                if (((int)((((struct o28_int *)0xC29FA08)->v)) >= (int)0x3) && (t1 = (((struct o0_int *)0xC29FA08)->v), t1 == 43)) {
                    t5 = t1;
                } else {
                    (((struct o8_uint *)0xC29FA08)->v) = (-t0);
                    t5 = (Sound_Request(0x1605A9, 0x0));
                }
                t4 = t5;
            }
            t6 = t4;
        }
        t0 = t6;
    } else {
        if (((((struct oC_int *)0xC29FA08)->v)) != 0) {
            t1 = (((struct o0_int *)0xC29FA08)->v);
            (((struct o0_uint *)0xC29FA08)->v) = (t1 + 0x1);
            if ((t1 + 0x1) == 44) {
                (((struct oC_uint *)0xC29FA08)->v) = 0x0;
                (((struct o8_uint *)0xC29FA08)->v) = 0x0;
            }
            t1 = (Sound_Request(0x1605A9, 0x0));
        } else {
            t4 = (((struct o4_int *)0xC29FA08)->v);
            t5 = (((struct o8_int *)0xC29FA08)->v);
            (((struct o4_uint *)0xC29FA08)->v) = (t4 + t5);
            if (((int)(t4 + t5) > 0) && (t1 = (((struct o4_int *)0xC29FA08)->v), (int)t1 < (int)0x10)) {
            } else {
                (((struct o4_uint *)0xC29FA08)->v) = 0x0;
                if ((int)((((struct o8_int *)0xC29FA08)->v)) > 0) {
                    (((struct o0_uint *)0xC29FA08)->v) = (((((struct o0_int *)0xC29FA08)->v)) - 1);
                }
                (((struct o8_uint *)0xC29FA08)->v) = 0x0;
            }
            t1 = (int)((unsigned int)(((((struct o0_int *)0xC29FA08)->v)) + 0x2D) % (unsigned int)0x2D);
            (((struct o0_uint *)0xC29FA08)->v) = t1;
        }
        t0 = t1;
    }
    t1 = t0;
    if (((int)((((struct o24_int *)0xC29FA08)->v)) <= 0) && (t3 = (((struct o8_int *)0xC29FA08)->v), t3 == 0)) {
        CheckXWord(0xC29FA38);
        Voice_ShutUp(0x0);
        t0 = Voice_Request(0xC16F564, 0x0, 0x7F, 0x0);
        (((struct o2C_uint *)0xC29FA08)->v) = 0xC0359D0;
        (((struct o24_uint *)0xC29FA08)->v) = 0xE6;
        return t0;
    }
    return t1;
}

void FUN_0c04587c(int a4)
{
    register int t0;
    register float u0;
    register float u1;

    if (((int)a4 > 0) && ((int)a4 <= (int)0x150)) {
        (((struct o0_uint *)0xC2A5D9C)->v) = (((((struct o0_int *)0xC2A5D9C)->v)) + 0x1);
        (((struct o24_uint *)0xC2A5434)->v) = 0x200A;
        if (((((struct o0_int *)0xC2A5D9C)->v)) == 1) {
            Voice_ShutUp(0x0);
            Voice_Request(0xC19A108, 0x0, 0x7F, 0x0);
        }
        t0 = (((struct o0_int *)0xC2A5D9C)->v);
        if (((int)t0 > (int)0xDD) && ((int)t0 <= (int)0xF1)) {
            nlObjPutSetFadeColor(1.0f, 0.643137217f, 0.160784304f);
            HomingPosX(0xC2A5DA0, 0.199999988f, 0.0f);
            if (!(-6.0f > ((((struct o4_float *)0xC2A5D9C)->v)))) {
                (((struct o1C_float *)0xC2A5434)->v) = 1.0f;
            } else {
                (((struct o1C_float *)0xC2A5434)->v) = 0.5f;
            }
            (((struct o18_uint *)0xC2A5434)->v) = 0x0;
            nd_SprPut(0xC2A5424, 0x128, (((((struct o4_float *)0xC2A5D9C)->v)) + 320.0f), 240.0f);
            nd_SprPut(0xC2A5424, 0x128, (320.0f - ((((struct o4_float *)0xC2A5D9C)->v))), 240.0f);
            ResetFadeColor();
    return;
        }
        if (((int)t0 > (int)0xF3) && ((int)t0 <= (int)0x107)) {
            nlObjPutSetFadeColor(1.0f, ((((struct o4_float *)0xC045ABC)->v)), ((((struct o0_float *)0xC045ABC)->v)));
            HomingPosX(0xC2A5DA4, ((((struct o10_float *)0xC045ABC)->v)), 0.0f);
            (((struct o18_uint *)0xC2A5434)->v) = 0x0;
            if (!(((((struct o1C_float *)0xC045ABC)->v)) > ((((struct o8_float *)0xC2A5D9C)->v)))) {
                (((struct o1C_float *)0xC2A5434)->v) = 1.0f;
            } else {
                (((struct o1C_float *)0xC2A5434)->v) = ((((struct o20_float *)0xC045ABC)->v));
            }
            u0 = (((struct o24_float *)0xC045ABC)->v);
            u1 = (((struct o28_float *)0xC045ABC)->v);
            nd_SprPut(0xC2A5424, 0x129, (((((struct o8_float *)0xC2A5D9C)->v)) + u0), u1);
            nd_SprPut(0xC2A5424, 0x129, (u0 - ((((struct o8_float *)0xC2A5D9C)->v))), u1);
            ResetFadeColor();
    return;
        }
        if (((int)t0 >= (int)0x10A) && ((int)t0 <= (int)0x146)) {
            (((struct o10_uint *)0xC2A5D9C)->v) = ((int)((int)(((((struct o10_int *)0xC2A5D9C)->v)) + 0x1) % (int)0x1E));
            nlObjPutSetFadeColor((*(float *)0xC045AFC), ((((struct o3C_float *)0xC045ABC)->v)), 0.0f);
            u0 = (((struct o0_float *)0xC2A5434)->v);
            (((struct o0_float *)0xC2A5434)->v) = (u0 + 0.099999994f);
            (((struct o4_float *)0xC2A5434)->v) = (u0 + 0.099999994f);
            (((struct o18_uint *)0xC2A5434)->v) = 0x0;
            if (((((struct o1C_float *)0xC2A5434)->v)) > 0.0f) {
                (((struct o1C_float *)0xC2A5434)->v) = (((((struct o1C_float *)0xC2A5434)->v)) - 0.0199999996f);
            }
            nd_SprPut(0xC2A5424, 0x127, ((((struct oC_float *)0xC2A5D9C)->v)), ((((struct o28_float *)0xC045ABC)->v)));
            ResetFadeColor();
    return;
        }
        return;
    }
}

int Psg_Init(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    *(unsigned int *)((a4 + 0x0)) = a5;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x4)) = *(struct mv3 *)(0xC158178); }
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x14)) = *(struct mv3 *)(0xC158184); }
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0xD98EBC0;
    (((struct o38_float *)(a4))->v) = 0.0f;
    (((struct o108_float *)(a4))->v) = 0.0f;
    (((struct o10C_float *)(a4))->v) = 0.0f;
    (((struct o110_uint *)(a4))->v) = 0x0;
    (((struct o114_float *)(a4))->v) = 0.0f;
    (((struct o118_uint *)(a4))->v) = 0x0;
    (((struct o11C_float *)(a4))->v) = 0.0f;
    (((struct o120_float *)(a4))->v) = 0.5f;
    (((struct o124_uint *)(a4))->v) = 0xC158368;
    (((struct o128_uint *)(a4))->v) = 0xC158370;
    (((struct o12C_uint *)(a4))->v) = 0x0;
    (((struct o130_uint *)(a4))->v) = 0x0;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((0x134 + a4)) = *(struct mv3 *)(0xC158178); }
    (((struct o140_uint *)(a4))->v) = a6;
    (((struct o144_uint *)(a4))->v) = 0x0;
    (((struct o148_uint *)(a4))->v) = ((((((struct o148_int *)(a4))->v)) & 0x1FFFFFFF) | ((unsigned int)((int)((unsigned int)(Psg_GetCharaKind(a5)) & 0x7)) << 29));
    t0 = Psg_IsMotionSetA(a4);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = 0x1;
    }
    (((struct o148_uint *)(a4))->v) = ((((((struct o148_int *)(a4))->v)) & 0xEFFFFFFF) | ((unsigned int)((int)((unsigned int)t1 & 0x1)) << 28));
    t0 = 0xD7B053C;
    if (((*(signed char *)((a4 + 0x14B))) & 16) != 0) {
        t0 = 0xD7AFDC8;
    }
    FcvStoreBuffer(t0, (a4 + 0x3C), 0.0f);
    t0 = Psg_CheckCharaBit4(a4);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = 0x1;
    }
    (((struct o148_uint *)(a4))->v) = ((((((struct o148_int *)(a4))->v)) & 0xF7FFFFFF) | ((unsigned int)((int)((unsigned int)t1 & 0x1)) << 27));
    (((struct o14B_uchar *)(a4))->v) = ((*(signed char *)(((0x14B + a4) + 0x0))) & 0xFB);
    (((struct o14B_uchar *)(a4))->v) = ((*(signed char *)(((0x14B + a4) + 0x0))) & 0xFD);
    (((struct o14B_uchar *)(a4))->v) = ((*(signed char *)(((0x14B + a4) + 0x0))) & 0xFE);
    (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) & 0x7F);
    (((struct o14A_uchar *)(a4))->v) = (((*(signed char *)(((0x14A + a4) + 0x0))) & 0x9F) | 0x60);
    (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) & 0xEF);
    (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) & 0xF3);
    (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) & 0xFD);
    (((struct o14A_uchar *)(a4))->v) = ((*(signed char *)(((0x14A + a4) + 0x0))) & 0xFE);
    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xBF);
    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xDF);
    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xEF);
    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF7);
    (((struct o149_uchar *)(a4))->v) = (((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9) | 0x4);
    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xFE);
    (((struct o148_uchar *)(a4))->v) = ((*(signed char *)(((0x148 + a4) + 0x0))) & 0x7F);
    (((struct o148_uchar *)(a4))->v) = ((*(signed char *)(((0x148 + a4) + 0x0))) & 0xBF);
    (((struct o150_uint *)(a4))->v) = 0x0;
    t0 = psgSetState(a4, 0x0, 0x0, 0x0);
    *(unsigned int *)0xC2A7C00 = 0x0;
    return t0;
}

int Result_Customer_Count_Put(void)
{
    int t0;
    register int t1;
    register int t3;
    register int t2;
    register int t4;

    t1 = 0xC04B618;
    if (((((struct o0_int *)0xC2A7294)->v)) != (*(int *)0xC22D5AC)) {
        t2 = (((struct o4_int *)0xC2A7294)->v);
        (((struct o4_uint *)0xC2A7294)->v) = (t2 + 0x1);
        t1 = (t2 + 0x1);
    }
    t2 = t1;
    if ((int)((((struct o0_int *)0xC2A71E8)->v)) <= (int)0x2A) {
    } else {
        t1 = *(int *)0xC22D5AC;
        if ((((((struct o0_int *)0xC2A7294)->v)) != t1) && (t0 = (((struct o3C_int *)0xC2A71E8)->v), t0 == 0)) {
            t0 = (((struct o4_int *)0xC2A7294)->v);
            if ((int)((((struct o0_int *)0xC2A7294)->v)) < (int)0xF) {
                if ((int)t0 >= (int)(0x10 - ((((struct o0_int *)0xC2A7294)->v)))) {
                    (((struct o0_uint *)0xC2A7294)->v) = (((((struct o0_int *)0xC2A7294)->v)) + 0x1);
                    (((struct o4_uint *)0xC2A7294)->v) = 0x0;
                }
            } else {
                if ((int)t0 >= (int)0x1) {
                    if ((int)((((struct o0_int *)0xC2A7294)->v)) < (int)0x33) {
                        (((struct o0_uint *)0xC2A7294)->v) = (((((struct o0_int *)0xC2A7294)->v)) + 0x1);
                    } else {
                        t0 = (((struct o0_int *)0xC2A7294)->v);
                        (((struct o0_uint *)0xC2A7294)->v) = (t0 + 0x3);
                        if ((int)(t0 + 0x3) > (int)(*(int *)0xC22D5AC)) {
                            (((struct o0_uint *)0xC2A7294)->v) = (*(int *)0xC22D5AC);
                        }
                    }
                    (((struct o4_uint *)0xC2A7294)->v) = 0x0;
                }
            }
            t0 = ((int)((int)((((struct o0_int *)0xC2A7294)->v)) % (int)0xA));
            t3 = ((int)((int)((((struct o0_int *)0xC2A7294)->v)) / (int)0x64));
            t4 = ((int)((int)((int)((int)((((struct o0_int *)0xC2A7294)->v)) / (int)0xA)) % (int)0xA));
        } else {
            t0 = ((int)((int)t1 % (int)0xA));
            t3 = ((int)((int)t1 / (int)0x64));
            t4 = ((int)((int)((int)((int)t1 / (int)0xA)) % (int)0xA));
        }
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o18_float *)0xC2A7294)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o18_float *)0xC2A7294)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        if (t3 != 0) {
            (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)((0xC19A3F8 + (t3 << 2))));
            (((struct o4_float *)0xC2A72F0)->v) = 496.0f;
            (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o8_int *)0xC2A7294)->v)) + 0x36);
            nlSprPut(0xC2A72F0);
            (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((t4 << 2) + 0xC19A3F8)));
            (((struct o4_float *)0xC2A72F0)->v) = 528.0f;
            nlSprPut(0xC2A72F0);
            (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((t0 << 2) + 0xC19A3F8)));
            (((struct o4_float *)0xC2A72F0)->v) = 560.0f;
        } else {
            if (t4 != 0) {
                (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)((0xC19A3F8 + (t4 << 2))));
                if (t3 != 0) {
                    (((struct o4_float *)0xC2A72F0)->v) = 496.0f;
                } else {
                    (((struct o4_float *)0xC2A72F0)->v) = 512.0f;
                }
                (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o8_int *)0xC2A7294)->v)) + 0x36);
                nlSprPut(0xC2A72F0);
                (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)(((t0 << 2) + 0xC19A3F8)));
                if (t3 != 0) {
                    (((struct o4_float *)0xC2A72F0)->v) = 528.0f;
                } else {
                    (((struct o4_float *)0xC2A72F0)->v) = 544.0f;
                }
            } else {
                (((struct o0_uint *)0xC2A72F0)->v) = (*(int *)((0xC19A3F8 + (t0 << 2))));
                (((struct o4_float *)0xC2A72F0)->v) = 528.0f;
                (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o8_int *)0xC2A7294)->v)) + 0x36);
            }
        }
        nlSprPut(0xC2A72F0);
        (((struct o0_uint *)0xC2A72F0)->v) = 0x5A;
        (((struct o4_float *)0xC2A72F0)->v) = 528.0f;
        (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o8_int *)0xC2A7294)->v)) + 0x52);
        (((struct o10_float *)0xC2A72F0)->v) = (((((struct o18_float *)0xC2A7294)->v)) + 1.0f);
        (((struct o14_float *)0xC2A72F0)->v) = (((((struct o18_float *)0xC2A7294)->v)) + 1.0f);
        (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
        (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
        (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        return (nlSprPut(0xC2A72F0));
    }
    return t2;
}

int Result_Rank_Put(void)
{
    int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;

    t3 = (((struct o4_int *)0xC2A71E8)->v);
    t4 = (((struct o0_int *)0xC2A71E8)->v);
    if (((int)t4 <= (int)(t3 + 0x78)) && (t0 = (((struct o3C_int *)0xC2A71E8)->v), t0 != 1)) {
        return t0;
    } else {
        if (((((struct o3C_int *)0xC2A71E8)->v)) == 0) {
            if (t4 == (t3 + 0x79)) {
                Sound_Request(0x1805A9, 0x0);
                *(unsigned int *)0xC19A3D0 = ((*(int *)0xC19A3D0) + 0x1);
                (((struct oC_uint *)0xC2A729C)->v) = 0x1;
            }
        }
        if ((int)((((struct o38_int *)0xC2A71E8)->v)) >= (int)0x64) {
            (((struct o0_uint *)0xC2A72F0)->v) = 0xE2;
            (((struct o4_float *)0xC2A72F0)->v) = 472.0f;
            (((struct o8_float *)0xC2A72F0)->v) = (float)(0x18C + ((((struct o0_int *)0xC2A729C)->v)));
            (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
            (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
            (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
        } else {
            (((struct o0_uint *)0xC2A72F0)->v) = 0xCB;
            (((struct o4_float *)0xC2A72F0)->v) = 472.0f;
            (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x18C);
            (((struct oC_float *)0xC2A72F0)->v) = 0.25f;
            (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
            (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
            (((struct o34_uint *)0xC2A72F0)->v) = 0xA;
            (((struct o28_uint *)0xC2A72F0)->v) = 0x0;
            nlSprPut(0xC2A72F0);
            nlObjPutSetFadeColor(0.0f, 0.0f, 0.0f);
            (((struct oC_float *)0xC2A72F0)->v) = 0.199999988f;
            (((struct o4_float *)0xC2A72F0)->v) = 400.0f;
            (((struct o8_float *)0xC2A72F0)->v) = (float)(0x18C + ((((struct o0_int *)0xC2A729C)->v)));
            (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            (((struct o1C_float *)0xC2A72F0)->v) = 0.0f;
            (((struct o24_float *)0xC2A72F0)->v) = 1.0f;
            (((struct o34_uint *)0xC2A72F0)->v) = 0x300A;
            nlObjPutSetFadeColor(1.0f, 1.0f, 1.0f);
            if ((((((struct o30_int *)0xC2A71E8)->v)) == 0) && (t1 = (((struct o2C_int *)0xC2A71E8)->v), t1 == 0)) {
            } else {
                (((struct o0_uint *)0xC2A72F0)->v) = (((((struct o2C_int *)0xC2A71E8)->v)) + 0xC1);
                (((struct o4_float *)0xC2A72F0)->v) = 444.0f;
                nlSprPut(0xC2A72F0);
            }
            (((struct o0_uint *)0xC2A72F0)->v) = (((((struct o28_int *)0xC2A71E8)->v)) + 0xC1);
            (((struct o4_float *)0xC2A72F0)->v) = 498.0f;
            nlSprPut(0xC2A72F0);
            (((struct o0_uint *)0xC2A72F0)->v) = 0xCF;
            (((struct o10_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            (((struct o14_float *)0xC2A72F0)->v) = (((((struct o10_float *)0xC2A729C)->v)) + 1.0f);
            (((struct o8_float *)0xC2A72F0)->v) = (float)(((((struct o0_int *)0xC2A729C)->v)) + 0x19C);
            if ((((((struct o30_int *)0xC2A71E8)->v)) == 0) && (t2 = (((struct o2C_int *)0xC2A71E8)->v), t2 == 1)) {
            } else {
                t0 = (((struct o28_int *)0xC2A71E8)->v);
                if (t0 == 1) {
                    (((struct o0_uint *)0xC2A72F0)->v) = 0xCE;
                } else {
                    if (t0 == 2) {
                        (((struct o0_uint *)0xC2A72F0)->v) = 0xCC;
                    } else {
                        if (((((struct o28_int *)0xC2A71E8)->v)) == 3) {
                            (((struct o0_uint *)0xC2A72F0)->v) = 0xCD;
                        }
                    }
                }
            }
            (((struct o4_float *)0xC2A72F0)->v) = 554.0f;
        }
        return (nlSprPut(0xC2A72F0));
    }
    return t5;
}
