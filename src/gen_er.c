/* Straight-line functions with calls and guards (batch gen_er): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_short { char p[0x1E]; short v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o1E_ushort { char p[0x1E]; unsigned short v; };
struct o1F_uchar { char p[0x1F]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uchar { char p[0x20]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o21_uchar { char p[0x21]; unsigned char v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o60_short { char p[0x60]; short v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o90_float { char p[0x90]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int CheckClipping(int, float);
int Check_Digit_Disp(int, int);
int Drv_SetMotion(int, float);
int init_CarSound(void);
int FUN_0c02456a(int);
int SetCameraMode(int);
int camSetEye(int, int);
int camSetTarget(int, int);
int FUN_0c0320a0(void);
int FUN_0c0330d4(void);
int getNearLineIndex(int, int, int, int, int);
int FUN_0c040238(int);
int FUN_0c04024c(int);
int FUN_0c040c44(void);
int FUN_0c040cfc(int, int, int, int, int, int, int, int);
int FUN_0c041566(void);
int nd_SprPut(int, int, float, float);
int FUN_0c049684(void);
int FUN_0c04a38a(void);
float FUN_0c04f1a4(int);
int FUN_0c04f8f4(int, int);
int nlSetFogVertexColor(int);
float nlSin(int);
int nlObjPutUseViewMatrix(int);
int nlSprPut(int);
int Money_Array(int, int, int);
int PutCourse_CheckPiece(int, int, int, int, float, float, float);
int Put_Ranking_Header(void);
int ResetFadeColor(void);
int SetColliObj(int, int);
int camRestore(void);
int carCalcInertia(int);
int findSplineSection(int, int, int);
int getReplayPoint(int, ...);
int njSetRenderWidth(int);
int nlAddVector3op(int, int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetAverageVector(int, int, int, float, float);
float nlInnerProduct(int, int);
float nlLength(int, int);
int nlObjPutSetFadeColor(float, float, float);
int nlPopMatrix(int);
int nlProjectScreen3D(int, int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAxe(int, int);
int nlScaleVector(int, int, float);
int nlSubVector3op(int, int, int);
float nlUnitVector(int);
int thunk_kmSetFogTable(int);
int FUN_0c04df68(int a4);
int FUN_0c049cc4(int a4, int a5, int a6);
int FUN_0c0406ce(void);
int init_CarMain(void);
int FUN_0c050d24(void);

int FUN_0c04df68(int a4)
{
    int stk[259];
    register int t106;
    register int t107;
    register int t108;
    register int t109;
    register int t185;
    register float t42;
    register int t0;
    register float t40;
    register int t1;
    register int t2;
    register int t8;
    register int t189;
    register int t54;
    register int t81;
    register int t167;
    register float t4;
    register float t41;
    register int t190;

    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x3EC + ((int)stk + 0))) = *(struct mv8 *)(0xC1579D8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x3CC + ((int)stk + 0))) = *(struct mv8 *)(0xC1579F8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x3AC + ((int)stk + 0))) = *(struct mv8 *)(0xC157A18); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x38C + ((int)stk + 0))) = *(struct mv8 *)(0xC157A38); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x36C + ((int)stk + 0))) = *(struct mv8 *)(0xC157A58); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x34C + ((int)stk + 0))) = *(struct mv8 *)(0xC157A78); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x32C + ((int)stk + 0))) = *(struct mv8 *)(0xC157A98); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x30C + ((int)stk + 0))) = *(struct mv8 *)(0xC157AB8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x2EC + ((int)stk + 0))) = *(struct mv8 *)(0xC157AD8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x2CC + ((int)stk + 0))) = *(struct mv8 *)(0xC157AF8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x2AC + ((int)stk + 0))) = *(struct mv8 *)(0xC157B18); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x28C + ((int)stk + 0))) = *(struct mv8 *)(0xC157B38); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x26C + ((int)stk + 0))) = *(struct mv8 *)(0xC157B58); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x24C + ((int)stk + 0))) = *(struct mv8 *)(0xC157B78); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x22C + ((int)stk + 0))) = *(struct mv8 *)(0xC157B98); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x20C + ((int)stk + 0))) = *(struct mv8 *)(0xC157BB8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x1EC + ((int)stk + 0))) = *(struct mv8 *)(0xC157BD8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x1CC + ((int)stk + 0))) = *(struct mv8 *)(0xC157BF8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x1AC + ((int)stk + 0))) = *(struct mv8 *)(0xC157C18); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x18C + ((int)stk + 0))) = *(struct mv8 *)(0xC157C38); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x16C + ((int)stk + 0))) = *(struct mv8 *)(0xC157C58); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x14C + ((int)stk + 0))) = *(struct mv8 *)(0xC157C78); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x12C + ((int)stk + 0))) = *(struct mv8 *)(0xC157C98); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x10C + ((int)stk + 0))) = *(struct mv8 *)(0xC157CB8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0xEC + ((int)stk + 0))) = *(struct mv8 *)(0xC157CD8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0xCC + ((int)stk + 0))) = *(struct mv8 *)(0xC157CF8); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0xAC + ((int)stk + 0))) = *(struct mv8 *)(0xC157D18); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((0x8C + ((int)stk + 0))) = *(struct mv8 *)(0xC157D38); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((((int)stk + 0) + 0x6C)) = *(struct mv8 *)(0xC157D58); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((((int)stk + 0) + 0x4C)) = *(struct mv8 *)(0xC157D78); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((((int)stk + 0) + 0x2C)) = *(struct mv8 *)(0xC157D98); }
    { struct mv8 { int w[8]; }; *(struct mv8 *)((((int)stk + 0) + 0xC)) = *(struct mv8 *)(0xC157DB8); }
    t0 = (((struct o18_int *)0xC2A7328)->v);
    t1 = *(signed char *)0xC2A7507;
    if (a4 != 0) {
        if (a4 == 1) {
            t2 = 0xD682C44;
            if ((-(((((t1 & 32) == 0)) ? 1 : 0) - 1)) != 0) {
                t2 = 0xD6824A0;
            }
            (((struct o0_uint *)0xC2A74F8)->v) = 0xC155DB0;
            (((struct o4_uint *)0xC2A74F8)->v) = 0xC155DC8;
            t4 = FUN_0c04f1a4(t0);
            Drv_SetMotion(t2, t4);
            (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) | 0x80);
            (((struct o0_float *)0xC2A741C)->v) = 0.0f;
            (((struct o4_float *)0xC2A741C)->v) = ((((struct o0_float *)0xC04E5BC)->v));
            return 0xF8;
        } else {
            if (a4 == 2) {
                t8 = 0xD60A684;
                if ((-(((((t1 & 32) == 0)) ? 1 : 0) - 1)) != 0) {
                    t8 = 0xD609A90;
                }
                (((struct o0_uint *)0xC2A74F8)->v) = 0xC155DB0;
                (((struct o4_uint *)0xC2A74F8)->v) = 0xC1576F8;
                Drv_SetMotion(t8, 0.0f);
                (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) | 0x80);
                (((struct o0_float *)0xC2A741C)->v) = 0.0f;
                (((struct o4_float *)0xC2A741C)->v) = ((((struct o10_float *)0xC04E5BC)->v));
                return 0xF8;
            } else {
                t190 = a4;
                if (a4 == 3) {
                    (((struct o20_uint *)0xC2A7328)->v) = 0xD686054;
                    (((struct o0_uint *)0xC2A74F8)->v) = 0xC155DB0;
                    (((struct o4_uint *)0xC2A74F8)->v) = 0xC157718;
                    (((struct o24_float *)0xC2A7328)->v) = 0.0f;
                    (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) & 0x7F);
                    (((struct o0_float *)0xC2A741C)->v) = 0.0f;
                    (((struct o4_float *)0xC2A741C)->v) = 0.0f;
                    return 0xF8;
                }
            }
        }
    } else {
        nlSubVector3op(((int)stk + 0), (t0 + 0x4), 0xC2A732C);
        *(float *)(((int)stk + 4)) = 0.0f;
        t40 = nlUnitVector(((int)stk + 0));
        t41 = nlInnerProduct(0xC2A7520, ((int)stk + 0));
        t42 = nlInnerProduct(0xC2A7508, ((int)stk + 0));
        (((struct oC_uint *)0xC2A74F8)->v) = ((((((struct oC_int *)0xC2A74F8)->v)) & 0xDFFFFFFF) | ((unsigned int)((int)((unsigned int)(FUN_0c04f8f4(t0, ((int)stk + 0))) & 0x1)) << 29));
        if (((((struct o0_int *)0xC2A7328)->v)) == 3) {
            if (((*(signed char *)((t0 + 0x14B))) & 2) != 0) {
                (((struct oF_uchar *)0xC2A74F8)->v) = (((*(signed char *)0xC2A7507) & 0xE7) | 0x18);
                t106 = (0xCC + ((int)stk + 0));
                t107 = (0xAC + ((int)stk + 0));
                t108 = (((int)stk + 0) + 0xC);
                t109 = (0x8C + ((int)stk + 0));
            } else {
                if (t40 > 80.0f) {
                    (((struct oF_uchar *)0xC2A74F8)->v) = (((*(signed char *)0xC2A7507) & 0xE7) | 0x10);
                    t106 = (0x12C + ((int)stk + 0));
                    t107 = (0x10C + ((int)stk + 0));
                    t108 = (((int)stk + 0) + 0x2C);
                    t109 = (0xEC + ((int)stk + 0));
                } else {
                    if (t40 > 40.0f) {
                        t54 = (((*(signed char *)0xC2A7507) & 0xE7) | 0x8);
                        t106 = (0x18C + ((int)stk + 0));
                        t107 = (0x16C + ((int)stk + 0));
                        t108 = (((int)stk + 0) + 0x4C);
                        t109 = (0x14C + ((int)stk + 0));
                    } else {
                        t54 = ((*(signed char *)0xC2A7507) & 0xE7);
                        t106 = (0x1EC + ((int)stk + 0));
                        t107 = (0x1CC + ((int)stk + 0));
                        t108 = (((int)stk + 0) + 0x6C);
                        t109 = (0x1AC + ((int)stk + 0));
                    }
                    (((struct oF_uchar *)0xC2A74F8)->v) = t54;
                }
            }
        } else {
            if (((*(signed char *)((t0 + 0x14B))) & 2) != 0) {
                (((struct oF_uchar *)0xC2A74F8)->v) = (((*(signed char *)0xC2A7507) & 0xE7) | 0x18);
                t106 = (0x2CC + ((int)stk + 0));
                t107 = (0x2AC + ((int)stk + 0));
                t108 = (0x20C + ((int)stk + 0));
                t109 = (0x28C + ((int)stk + 0));
            } else {
                if (t40 > 80.0f) {
                    (((struct oF_uchar *)0xC2A74F8)->v) = (((*(signed char *)0xC2A7507) & 0xE7) | 0x10);
                    t106 = (0x32C + ((int)stk + 0));
                    t107 = (0x30C + ((int)stk + 0));
                    t108 = (0x22C + ((int)stk + 0));
                    t109 = (0x2EC + ((int)stk + 0));
                } else {
                    if (t40 > 40.0f) {
                        t81 = (((*(signed char *)0xC2A7507) & 0xE7) | 0x8);
                        t106 = (0x38C + ((int)stk + 0));
                        t107 = (0x36C + ((int)stk + 0));
                        t108 = (0x24C + ((int)stk + 0));
                        t109 = (0x34C + ((int)stk + 0));
                    } else {
                        t81 = ((*(signed char *)0xC2A7507) & 0xE7);
                        t106 = (0x3EC + ((int)stk + 0));
                        t107 = (0x3CC + ((int)stk + 0));
                        t108 = (0x26C + ((int)stk + 0));
                        t109 = (0x3AC + ((int)stk + 0));
                    }
                    (((struct oF_uchar *)0xC2A74F8)->v) = t81;
                }
            }
        }
        if (t41 > 0.0f) {
            if (t42 > 0.923879504f) {
                t185 = *(int *)((t106 + 0x0));
                (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x0)));
                (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)(((t109 + 0x10) + 0x0)));
                (((struct o1C_uint *)0xC2A7328)->v) = (*(int *)((t108 + 0x0)));
            } else {
                if (t42 > 0.382683426f) {
                    t185 = *(int *)((t106 + 0x4));
                    (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x4)));
                    (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)((t109 + 0x4)));
                    (((struct o1C_uint *)0xC2A7328)->v) = (*(int *)((t108 + 0x4)));
                } else {
                    if (t42 > -0.382683426f) {
                        t185 = *(int *)((t106 + 0x8));
                        (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x8)));
                        (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)((t109 + 0x8)));
                        (((struct o1C_uint *)0xC2A7328)->v) = (*(int *)((t108 + 0x8)));
                    } else {
                        if (t42 > -0.923879504f) {
                            t185 = *(int *)((t106 + 0xC));
                            (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0xC)));
                            (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)((t109 + 0xC)));
                            (((struct o1C_uint *)0xC2A7328)->v) = (*(int *)((t108 + 0xC)));
                        } else {
                            t185 = *(int *)((t106 + 0x10));
                            (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x10)));
                            (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)(((t109 + 0x10) + 0x0)));
                            (((struct o1C_uint *)0xC2A7328)->v) = (*(int *)((t108 + 0x10)));
                        }
                    }
                }
            }
        } else {
            if (t42 > 0.923879504f) {
                t185 = *(int *)((t106 + 0x0));
                (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x0)));
                (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)((t109 + 0x0)));
                (((struct o1C_uint *)0xC2A7328)->v) = (*(int *)((t108 + 0x0)));
            } else {
                if (t42 > 0.382683426f) {
                    t185 = *(int *)((t106 + 0x1C));
                    (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x1C)));
                    (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)((t109 + 0x1C)));
                    (((struct o1C_uint *)0xC2A7328)->v) = (*(int *)((t108 + 0x1C)));
                } else {
                    if (t42 > -0.382683426f) {
                        t185 = *(int *)((t106 + 0x18));
                        (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x18)));
                        (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)((t109 + 0x18)));
                        (((struct o1C_uint *)0xC2A7328)->v) = (*(int *)((t108 + 0x18)));
                    } else {
                        if (t42 > -0.923879504f) {
                            t185 = *(int *)((t106 + 0x14));
                            (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x14)));
                            (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)((t109 + 0x14)));
                            t167 = (*(int *)((t108 + 0x14)));
                        } else {
                            t185 = *(int *)((t106 + 0x10));
                            (((struct o0_uint *)0xC2A74F8)->v) = (*(int *)((t107 + 0x10)));
                            (((struct o4_uint *)0xC2A74F8)->v) = (*(int *)(((t109 + 0x10) + 0x0)));
                            t167 = (*(int *)((t108 + 0x10)));
                        }
                        (((struct o1C_uint *)0xC2A7328)->v) = t167;
                    }
                }
            }
        }
        Drv_SetMotion(t185, 0.0f);
        (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) | 0x80);
        (((struct o0_float *)0xC2A741C)->v) = 0.0f;
        (((struct o4_float *)0xC2A741C)->v) = 15.0f;
        t189 = *(signed char *)0xC2A7507;
        (((struct oF_uchar *)0xC2A74F8)->v) = (t189 | 0x2);
        return (t189 | 0x2);
    }
    return t190;
}

int FUN_0c049cc4(int a4, int a5, int a6)
{
    int stk[15];

    register int v0_6;
    register int v0_4;
    register int v0_0;
    register int v0_7;
    register int v0_3;
    register int v0_5;
    register int v0_2;
    register int v0_1;
    register float w0_2;
    register float w0_3;
    register float w0_1;
    register int FPUL_;
    register float w0_0;
    v0_7 = a5;
    v0_3 = a6;
    { struct mv8 { int w[8]; }; *(struct mv8 *)((((int)stk + 0) + 0x1C)) = *(struct mv8 *)(0xC14C3A4); }
    v0_0 = (0xC2A6D38);
    if ((((((struct o20_int *)0xC2A6D2C)->v)) != 2)) goto L_C049D24;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) - 64);
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) + 0x40);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) - 64);
    *(unsigned int *)((v0_0 + 0xC)) = ((*(int *)((v0_0 + 0xC))) + 0x40);
    *(unsigned int *)((v0_0 + 0x10)) = ((*(int *)((v0_0 + 0x10))) - 64);
    if (((*(int *)((v0_0 + 0x0))) != 0xFFFFFD80)) goto L_C049D24;
    (((struct o20_uint *)0xC2A6D2C)->v) = 0x3;
    L_C049D24:;
    v0_1 = (0xA);
    v0_2 = (0x0);
    v0_6 = (0xC2A6D64);
    if ((((((struct o20_int *)0xC2A6D2C)->v)) != 3)) goto L_C049D5C;
    v0_4 = *(int *)((v0_6 + 0x0));
    *(unsigned int *)((v0_6 + 0x0)) = (v0_4 + 0x1);
    if (((int)(v0_4 + 0x1) < (int)0x3C)) goto L_C049D5C;
    *(unsigned int *)((v0_0 + 0x0)) = v0_2;
    *(unsigned int *)((v0_0 + 0x4)) = v0_2;
    *(unsigned int *)((v0_0 + 0x8)) = v0_2;
    *(unsigned int *)((v0_0 + 0xC)) = v0_2;
    *(unsigned int *)((v0_0 + 0x10)) = v0_2;
    (((struct o20_uint *)0xC2A6D2C)->v) = 0x1;
    *(unsigned int *)((v0_6 + 0x0)) = v0_2;
    (((struct o0_uint *)0xC2A6D2C)->v) = v0_1;
    (((struct o3C_uint *)0xC2A6D2C)->v) = (((((struct o3C_int *)0xC2A6D2C)->v)) + 0x1);
    L_C049D5C:;
    if ((((((struct o20_int *)0xC2A6D2C)->v)) != 4)) goto L_C049D74;
    v0_4 = *(int *)((v0_6 + 0x0));
    *(unsigned int *)((v0_6 + 0x0)) = (v0_4 + 0x1);
    if (((int)(v0_4 + 0x1) < (int)0x3C)) goto L_C049D74;
    FUN_0c049684();
    L_C049D74:;
    Put_Ranking_Header();
    FUN_0c04a38a();
    v0_7 = (0xC2A6D4C);
    if (!(((int)((((struct o20_int *)0xC2A6D2C)->v)) >= (int)0x1))) goto L_C04A246;
    *(unsigned int *)(((int)stk + 12)) = (((int)stk + 0) + 0x1C);
    *(unsigned int *)(((int)stk + 24)) = (((int)stk + 0) + 0x30);
    *(unsigned int *)(((int)stk + 16)) = (((int)stk + 0) + 0x34);
    *(unsigned int *)(((int)stk + 20)) = (((int)stk + 0) + 0x38);
    v0_3 = (v0_2);
    v0_4 = (0xC2A62D0);
    w0_0 = (0.25f);
    w0_1 = (0.5f);
    w0_2 = (1.0f);
    goto L_C049DB0;
    L_C04A246:;
    (((struct o0_uint *)0xC2A6D2C)->v) = (((((struct o0_int *)0xC2A6D2C)->v)) + 0x1);
    return v0_7;
    L_C049DB0:;
    v0_5 = (((struct o0_int *)0xC2A6D2C)->v);
    v0_6 = ((v0_5 - 10));
    if (!(((int)(v0_5 - 10) >= (int)(((v0_3 << 2) + v0_3) << 1)))) goto L_C04A212;
    if (((int)v0_6 >= (int)0x3C)) goto L_C049E36;
    if ((((int)((int)v0_6 % (int)0xA)) != 0)) goto L_C049E36;
    (((struct o24_uint *)0xC2A6D2C)->v) = 0x1;
    (((struct o28_ushort *)0xC2A6D2C)->v) = v0_2;
    (((struct o2C_float *)0xC2A6D2C)->v) = w0_1;
    (((struct o30_float *)0xC2A6D2C)->v) = 0.0f;
    (((struct o34_uint *)0xC2A6D2C)->v) = (((((struct o34_int *)0xC2A6D2C)->v)) + 0x1);
    goto L_C049E36;
    L_C04A212:;
    v0_5 = (int)(v0_3 + 0x1) >= (int)0x5;
    v0_3 = ((v0_3 + 0x1));
    if (v0_5) goto L_C04A21E;
    goto L_C049DB0;
    L_C04A21E:;
    v0_0 = (((struct o20_int *)0xC2A6D2C)->v);
    v0_7 = (v0_0);
    if ((v0_0 != 1)) goto L_C04A246;
    v0_7 = (0xC2A6D2C);
    if (((int)((((struct o0_int *)0xC2A6D2C)->v)) < (int)0x122)) goto L_C04A246;
    v0_0 = (((struct o3C_int *)0xC2A6D2C)->v);
    v0_7 = (v0_0);
    if ((v0_0 != 3)) goto L_C04A240;
    (((struct o20_uint *)0xC2A6D2C)->v) = 0x4;
    goto L_C04A246;
    L_C04A240:;
    (((struct o20_uint *)0xC2A6D2C)->v) = 0x2;
    v0_7 = (0xC2A6D4C);
    goto L_C04A246;
    L_C049E36:;
    *(unsigned int *)((v0_4 + 0x0)) = 0xCB;
    v0_7 = (((struct o0_int *)0xC2A6D2C)->v);
    v0_6 = ((v0_7 - 10));
    v0_5 = ((v0_3 << 2));
    if (((int)(v0_7 - 10) >= (int)0x3C)) goto L_C049E78;
    if ((((int)((int)v0_6 / (int)0xA)) != v0_3)) goto L_C049E78;
    v0_6 = *(int *)((v0_0 + v0_5));
    w0_3 = ((float)v0_6 + ((((struct o30_float *)0xC2A6D2C)->v)));
    (((struct o10_float *)(v0_4))->v) = (w0_3 + w0_1);
    (((struct o14_float *)(v0_4))->v) = (((((struct o30_float *)0xC2A6D2C)->v)) + w0_1);
    FPUL_ = (v0_6);
    L_C049E80:;
    (((struct o4_float *)(v0_4))->v) = (float)((*(int *)((v0_0 + v0_5))) + 0x4E);
    *(unsigned int *)(((int)stk + 4)) = (v0_3 * 0x3C);
    (((struct o8_float *)(v0_4))->v) = (float)((v0_3 * 0x3C) + 0x60);
    (((struct oC_float *)(v0_4))->v) = w0_0;
    *(unsigned int *)((v0_4 + 0x34)) = v0_1;
    *(unsigned int *)((v0_4 + 0x28)) = v0_2;
    nlSprPut(0xC2A62D0);
    v0_6 = (((struct o3C_int *)0xC2A6D2C)->v);
    *(unsigned int *)(((int)stk + 0)) = ((int)((int)((((v0_6 << 2) + v0_6) + v0_3) + 0x1) / (int)v0_1));
    nlObjPutSetFadeColor(w0_2, w0_2, w0_2);
    (((struct oC_float *)(v0_4))->v) = 0.125f;
    v0_6 = (((int)((int)((((v0_6 << 2) + v0_6) + v0_3) + 0x1) % (int)v0_1)));
    if (((*(int *)(((int)stk + 0))) == 0)) goto L_C049F16;
    *(unsigned int *)((v0_4 + 0x0)) = (*(int *)((((*(int *)(((int)stk + 0))) << 2) + 0xC14C5A8)));
    (((struct o4_float *)(v0_4))->v) = (float)((*(int *)((v0_0 + v0_5))) + 0x36);
    nlSprPut(0xC2A62D0);
    L_C049F16:;
    *(unsigned int *)((v0_4 + 0x0)) = (*(int *)(((v0_6 << 2) + 0xC14C5A8)));
    *(unsigned int *)(((int)stk + 8)) = (v0_5 + v0_0);
    (((struct o4_float *)(v0_4))->v) = (float)((*(int *)(((v0_5 + v0_0) + 0x0))) + 0x56);
    nlSprPut(0xC2A62D0);
    *(unsigned int *)((v0_4 + 0x0)) = 0xCF;
    (((struct o4_float *)(v0_4))->v) = (float)((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) + 0x72);
    v0_7 = *(int *)(((int)stk + 4));
    (((struct o8_float *)(v0_4))->v) = (float)(v0_7 + 0x64);
    FPUL_ = ((v0_7 + 0x64));
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_C049FB2;
    v0_7 = (v0_6);
    if ((v0_6 != 1)) goto L_C049F9C;
    *(unsigned int *)((v0_4 + 0x0)) = 0xCE;
    L_C049FB2:;
    nlSprPut(0xC2A62D0);
    ResetFadeColor();
    if (((int)((((struct o0_int *)0xC2A6D2C)->v)) >= (int)0x46)) goto L_C049FCE;
    goto L_C04A212;
    L_C049FCE:;
    if (((int)((int)((int)(((((struct o0_int *)0xC2A6D2C)->v)) - 70) / (int)0xA)) >= (int)v0_3)) goto L_C049FE2;
    goto L_C04A212;
    L_C049FE2:;
    *(unsigned int *)((v0_4 + 0x34)) = v0_1;
    (((struct o10_float *)(v0_4))->v) = w0_2;
    (((struct o14_float *)(v0_4))->v) = w0_2;
    *(unsigned int *)(((int)stk + 8)) = (v0_5 + v0_0);
    v0_7 = *(int *)(((int)stk + 4));
    v0_6 = (v0_2);
    w0_3 = ((float)(v0_7 + 0x60));
    FPUL_ = ((v0_7 + 0x60));
    L_C04A07A:;
    if (((int)v0_6 < (int)0x3)) goto L_C04A018;
    v0_6 = (((struct o3C_int *)0xC2A6D2C)->v);
    Money_Array((*(int *)(((int)stk + 12))), (*(int *)(((((((v0_6 << 2) + v0_6) + v0_3) << 2) << 2) + 0xC22C0E8))), 0x8);
    nd_SprPut(0xC2A62D0, 0xDC, (float)((*(int *)((v0_0 + v0_5))) + 0x112), (float)((*(int *)(((int)stk + 4))) + 0x60));
    *(unsigned int *)(((int)stk + 8)) = (v0_5 + v0_0);
    v0_7 = *(int *)(((int)stk + 4));
    v0_6 = (v0_2);
    w0_3 = ((float)(v0_7 + 0x60));
    FPUL_ = ((v0_7 + 0x60));
    L_C04A0D0:;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    if (((int)v0_6 >= (int)0x5)) goto L_C04A0DC;
    *(unsigned int *)(((int)stk + 0)) = 0x8;
    L_C04A0DC:;
    v0_7 = (v0_6);
    if (((int)v0_6 >= (int)0x2)) goto L_C04A0EA;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x8);
    L_C04A0EA:;
    v0_7 = (Check_Digit_Disp((*(int *)(((int)stk + 12))), v0_7)) != 1;
    if (v0_7) goto L_C04A134;
    (((struct o4_float *)(v0_4))->v) = (float)(((((0x8 - v0_6) * 0x1A) + (*(int *)(((*(int *)(((int)stk + 8))) + 0x0)))) + (*(int *)(((int)stk + 0)))) + 0x116);
    (((struct o8_float *)(v0_4))->v) = w0_3;
    nd_SprPut(0xC2A62D0, (*(int *)((((*(int *)((((v0_6 << 2) + (((int)stk + 0) + 0x1C)) + 0x0))) << 2) + 0xC14C5D0))), ((((struct o4_float *)(v0_4))->v)), w0_3);
    L_C04A134:;
    v0_7 = (int)(v0_6 + 0x1) < (int)0x8;
    v0_6 = ((v0_6 + 0x1));
    if (v0_7) goto L_C04A0D0;
    if (((*(int *)(((*(int *)(((int)stk + 24))) + 0x0))) != 0)) goto L_C04A186;
    if (((*(int *)(((*(int *)(((int)stk + 16))) + 0x0))) != 0)) goto L_C04A186;
    v0_6 = ((((*(int *)(((*(int *)(((int)stk + 20))) + 0x0))) == 0)));
    if ((v0_6)) goto L_C04A1A8;
    L_C04A186:;
    nd_SprPut(0xC2A62D0, 0xDB, (float)((*(int *)((v0_0 + v0_5))) + 0x176), (float)((*(int *)(((int)stk + 4))) + 0x72));
    L_C04A1A8:;
    nd_SprPut(0xC2A62D0, 0xDD, (float)((*(int *)(((v0_5 + v0_0) + 0x0))) + 0x1CC), (float)((*(int *)(((int)stk + 4))) + 0x72));
    *(unsigned int *)((v0_4 + 0x34)) = v0_1;
    v0_6 = (((struct o3C_int *)0xC2A6D2C)->v);
    *(unsigned int *)((v0_4 + 0x0)) = (*(int *)((((*(signed char *)(((((((v0_6 << 2) + v0_6) + v0_3) << 2) << 2) + 0xC22C0ED))) << 2) + 0xC14C5F8)));
    (((struct o4_float *)(v0_4))->v) = (float)((*(int *)(((v0_5 + v0_0) + 0x0))) + 0x24C);
    (((struct o8_float *)(v0_4))->v) = (float)((*(int *)(((int)stk + 4))) + 0x60);
    (((struct o10_float *)(v0_4))->v) = w0_2;
    (((struct o14_float *)(v0_4))->v) = w0_2;
    nlSprPut(0xC2A62D0);
    *(unsigned int *)((v0_4 + 0x34)) = v0_1;
    goto L_C04A212;
    L_C04A018:;
    v0_7 = (((struct o3C_int *)0xC2A6D2C)->v);
    v0_7 = *(signed char *)((((0xC22C0EE + (((((v0_7 << 2) + v0_7) + v0_3) << 2) << 2)) + v0_6) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = ((signed char)(v0_7 - 32) << 2);
    if (((*(int *)((((signed char)(v0_7 - 32) << 2) + 0xC14C3C8))) == 0x5F5E0FF)) goto L_C04A078;
    (((struct o4_float *)(v0_4))->v) = (float)((((((v0_6 << 2) << 2) + v0_6) << 1) + (*(int *)(((*(int *)(((int)stk + 8))) + 0x0)))) + 0xA4);
    (((struct o8_float *)(v0_4))->v) = w0_3;
    nd_SprPut(0xC2A62D0, (*(int *)(((*(int *)(((int)stk + 0))) + 0xC14C3C8))), ((((struct o4_float *)(v0_4))->v)), w0_3);
    L_C04A078:;
    v0_6 = ((v0_6 + 0x1));
    goto L_C04A07A;
    L_C049F9C:;
    if ((v0_7 != 2)) goto L_C049FA6;
    *(unsigned int *)((v0_4 + 0x0)) = 0xCC;
    goto L_C049FB2;
    L_C049FA6:;
    if ((v0_6 != 3)) goto L_C049FB2;
    *(unsigned int *)((v0_4 + 0x0)) = 0xCD;
    goto L_C049FB2;
    L_C049E78:;
    (((struct o10_float *)(v0_4))->v) = w0_1;
    (((struct o14_float *)(v0_4))->v) = w0_1;
    goto L_C049E80;
}

int FUN_0c0406ce(void)
{
    int stk[27];
    register int t154;
    register int t199;
    register int t15;
    register int t53;
    register int t156;
    register int t201;
    register int t97;
    register int t250;
    register int t16;
    register int t155;
    register int t54;
    register int t200;
    register int t153;
    register int t14;
    register int t10;
    register int t304;
    register int t96;
    register int t249;
    register int t1;
    register int t7;
    register int t25;
    register int t63;
    register int t100;
    register int t105;
    register int t108;
    register int t113;
    register int t252;
    register int t255;
    register int t257;
    register int t260;
    register int t265;
    register int t244;
    register float u4;
    register int t8;
    register int t27;
    register float t29;
    register int t40;
    register float u41;
    register int t65;
    register float t67;
    register int t78;
    register float u79;
    register int t114;
    register float t117;
    register int t123;
    register int t132;
    register int t165;
    register int t169;
    register float t171;
    register float u183;
    register int t210;
    register int t214;
    register float t216;
    register float u228;
    register int t266;
    register float t269;
    register int t275;
    int t2;
    register int t284;
    register float u17;
    register float u55;
    register float u98;
    register int t146;
    register int t196;
    register int t241;
    register int t298;

    FUN_0c040c44();
    t1 = *(int *)0xC17FFA8;
    if ((t1 == 0) && (t2 = (((struct o0_int *)0xC2A3F38)->v), t2 == 0)) {
        *(unsigned int *)(((int)stk + 24)) = 0x0;
        *(unsigned int *)(((int)stk + 20)) = 0xC22C760;
        u4 = (((*(float *)0xC22D7F4) * 32768.0f) / 360.0f);
        *(float *)0xC2A3B18 = (1.0f / (nlSin((((int)(u4 + 0.5f) & 0xFFFF) + 0x1))));
        *(int *)((int)stk + 12) = 0xC22D790;
        t7 = (FUN_0c04024c(0x1));
        *(int *)((int)stk + 8) = t7;
        t8 = FUN_0c040238(0x1);
        getNearLineIndex(0x0, t8, t7, 0xC2A3F3C, 0xC22D790);
        t10 = findSplineSection(0xC198FCC, 0xC147200, 0xC2A3F3C);
        *(unsigned int *)(((int)stk + 44)) = t10;
        t304 = t10;
        if (t10 != -1) {
            FUN_0c040cfc((((int)stk + 0) + 0x2C), 0xC19906C, 0xC147200, 0xC147204, 0xC1471F8, (((int)stk + 8) + 0x18), (((int)stk + 12) + 0x24), (((int)stk + 16) + 0x14));
            FUN_0c041566();
            t14 = (((struct o60_int *)((*(int *)(((int)stk + 20)))))->v);
            t96 = 0;
            if (((int)t14 > (int)0x32) && ((((int)t14 < (int)0x3A) || ((int)t14 > (int)0x4E)) && (((int)t14 < (int)0x75) || ((int)t14 > (int)0x7A)))) {
                if ((int)t14 < (int)0x8A) {
                    t15 = 0x60;
                    t16 = 0x32;
                    for (;;) {
                        if ((int)(*(int *)(((int)stk + 24))) >= (int)(*(int *)(((int)stk + 36)))) {
                            break;
                        }
                        t15 = ((((struct o0_int *)0xC1471F8)->v));
                        t16 = (*(int *)(((int)stk + 24)));
                        t15 = ((int)((int)((*(int *)(((int)stk + 32))) + t16) % (int)t15));
                        *(unsigned int *)(((int)stk + 16)) = t15;
                        t15 = (*(int *)0xC17FFA8);
                        t25 = *(int *)(((int)stk + 16));
                        t15 = (t15 << 2);
                        t16 = 0xC070D44;
                        t15 = (*(int *)((0xC198C04 + t15)));
                        *(unsigned int *)(((int)stk + 28)) = (t25 << 2);
                        t27 = *(int *)(((t25 << 2) + t15));
                        t15 = 0xC;
                        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 16) + 0x30)) = *(struct mv3 *)((t27 + 0x8)); }
                        t15 = (nlProjectScreen3D((((int)stk + 16) + 0x30), (((int)stk + 16) + 0x24)));
                        t29 = nlLength((((int)stk + 16) + 0x30), 0xC22D790);
                        t15 = (*(int *)0xC17FFA8);
                        u17 = t29;
                        t15 = (t15 << 2);
                        t16 = (*(int *)((0xC198C04 + t15)));
                        t15 = (*(int *)(((int)stk + 28)));
                        t16 = (*(int *)((t16 + t15)));
                        t15 = 0x14;
                        t15 = (CheckClipping((((int)stk + 16) + 0x30), (*(float *)((t16 + t15)))));
                        if (t15 != 0) {
                            t15 = (*(int *)0xC17FFA8);
                            t16 = (*(int *)(((int)stk + 16)));
                            t15 = (t15 << 2);
                            t15 = (*(int *)((0xC198C04 + t15)));
                            t16 = (t16 << 2);
                            t40 = *(int *)((t16 + t15));
                            t15 = 0x14;
                            u41 = *(float *)((t40 + t15));
                            t15 = 0x24;
                            t15 = (PutCourse_CheckPiece((*(int *)(((int)stk + 16))), ((((struct o4_int *)0xC2A3F38)->v)), 0x0, (((int)stk + 16) + 0x30), u17, (*(float *)((((int)stk + 16) + t15))), u41));
                            if (t15 == 1) {
                                t15 = (*(int *)0xC17FFA8);
                                t15 = (t15 << 2);
                                t15 = (*(int *)((0xC198C04 + t15)));
                                t15 = (nlObjPutUseViewMatrix((*(int *)((((*(int *)(((int)stk + 16))) << 2) + t15)))));
                            }
                        }
                        t16 = (*(int *)(((int)stk + 24)));
                        t16 = (t16 + 0x1);
                        *(unsigned int *)(((int)stk + 24)) = t16;
                    }
                } else {
                    if ((int)t14 > (int)0x17B) {
                        t53 = 0x60;
                        t54 = 0x32;
                        for (;;) {
                            if ((int)(*(int *)(((int)stk + 24))) >= (int)(*(int *)(((int)stk + 36)))) {
                                break;
                            }
                            t53 = ((((struct o0_int *)0xC1471F8)->v));
                            t54 = (*(int *)(((int)stk + 24)));
                            t53 = ((int)((int)((*(int *)(((int)stk + 32))) + t54) % (int)t53));
                            *(unsigned int *)(((int)stk + 16)) = t53;
                            t53 = (*(int *)0xC17FFA8);
                            t63 = *(int *)(((int)stk + 16));
                            t53 = (t53 << 2);
                            t53 = (*(int *)((0xC198C04 + t53)));
                            *(unsigned int *)(((int)stk + 28)) = (t63 << 2);
                            t65 = *(int *)(((t63 << 2) + t53));
                            t53 = 0xC;
                            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 16) + 0x30)) = *(struct mv3 *)((t65 + 0x8)); }
                            t53 = (nlProjectScreen3D((((int)stk + 16) + 0x30), (((int)stk + 16) + 0x24)));
                            t67 = nlLength((((int)stk + 16) + 0x30), 0xC22D790);
                            t53 = (*(int *)0xC17FFA8);
                            u55 = t67;
                            t53 = (t53 << 2);
                            t54 = (*(int *)((0xC198C04 + t53)));
                            t53 = (*(int *)(((int)stk + 28)));
                            t54 = (*(int *)((t54 + t53)));
                            t53 = 0x14;
                            t53 = (CheckClipping((((int)stk + 16) + 0x30), (*(float *)((t54 + t53)))));
                            if (t53 != 0) {
                                t53 = (*(int *)0xC17FFA8);
                                t54 = (*(int *)(((int)stk + 16)));
                                t53 = (t53 << 2);
                                t53 = (*(int *)((0xC198C04 + t53)));
                                t54 = (t54 << 2);
                                t78 = *(int *)((t54 + t53));
                                t53 = 0x14;
                                u79 = *(float *)((t78 + t53));
                                t53 = 0x24;
                                t53 = (PutCourse_CheckPiece((*(int *)(((int)stk + 16))), ((((struct o4_int *)0xC2A3F38)->v)), 0x0, (((int)stk + 16) + 0x30), u55, (*(float *)((((int)stk + 16) + t53))), u79));
                                if (t53 == 1) {
                                    t53 = (*(int *)0xC17FFA8);
                                    t53 = (t53 << 2);
                                    t53 = (*(int *)((0xC198C04 + t53)));
                                    t53 = (nlObjPutUseViewMatrix((*(int *)((((*(int *)(((int)stk + 16))) << 2) + t53)))));
                                }
                            }
                            t54 = (*(int *)(((int)stk + 24)));
                            t54 = (t54 + 0x1);
                            *(unsigned int *)(((int)stk + 24)) = t54;
                        }
                    } else {
                        t96 = 2;
                    }
                }
            } else {
                t96 = 2;
            }
            if (t96) {
                *(unsigned int *)(((int)stk + 28)) = 0x0;
                t97 = t14;
                for (;;) {
                    t100 = (((struct o60_short *)((*(int *)(((int)stk + 20)))))->v);
                    if ((*(int *)((((*(int *)(((int)stk + 24))) << 2) + ((unsigned short)(((((t100 << 2) << 2) + t100) << 2) << 1) + 0xC17FFCC)))) == -1) {
                        break;
                    }
                    t105 = (((struct o60_short *)((*(int *)(((int)stk + 20)))))->v);
                    t108 = *(int *)((((0xC17FFCC + (unsigned short)(((((t105 << 2) << 2) + t105) << 2) << 1)) + (*(int *)(((int)stk + 28)))) + 0x0));
                    *(unsigned int *)(((int)stk + 16)) = t108;
                    if ((*(int *)(((t108 << 2) + (*(int *)((0xC198C04 + ((*(int *)0xC17FFA8) << 2))))))) != 0) {
                        t113 = *(int *)(((int)stk + 16));
                        t114 = *(int *)((0xC198C04 + ((*(int *)0xC17FFA8) << 2)));
                        *(unsigned int *)(((int)stk + 40)) = (t113 << 2);
                        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 16) + 0x30)) = *(struct mv3 *)(((*(int *)(((t113 << 2) + t114))) + 0x8)); }
                        t97 = ((int)stk + 16);
                        t97 = (t97 + 0x30);
                        nlProjectScreen3D(t97, (((int)stk + 16) + 0x24));
                        t97 = ((int)stk + 16);
                        t97 = (t97 + 0x30);
                        t117 = nlLength(t97, 0xC22D790);
                        t97 = ((int)stk + 16);
                        u98 = t117;
                        t97 = (t97 + 0x30);
                        t123 = CheckClipping(t97, ((((struct o14_float *)((*(int *)(((*(int *)((0xC198C04 + ((*(int *)0xC17FFA8) << 2)))) + (*(int *)(((int)stk + 40))))))))->v)));
                        if (t123 != 0) {
                            t97 = (*(int *)(((int)stk + 16)));
                            t132 = PutCourse_CheckPiece(t97, ((((struct o4_int *)0xC2A3F38)->v)), 0x0, (((int)stk + 16) + 0x30), u98, (*(float *)(((int)stk + 52))), ((((struct o14_float *)((*(int *)((((*(int *)(((int)stk + 16))) << 2) + (*(int *)((0xC198C04 + ((*(int *)0xC17FFA8) << 2)))))))))->v)));
                            if (t132 == 1) {
                                t97 = (*(int *)(((int)stk + 16)));
                                t97 = (t97 << 2);
                                t97 = (*(int *)((t97 + (*(int *)((0xC198C04 + ((*(int *)0xC17FFA8) << 2)))))));
                                nlObjPutUseViewMatrix(t97);
                            }
                        }
                    } else {
                        t146 = t97;
                    }
                    t97 = t146;
                    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x1);
                    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x4);
                }
            }
            FUN_0c040cfc((((int)stk + 0) + 0x2C), 0xC1990BC, 0xC147200, 0xC147208, 0xC1471FC, (((int)stk + 8) + 0x18), (((int)stk + 12) + 0x24), (((int)stk + 16) + 0x14));
            *(unsigned int *)(((int)stk + 24)) = 0x0;
            t153 = (((struct o60_int *)((*(int *)(((int)stk + 20)))))->v);
            t249 = 0;
            if (((int)t153 > (int)0x34) && ((((int)t153 < (int)0x96) || ((int)t153 > (int)0x9B)) && ((((int)t153 < (int)0x9F) || ((int)t153 > (int)0xAB)) && (((int)t153 < (int)0xCD) || ((int)t153 > (int)0x12C))))) {
                if ((int)t153 < (int)0x14C) {
                    t154 = 0x60;
                    t155 = 0x34;
                    t156 = t153;
                    for (;;) {
                        if ((int)(*(int *)(((int)stk + 24))) >= (int)(*(int *)(((int)stk + 36)))) {
                            break;
                        }
                        t154 = ((((struct o4_int *)0xC1471F8)->v));
                        t155 = (*(int *)(((int)stk + 24)));
                        t154 = ((int)((int)((*(int *)(((int)stk + 32))) + t155) % (int)t154));
                        *(unsigned int *)(((int)stk + 16)) = t154;
                        t154 = (t154 << 2);
                        t156 = (*(int *)0xC17FFA8);
                        *(unsigned int *)(((int)stk + 20)) = t154;
                        t156 = (t156 << 2);
                        t156 = (t156 + 0xC198FC8);
                        t165 = t154;
                        t154 = (*(int *)((t156 + 0x0)));
                        if ((*(int *)((t165 + t154))) != 0) {
                            t154 = (*(int *)((t156 + 0x0)));
                            t155 = 0xC070D44;
                            t169 = *(int *)(((*(int *)(((int)stk + 20))) + t154));
                            t154 = 0xC;
                            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 16) + 0x30)) = *(struct mv3 *)((t169 + 0x8)); }
                            t156 = ((int)stk + 16);
                            t156 = (t156 + 0x30);
                            t154 = (nlProjectScreen3D(t156, (((int)stk + 16) + 0x24)));
                            t156 = ((int)stk + 16);
                            t156 = (t156 + 0x30);
                            t171 = nlLength(t156, 0xC22D790);
                            t154 = (*(int *)0xC17FFA8);
                            t156 = ((int)stk + 16);
                            t154 = (t154 << 2);
                            t155 = (*(int *)((0xC198FC8 + t154)));
                            t154 = (*(int *)(((int)stk + 20)));
                            t155 = (*(int *)((t155 + t154)));
                            t154 = 0x14;
                            t156 = (t156 + 0x30);
                            t154 = (CheckClipping(t156, (*(float *)((t155 + t154)))));
                            if (t154 != 0) {
                                t154 = (*(int *)0xC17FFA8);
                                t154 = (t154 << 2);
                                t155 = (*(int *)((0xC198FC8 + t154)));
                                t154 = (*(int *)(((int)stk + 20)));
                                t155 = (*(int *)((t155 + t154)));
                                t154 = 0x14;
                                u183 = *(float *)((t155 + t154));
                                t154 = 0x24;
                                t156 = (*(int *)(((int)stk + 16)));
                                t154 = (PutCourse_CheckPiece(t156, ((((struct o4_int *)0xC2A3F38)->v)), 0x1, (((int)stk + 16) + 0x30), t171, (*(float *)((((int)stk + 16) + t154))), u183));
                                if (t154 == 1) {
                                    t154 = (*(int *)0xC17FFA8);
                                    t154 = (t154 << 2);
                                    t156 = (*(int *)((0xC198FC8 + t154)));
                                    t154 = (*(int *)(((int)stk + 20)));
                                    t156 = (*(int *)((t156 + t154)));
                                    t154 = (nlObjPutUseViewMatrix(t156));
                                }
                            }
                        } else {
                            t196 = t156;
                        }
                        t155 = (*(int *)(((int)stk + 24)));
                        t156 = t196;
                        t155 = (t155 + 0x1);
                        *(unsigned int *)(((int)stk + 24)) = t155;
                    }
                    t244 = t154;
                } else {
                    if ((int)t153 > (int)0x162) {
                        t199 = 0x60;
                        t200 = 0x34;
                        t201 = t153;
                        for (;;) {
                            if ((int)(*(int *)(((int)stk + 24))) >= (int)(*(int *)(((int)stk + 36)))) {
                                break;
                            }
                            t199 = ((((struct o4_int *)0xC1471F8)->v));
                            t200 = (*(int *)(((int)stk + 24)));
                            t199 = ((int)((int)((*(int *)(((int)stk + 32))) + t200) % (int)t199));
                            *(unsigned int *)(((int)stk + 16)) = t199;
                            t199 = (t199 << 2);
                            t201 = (*(int *)0xC17FFA8);
                            *(unsigned int *)(((int)stk + 20)) = t199;
                            t201 = (t201 << 2);
                            t201 = (t201 + 0xC198FC8);
                            t210 = t199;
                            t199 = (*(int *)((t201 + 0x0)));
                            if ((*(int *)((t210 + t199))) != 0) {
                                t199 = (*(int *)((t201 + 0x0)));
                                t214 = *(int *)(((*(int *)(((int)stk + 20))) + t199));
                                t199 = 0xC;
                                { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 16) + 0x30)) = *(struct mv3 *)((t214 + 0x8)); }
                                t201 = ((int)stk + 16);
                                t201 = (t201 + 0x30);
                                t199 = (nlProjectScreen3D(t201, (((int)stk + 16) + 0x24)));
                                t201 = ((int)stk + 16);
                                t201 = (t201 + 0x30);
                                t216 = nlLength(t201, 0xC22D790);
                                t199 = (*(int *)0xC17FFA8);
                                t201 = ((int)stk + 16);
                                t199 = (t199 << 2);
                                t200 = (*(int *)((0xC198FC8 + t199)));
                                t199 = (*(int *)(((int)stk + 20)));
                                t200 = (*(int *)((t200 + t199)));
                                t199 = 0x14;
                                t201 = (t201 + 0x30);
                                t199 = (CheckClipping(t201, (*(float *)((t200 + t199)))));
                                if (t199 != 0) {
                                    t199 = (*(int *)0xC17FFA8);
                                    t199 = (t199 << 2);
                                    t200 = (*(int *)((0xC198FC8 + t199)));
                                    t199 = (*(int *)(((int)stk + 20)));
                                    t200 = (*(int *)((t200 + t199)));
                                    t199 = 0x14;
                                    u228 = *(float *)((t200 + t199));
                                    t199 = 0x24;
                                    t201 = (*(int *)(((int)stk + 16)));
                                    t199 = (PutCourse_CheckPiece(t201, ((((struct o4_int *)0xC2A3F38)->v)), 0x1, (((int)stk + 16) + 0x30), t216, (*(float *)((((int)stk + 16) + t199))), u228));
                                    if (t199 == 1) {
                                        t199 = (*(int *)0xC17FFA8);
                                        t199 = (t199 << 2);
                                        t201 = (*(int *)((0xC198FC8 + t199)));
                                        t199 = (*(int *)(((int)stk + 20)));
                                        t201 = (*(int *)((t201 + t199)));
                                        t199 = (nlObjPutUseViewMatrix(t201));
                                    }
                                }
                            } else {
                                t241 = t201;
                            }
                            t200 = (*(int *)(((int)stk + 24)));
                            t201 = t241;
                            t200 = (t200 + 0x1);
                            *(unsigned int *)(((int)stk + 24)) = t200;
                        }
                    } else {
                        t249 = 3;
                    }
                    t244 = t199;
                }
            } else {
                t249 = 3;
            }
            if (t249) {
                *(unsigned int *)(((int)stk + 28)) = 0x0;
                t250 = t153;
                for (;;) {
                    t252 = (((struct o60_short *)((*(int *)(((int)stk + 20)))))->v);
                    t255 = *(int *)((((*(int *)(((int)stk + 24))) << 2) + ((unsigned short)(((((t252 << 2) << 2) + t252) << 2) << 1) + 0xC18C9AC)));
                    if (t255 == -1) {
                        break;
                    }
                    t257 = (((struct o60_short *)((*(int *)(((int)stk + 20)))))->v);
                    t260 = *(int *)((((0xC18C9AC + (unsigned short)(((((t257 << 2) << 2) + t257) << 2) << 1)) + (*(int *)(((int)stk + 28)))) + 0x0));
                    *(unsigned int *)(((int)stk + 16)) = t260;
                    if ((*(int *)(((t260 << 2) + (*(int *)((0xC198FC8 + ((*(int *)0xC17FFA8) << 2))))))) != 0) {
                        t265 = *(int *)(((int)stk + 16));
                        t266 = *(int *)((0xC198FC8 + ((*(int *)0xC17FFA8) << 2)));
                        *(unsigned int *)(((int)stk + 40)) = (t265 << 2);
                        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 16) + 0x30)) = *(struct mv3 *)(((*(int *)(((t265 << 2) + t266))) + 0x8)); }
                        t250 = ((int)stk + 16);
                        t250 = (t250 + 0x30);
                        nlProjectScreen3D(t250, (((int)stk + 16) + 0x24));
                        t250 = ((int)stk + 16);
                        t250 = (t250 + 0x30);
                        t269 = nlLength(t250, 0xC22D790);
                        t250 = ((int)stk + 16);
                        t250 = (t250 + 0x30);
                        t275 = CheckClipping(t250, ((((struct o14_float *)((*(int *)(((*(int *)((0xC198FC8 + ((*(int *)0xC17FFA8) << 2)))) + (*(int *)(((int)stk + 40))))))))->v)));
                        if (t275 != 0) {
                            t250 = (*(int *)(((int)stk + 16)));
                            t284 = PutCourse_CheckPiece(t250, ((((struct o4_int *)0xC2A3F38)->v)), 0x1, (((int)stk + 16) + 0x30), t269, (*(float *)(((int)stk + 52))), ((((struct o14_float *)((*(int *)((((*(int *)(((int)stk + 16))) << 2) + (*(int *)((0xC198FC8 + ((*(int *)0xC17FFA8) << 2)))))))))->v)));
                            if (t284 == 1) {
                                t250 = (*(int *)(((int)stk + 16)));
                                t250 = (t250 << 2);
                                t250 = (*(int *)((t250 + (*(int *)((0xC198FC8 + ((*(int *)0xC17FFA8) << 2)))))));
                                nlObjPutUseViewMatrix(t250);
                            }
                        }
                    } else {
                        t298 = t250;
                    }
                    t250 = t298;
                    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x1);
                    *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + 0x4);
                }
                t304 = t255;
            } else {
                t304 = t244;
            }
        }
        return t304;
    }
    return t1;
}

int init_CarMain(void)
{
    register int t0;
    register int t2;
    register float u0;
    register int t4;
    register int t1;
    register int t3;
    register float u1;
    register float u2;
    register int t5;

    (((struct o2C_uint *)0xC22C788)->v) = 0x3;
    (((struct o30_uint *)0xC22C788)->v) = 0x0;
    (((struct o34_uint *)0xC22C788)->v) = 0x2;
    (((struct o38_uint *)0xC22C788)->v) = 0x0;
    (((struct o3C_uint *)0xC22C788)->v) = 0xFFFFFFFF;
    (((struct o0_uint *)0xC22C7C8)->v) = 0x0;
    t0 = (((struct o0_int *)0xC22CB1C)->v);
    if ((int)t0 < (int)0x4) {
        (((struct o4_uint *)0xC22C7C8)->v) = (*(int *)((0xC166A78 + (t0 << 2))));
        (((struct o8_uint *)0xC22C7C8)->v) = (*(int *)(((((((struct o0_int *)0xC22CB1C)->v)) << 2) + 0xC166A8C)));
        (((struct oC_uint *)0xC22C7C8)->v) = (*(int *)((0xC166A64 + (((((struct o0_int *)0xC22CB1C)->v)) << 2))));
        (((struct o8_float *)0xC22CF30)->v) = 0.179999992f;
        (((struct oC_float *)0xC22CF30)->v) = 0.174999997f;
        (((struct o0_float *)0xC22CF30)->v) = 23.0f;
        (((struct o4_float *)0xC22CF30)->v) = 24.0f;
        (((struct o10_float *)0xC22CF30)->v) = 4.19999981f;
        u0 = 3.5f;
    } else {
        (((struct o4_uint *)0xC22C7C8)->v) = ((((struct o14_int *)0xC166A74)->v));
        (((struct o8_uint *)0xC22C7C8)->v) = ((((struct o28_int *)0xC166A74)->v));
        (((struct oC_uint *)0xC22C7C8)->v) = ((((struct o0_int *)0xC166A74)->v));
        (((struct o8_float *)0xC22CF30)->v) = 0.189999998f;
        (((struct oC_float *)0xC22CF30)->v) = 0.184999987f;
        (((struct o0_float *)0xC22CF30)->v) = 30.0f;
        (((struct o4_float *)0xC22CF30)->v) = 29.0f;
        (((struct o10_float *)0xC22CF30)->v) = 2.79999995f;
        u0 = 2.29999995f;
    }
    (((struct o14_float *)0xC22CF30)->v) = u0;
    (((struct o18_float *)0xC22CF30)->v) = 0.0f;
    (((struct o1C_uchar *)0xC22C7C8)->v) = (*(signed char *)0xC095EB8);
    (((struct o1D_uchar *)0xC22C7C8)->v) = (*(signed char *)0xC095EB9);
    (((struct o1E_uchar *)0xC22C7C8)->v) = (*(signed char *)0xC095EBA);
    (((struct o1F_uchar *)0xC22C7C8)->v) = (*(signed char *)0xC095EBB);
    (((struct o20_uchar *)0xC22C7C8)->v) = (*(signed char *)0xC095EBC);
    (((struct o21_uchar *)0xC22C7C8)->v) = (*(signed char *)0xC095EBD);
    t0 = *(signed char *)0xC288C10;
    switch (t0) {
    case 0:
        (((struct o1E_ushort *)0xC22C7C8)->v) = 0x4000;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C7D8) = *(struct mv3 *)((((((struct o0_int *)0xC29FA60)->v)) + 0x4B0)); }
        (((struct o14_float *)0xC22C7C8)->v) = (((((struct o14_float *)0xC22C7C8)->v)) + 20.0f);
        break;
    case 1:
        if (((((struct o4_int *)0xC22CB1C)->v)) != 1) {
            (((struct o1E_ushort *)0xC22C7C8)->v) = 0x5000;
            t0 = (((struct o4_int *)0xC29FA60)->v);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C7D8) = *(struct mv3 *)((((((t0 << 1) + t0) << 2) + ((((struct o0_int *)0xC29FA60)->v))) - 12)); }
            (((struct o18_float *)0xC22C7C8)->v) = (((((struct o18_float *)0xC22C7C8)->v)) + 135.0f);
            u0 = 0.199999988f;
            if ((int)((((struct o0_int *)0xC22CB1C)->v)) >= (int)0x4) {
                u0 = 0.099999994f;
            }
            u1 = u0;
        } else {
            (((struct o1E_ushort *)0xC22C7C8)->v) = 0xD000;
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C7D8) = *(struct mv3 *)((((((struct o0_int *)0xC29FA60)->v)) + 0x18)); }
            (((struct o18_float *)0xC22C7C8)->v) = (((((struct o18_float *)0xC22C7C8)->v)) - 140.0f);
            u0 = 0.099999994f;
            if ((int)((((struct o0_int *)0xC22CB1C)->v)) < (int)0x4) {
                u0 = 0.199999988f;
            }
            u1 = u0;
        }
        (((struct o14_float *)0xC22C7C8)->v) = (((((struct o14_float *)0xC22C7C8)->v)) + u1);
        break;
    case 2:
        (((struct o1E_ushort *)0xC22C7C8)->v) = 0x4000;
        getReplayPoint(0xC22C7D8);
        (((struct o14_float *)0xC22C7C8)->v) = (((((struct o14_float *)0xC22C7C8)->v)) + 20.0f);
        break;
    }
    { struct mv5 { int w[5]; }; *(struct mv5 *)(0xC22C7EC) = *(struct mv5 *)(0xC22C7D8); }
    (((struct o0_uchar *)0xC22C80C)->v) = (*(signed char *)0xC095EB8);
    (((struct o1_uchar *)0xC22C80C)->v) = (*(signed char *)0xC095EB9);
    (((struct o2_uchar *)0xC22C80C)->v) = (*(signed char *)0xC095EBA);
    (((struct o3_uchar *)0xC22C80C)->v) = (*(signed char *)0xC095EBB);
    (((struct o4_uchar *)0xC22C80C)->v) = (*(signed char *)0xC095EBC);
    (((struct o5_uchar *)0xC22C80C)->v) = (*(signed char *)0xC095EBD);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C800) = *(struct mv3 *)(0xC095EA0); }
    (((struct o0_ushort *)0xC22C854)->v) = ((((struct o1E_short *)0xC22C7C8)->v));
    (((struct o2_uchar *)0xC22C854)->v) = (*(signed char *)0xC095EB8);
    (((struct o3_uchar *)0xC22C854)->v) = (*(signed char *)0xC095EB9);
    (((struct o4_uchar *)0xC22C854)->v) = (*(signed char *)0xC095EBA);
    (((struct o5_uchar *)0xC22C854)->v) = (*(signed char *)0xC095EBB);
    (((struct o6_uchar *)0xC22C854)->v) = (*(signed char *)0xC095EBC);
    (((struct o7_uchar *)0xC22C854)->v) = (*(signed char *)0xC095EBD);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C85C) = *(struct mv3 *)(0xC095EA0); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C868) = *(struct mv3 *)(0xC22C85C); }
    (((struct o20_ushort *)0xC22C854)->v) = 0x0;
    (((struct o24_float *)0xC22C854)->v) = (float)0x0;
    (((struct o28_float *)0xC22C854)->v) = (float)0x0;
    (((struct o2C_uint *)0xC22C854)->v) = 0x1;
    (((struct o30_uint *)0xC22C854)->v) = 0x0;
    if ((int)((((struct o0_int *)0xC22CB1C)->v)) < (int)0x4) {
        (((struct o34_float *)0xC22C854)->v) = 204.081635f;
        (((struct o38_float *)0xC22C854)->v) = 2.86999989f;
        (((struct o10_float *)0xC22C894)->v) = 15.0f;
        (((struct o3C_float *)0xC22C854)->v) = 15.5f;
        (((struct o0_float *)0xC22C894)->v) = 17.5f;
        (((struct o4_float *)0xC22C894)->v) = 0.0f;
        u0 = 40.0f;
    } else {
        (((struct o34_float *)0xC22C854)->v) = 214.285721f;
        (((struct o38_float *)0xC22C854)->v) = 3.5999999f;
        (((struct o10_float *)0xC22C894)->v) = 11.0f;
        (((struct o3C_float *)0xC22C854)->v) = 14.5f;
        (((struct o0_float *)0xC22C894)->v) = 13.5f;
        (((struct o4_float *)0xC22C894)->v) = 0.0f;
        u0 = 32.0f;
    }
    (((struct o8_float *)0xC22C894)->v) = u0;
    (((struct oC_float *)0xC22C894)->v) = 25.0f;
    carCalcInertia(0xC22C760);
    (((struct o28_float *)0xC22C894)->v) = 0.0f;
    (((struct o38_float *)0xC22C894)->v) = 0.0f;
    (((struct o34_float *)0xC22C894)->v) = 0.0f;
    (((struct o30_float *)0xC22C894)->v) = 0.0f;
    (((struct o24_float *)0xC22C894)->v) = 0.0f;
    (((struct o2C_float *)0xC22C894)->v) = 0.0f;
    (((struct o20_float *)0xC22C894)->v) = 0.0f;
    (((struct o0_float *)0xC22C8D4)->v) = 0.0f;
    (((struct o3C_float *)0xC22C894)->v) = 0.0f;
    (((struct o4_float *)0xC22C8D4)->v) = 1.0f;
    (((struct oC_float *)0xC22C8D4)->v) = 0.0f;
    (((struct o8_float *)0xC22C8D4)->v) = 0.0f;
    (((struct o10_float *)0xC22C8D4)->v) = 1.0f;
    (((struct o18_float *)0xC22C8D4)->v) = 0.0f;
    (((struct o14_float *)0xC22C8D4)->v) = 0.0f;
    (((struct o1C_float *)0xC22C8D4)->v) = 1.0f;
    (((struct o20_float *)0xC22C8D4)->v) = 1.0f;
    (((struct o28_ushort *)0xC22C8D4)->v) = 0x0;
    (((struct o26_ushort *)0xC22C8D4)->v) = 0x0;
    (((struct o24_ushort *)0xC22C8D4)->v) = 0x0;
    t0 = 0xC025A14;
    t1 = 0x4;
    t2 = 0xC22C900;
    for (;;) {
        if (t1 == 0) {
            break;
        }
        t0 = 0x30;
        t3 = 0x1;
        *(unsigned int *)((t2 + 0x0)) = t3;
        *(unsigned int *)((t2 + 0x4)) = t3;
        u0 = ((((struct o14_float *)0xC22CF30)->v));
        *(float *)((t2 + t0)) = u0;
        t0 = 0x34;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x38;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x3C;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x128;
        u0 = (*(float *)((0xC22C760 + t0)));
        t0 = 0x8;
        u0 = (u0 * 0.25f);
        *(float *)((t2 + t0)) = u0;
        t0 = 0x10;
        *(float *)((t2 + t0)) = u0;
        t0 = 0xC;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x20;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x1C;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x18;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x14;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x28;
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0x2C;
        *(float *)((t2 + t0)) = 0.0f;
        t4 = t2;
        t3 = 0xC095EA0;
        t0 = 0x40;
        t5 = 0xC070D44;
        t4 = (t4 + 0x74);
        *(float *)((t2 + t0)) = 0.0f;
        t0 = 0xC;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(t4) = *(struct mv3 *)(t3); }
        t4 = t2;
        t4 = (t4 + 0x68);
        t0 = 0xC;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(t4) = *(struct mv3 *)(t3); }
        t4 = t2;
        t4 = (t4 + 0x5C);
        t0 = 0xC;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(t4) = *(struct mv3 *)(t3); }
        t4 = t2;
        t4 = (t4 + 0x50);
        t0 = 0xC;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(t4) = *(struct mv3 *)(t3); }
        t4 = t2;
        t4 = (t4 + 0x44);
        t0 = 0xC;
        { struct mv3 { int w[3]; }; *(struct mv3 *)(t4) = *(struct mv3 *)(t3); }
        t0 = 0x82;
        t1 = (t1 - 1);
        t5 = 0x84;
        *(unsigned short *)((t2 + t0)) = 0x0;
        t0 = (t0 - 2);
        *(unsigned short *)((t2 + t0)) = 0x0;
        t2 = (t2 + t5);
    }
    FUN_0c02456a(0xC22C760);
    nlSetFogVertexColor(0xFFFFFF);
    njSetRenderWidth(0x807F);
    (((struct o10_uchar *)0xC22CB1C)->v) = 0xFFFFFF80;
    (((struct o11_uchar *)0xC22CB1C)->v) = 0x7F;
    t0 = 0xC025B8C;
    t1 = 0x0;
    u0 = 0.00499999989f;
    u1 = 1.0999999f;
    for (;;) {
        if ((int)t1 > (int)0x80) {
            break;
        }
        t0 = t1;
        u2 = 1.0f;
        u2 = (u2 / u1);
        t0 = (t0 << 2);
        *(float *)((0xC22CB30 + t0)) = u2;
        u1 = (u1 + u0);
        if ((int)t1 > (int)0x20) {
            u0 = (u0 + 0.0014999999f);
        }
        t1 = (t1 + 0x1);
    }
    thunk_kmSetFogTable(0xC22CB30);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C7A8) = *(struct mv3 *)(0xC095EA0); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C760) = *(struct mv3 *)(0xC22C7D8); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC22C76C) = *(struct mv3 *)(0xC22C85C); }
    (((struct o0_uint *)0xC22C788)->v) = 0xC22C790;
    (((struct o4_uint *)0xC22C788)->v) = 0x0;
    SetColliObj(0xC22C760, 0x0);
    init_CarSound();
    FUN_0c0320a0();
    return FUN_0c0330d4();
}

int FUN_0c050d24(void)
{
    int stk[45];
    register int t2;
    register float u6;
    register float u14;
    register float u27;
    register int t42;
    register float u63;
    register float u72;
    register float u85;
    register float u137;
    register float u148;
    register int t186;
    register int t1;
    register float t46;
    register int t188;

    { struct mv15 { int w[15]; }; *(struct mv15 *)((((int)stk + 0) + 0x78)) = *(struct mv15 *)(0xC157FEC); }
    { struct mv15 { int w[15]; }; *(struct mv15 *)((((int)stk + 0) + 0x3C)) = *(struct mv15 *)(0xC158028); }
    SetCameraMode(0x1);
    t1 = (((struct o34_int *)0xC2A785C)->v);
    t2 = (((struct o2C_int *)0xC2A785C)->v);
    switch (t1) {
    case 0:
        nlPushMatrix(0xC22C814);
        nlCalcPoint((((int)stk + 0) + 0x78), (((int)stk + 0) + 0x30));
        nlCalcPoint((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x24));
        nlPopMatrix(0x1);
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        break;
    case 1:
        nlPushMatrix(0xC22C814);
        u137 = 1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u137 = -1.0f;
        }
        *(float *)(((int)stk + 12)) = (u137 * ((((struct o84_float *)(((int)stk + 0)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)((0x84 + ((int)stk + 0))))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)((0x84 + ((int)stk + 0))))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x30));
        nlSubVector3op((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x30), 0xC22D790);
        nlGetAverageVector(0xC22D790, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x30), 1.0f, (((float)t2 * 0.149999991f) / 100.0f));
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        u148 = 1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u148 = -1.0f;
        }
        *(float *)(((int)stk + 12)) = (u148 * ((((struct oC_float *)((((int)stk + 0) + 0x3C)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0xC)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(((((int)stk + 0) + 0x3C) + 0xC)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
        nlSubVector3op((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24), 0xC22D79C);
        nlGetAverageVector(0xC22D79C, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24), 1.0f, (((float)t2 * 0.149999991f) / 100.0f));
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        nlPopMatrix(0x1);
        if ((int)((((struct o2C_int *)0xC2A785C)->v)) < (int)0x64) {
        } else {
            (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        }
        break;
    case 2:
        nlPushMatrix(0xC22C814);
        u6 = 1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u6 = -1.0f;
        }
        *(float *)(((int)stk + 12)) = (u6 * ((((struct o90_float *)(((int)stk + 0)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)((0x90 + ((int)stk + 0))))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)((0x90 + ((int)stk + 0))))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x30));
        u14 = 1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u14 = -1.0f;
        }
        *(float *)(((int)stk + 12)) = (u14 * ((((struct o18_float *)((((int)stk + 0) + 0x3C)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x18)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(((((int)stk + 0) + 0x3C) + 0x18)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
        nlPopMatrix(0x1);
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        break;
    case 3:
        nlPushMatrix(0xC22C814);
        u27 = 1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u27 = -1.0f;
        }
        *(float *)(((int)stk + 12)) = (u27 * ((((struct o24_float *)((((int)stk + 0) + 0x3C)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x24)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(((((int)stk + 0) + 0x3C) + 0x24)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
        nlSubVector3op((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24), 0xC22D79C);
        nlScaleVector((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), 0.0349999964f);
        nlAddVector3op((((int)stk + 0) + 0x24), 0xC22D79C, (((int)stk + 0) + 0x18));
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        nlPopMatrix(0x1);
        nlPushUnitMatrix();
        nlSubVector3op((((int)stk + 0) + 0x18), 0xC22D790, (((int)stk + 0) + 0x24));
        t42 = 0x178;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            t42 = 0xFFFFFE88;
        }
        nlRotateAxe(0xC2A7514, t42);
        nlCalcVector((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
        t46 = nlUnitVector((((int)stk + 0) + 0xC));
        nlScaleVector((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), (t46 + 0.099999994f));
        nlAddVector3op((((int)stk + 0) + 0x30), 0xC22D79C, (((int)stk + 0) + 0x18));
        *(float *)(((int)stk + 52)) = ((*(float *)(((int)stk + 52))) - 0.222222209f);
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        nlPopMatrix(0x1);
        if ((int)((((struct o2C_int *)0xC2A785C)->v)) < (int)0x91) {
        } else {
            (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        }
        break;
    case 4:
        if ((int)t2 < (int)0x96) {
        } else {
            (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        }
        break;
    case 5:
        nlPushMatrix(0xC22C814);
        u63 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u63 = 1.0f;
        }
        *(float *)(((int)stk + 12)) = (u63 * ((((struct oA8_float *)(((int)stk + 0)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)((0xA8 + ((int)stk + 0))))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)((0xA8 + ((int)stk + 0))))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x30));
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        u72 = -1.0f;
        if (((*(signed char *)((((((struct o0_int *)0xC2A785C)->v)) + 0x14B))) & 4) != 0) {
            u72 = 1.0f;
        }
        *(float *)(((int)stk + 12)) = (u72 * ((((struct o30_float *)((((int)stk + 0) + 0x3C)))->v)));
        *(float *)(((int)stk + 16)) = ((((struct o4_float *)(((((int)stk + 0) + 0x3C) + 0x30)))->v));
        *(float *)(((int)stk + 20)) = ((((struct o8_float *)(((((int)stk + 0) + 0x3C) + 0x30)))->v));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x24));
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        nlPopMatrix(0x1);
        (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        break;
    case 6:
        if ((int)t2 >= (int)0x93) {
            (((struct o34_uint *)0xC2A785C)->v) = (((((struct o34_int *)0xC2A785C)->v)) + 0x1);
        }
        break;
    case 7:
        nlSubVector3op((((int)stk + 0) + 0x18), 0xC2A7864, 0xC22D790);
        u85 = *(float *)0xC051304;
        nlGetAverageVector(0xC22D790, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x30), 1.0f, u85);
        camSetEye((((int)stk + 0) + 0x30), 0x0);
        nlSubVector3op((((int)stk + 0) + 0x18), 0xC2A7870, 0xC22D79C);
        nlGetAverageVector(0xC22D79C, (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24), 1.0f, u85);
        camSetTarget((((int)stk + 0) + 0x24), 0x0);
        break;
    }
    t186 = *(int *)0xC2A78A0;
    t188 = t186;
    if ((t186 & 2) == 0) {
        return (camRestore());
    }
    return t188;
}
