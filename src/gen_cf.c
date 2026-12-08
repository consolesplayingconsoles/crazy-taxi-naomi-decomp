/* Straight-line functions with calls and guards (batch gen_cf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[3]; } Stk3;
typedef struct { int w[12]; } Stk12;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o149_uchar { char p[0x149]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
int CheckClipping(int, float);
int CheckClippingProject3D(int, float);
int Drv_StartAction(int, int, int);
int pfSetFont(int);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
int GetCollision2D(int, float);
int FUN_0c03607c(int);
int FUN_0c0376bc(void);
int FUN_0c037d9c(int, int);
int FUN_0c03d0de(int, int, int);
int FUN_0c03f008(void);
int pedDodgeCheck(int, float, float);
int pedDraw(int, float, float);
int FUN_0c045360(int);
int nd_SprPut(int, int, float, float);
int FUN_0c04d910(int, int, int);
extern int FcvStoreBuffer();
int FcvPlayBuffer(int, int);
int GetAverageAngle(int, int, float);
int psgSeatMatrix(int);
int psgUpdatePartTracks(int);
int nlRand(void);
int FUN_0c0657a0(int, float);
int Put_Adv_Logo_Sprite(void);
extern float _builtin_sqrtf(float);
int courseStatusEntry(int, int);
int dbg_set_cursor_cell(int, int);
extern int extRand();
int nlCalcPoint(int, int);
int nlInvertMatrix(int);
float nlLength(int, int);
int nlLoadMatrix(int);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlProjectScreen3D(int, int);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateAZ(int);
int nlSubVector3op(int, int, int);
int nlTranslateV(int);
int pedPickIdle(int);
int pedStand(int);
int pfPuts(int);
int entryCarPut(int a4);
int pedUpdate(int a4);
int FUN_0c03eccc(int a4);
int FUN_0c05b4d4(int a4);
int FUN_0c0497a8(void);
int FUN_0c058ec2(int a4, int a5);
float ReflectColliWallBox(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
void FUN_0c04dc90(void);
int FUN_0c05dab0(int a4, int a5);


int pedUpdate(int a4)
{
    int stk[6];
    register float t7;
    register int t65;
    register int t17;
    register float t10;
    int t36;
    register int t12;
    register int t37;
    register int t38;
    register int t39;

    if (((((struct o50_int *)(a4))->v)) == 2) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)((a4 + 0x40)); }
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)((a4 + 0xC)); }
    }
    nlPushUnitMatrix();
    nlLoadMatrix(0xC2A4048);
    nlCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
    nlPopMatrix(0x1);
    t7 = nlLength(0xC22C7D8, (((int)stk + 0) + 0xC));
    pedDodgeCheck(a4, t7, (*(float *)(((int)stk + 0))));
    t10 = nlLength(0xC22D790, (((int)stk + 0) + 0xC));
    nlProjectScreen3D((((int)stk + 0) + 0xC), ((int)stk + 0));
    t12 = CheckClipping((((int)stk + 0) + 0xC), 5.0f);
    if (t12 != 0) {
        pedDraw(a4, t10, t7);
    }
    if (((((struct o50_int *)(a4))->v)) == 2) {
        t17 = *(int *)((a4 + 0x20));
        *(unsigned int *)((a4 + 0x20)) = (t17 + 0x2);
        if ((unsigned int)(*(int *)(((*(int *)((0xC158E04 + ((*(int *)((a4 + 0x28))) << 2)))) + 0x0))) <= (unsigned int)((t17 + 0x2) + 0x1)) {
            *(unsigned int *)((a4 + 0x20)) = ((*(int *)(((*(int *)((0xC158E04 + ((*(int *)((a4 + 0x28))) << 2)))) + 0x0))) - 1);
        }
    } else {
        *(unsigned int *)((a4 + 0x20)) = ((*(int *)((a4 + 0x20))) + 0x1);
    }
    if ((((((struct o50_int *)(a4))->v)) == 2) && (t36 = *(int *)((a4 + 0x28)), t37 = *(int *)((a4 + 0x20)), t38 = *(int *)(((t36 << 2) + 0xC158E04)), t39 = *(int *)((t38 + 0x0)), (unsigned int)t39 <= (unsigned int)(t37 + 0x1))) {
        (((struct o50_uint *)(a4))->v) = 0x1;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        pedPickIdle(a4);
        (((struct o38_ushort *)(a4))->v) = 0x0;
        (((struct o3C_float *)(a4))->v) = 0.0f;
        (((struct oC_float *)(a4))->v) = ((((struct o40_float *)(a4))->v));
        (((struct o14_float *)(a4))->v) = ((((struct o48_float *)(a4))->v));
        { struct mv3 { int w[3]; }; *(struct mv3 *)((a4 + 0x40)) = *(struct mv3 *)(0xC199110); }
        (((struct o4C_uint *)(a4))->v) = 0x0;
        t65 = *(short *)0xC22C854;
        *(unsigned short *)((a4 + 0x1A)) = t65;
    } else {
        if (t7 > 1500.0f) {
            (((struct o50_uint *)(a4))->v) = 0x0;
            return 0x50;
        } else {
            t65 = 0xC042140;
            if (t7 > (*(float *)0xC042140)) {
                return (pedStand(a4));
            }
        }
    }
    return t65;
}

int FUN_0c03eccc(int a4)
{
    int stk[15];
    register int t46;
    register int t47;
    register int t0;
    register int t1;
    register float u7;
    register int t2;
    register float u5;
    register int t24;
    register float u54;
    register float u61;
    register int t63;
    register float u66;
    register int t68;
    register float u71;
    register int t73;
    register int t77;
    register int t79;
    register float u10;
    register float u42;
    register float u44;

    t0 = *(int *)0xC17FF70;
    t1 = *(signed char *)0xC25D945;
    *(unsigned int *)0xC17FF70 = (t0 + t1);
    t2 = *(signed char *)0xC25D944;
    if ((t2 & 2) != 0) {
        nlProjectScreen3D(((((t0 + t1) << 2) << 2) + a4), ((int)stk + 48));
        u5 = (((struct o0_float *)0xC03EED0)->v);
        u7 = (*(float *)(((int)stk + 48)));
        u7 = u7 + u5 * (float)((((struct o0_short *)0xC25D946)->v));
        *(float *)(((int)stk + 48)) = u7;
        u10 = ((float)((((struct o2_short *)0xC25D946)->v)) * u5);
        *(float *)(((int)stk + 52)) = ((*(float *)(((int)stk + 52))) - u10);
        if (((*(signed char *)0xC25D944) & 4) != 0) {
            *(float *)(((int)stk + 52)) = 0.0f;
            *(float *)(((int)stk + 48)) = 0.0f;
            *(float *)(((int)stk + 56)) = ((((struct o4_float *)0xC03EED0)->v));
        }
        nlPushUnitMatrix();
        nlLoadMatrix(0xC22D7B4);
        nlInvertMatrix(0x0);
        nlCalcPoint(((int)stk + 48), ((((*(int *)0xC17FF70) << 2) << 2) + a4));
        nlPopMatrix(0x1);
        t24 = GetCollision2D(((((*(int *)0xC17FF70) << 2) << 2) + a4), ((((struct o1C_float *)0xC03EED0)->v)));
        if ((*(int *)((t24 + 0x1C))) != -1) {
            (((struct o4_float *)(((((*(int *)0xC17FF70) << 2) << 2) + a4)))->v) = ((((struct o18_float *)(t24))->v));
        }
    } else {
        if ((t2 & 1) != 0) {
            *(unsigned int *)((((((t0 + t1) << 2) << 2) + a4) + 0xC)) = ((*(int *)((((((t0 + t1) << 2) << 2) + a4) + 0xC))) + ((((((struct o0_short *)0xC25D946)->v)) << 2) << 2));
        }
    }
    u42 = (((struct o24_float *)0xC03EED0)->v);
    u44 = (((struct o28_float *)0xC03EED0)->v);
    t47 = ((*(int *)0xC17FF70) - 10);
    for (;;) {
        if ((int)t47 >= (int)((*(int *)0xC17FF70) + 0xA)) {
            break;
        }
        nlPushUnitMatrix();
        t46 = t47;
        t46 = (t46 << 2);
        t46 = (t46 << 2);
        t46 = (t46 + a4);
        nlTranslateV(t46);
        nlRotateAY((*(int *)((t46 + 0xC))));
        u54 = u44;
        if (t47 == (*(int *)0xC17FF70)) {
            u54 = u42;
        }
        FUN_0c0657a0(0xC3B53B0, u54);
        nlPopMatrix(0x1);
        t47 = (t47 + 0x1);
    }
    dbg_set_cursor_cell(0x1E, 0x37);
    u61 = *(float *)((((((*(int *)0xC17FF70) << 2) << 2) + a4) + 0x0));
    *(float *)(((int)stk + 44)) = u61;
    t63 = (*(int *)0xC17FF70);
    *(int *)((int)stk + 40) = t63;
    *(int *)((int)stk + 36) = 0xC0F408C;
    nlPrintf(0xC0F408C, t63, u61);
    u66 = (((struct o4_float *)(((((*(int *)0xC17FF70) << 2) << 2) + a4)))->v);
    *(float *)(((int)stk + 32)) = u66;
    t68 = (*(int *)0xC17FF70);
    *(int *)((int)stk + 28) = t68;
    *(int *)((int)stk + 24) = 0xC0F40A0;
    nlPrintf(0xC0F40A0, t68, u66);
    u71 = (((struct o8_float *)(((((*(int *)0xC17FF70) << 2) << 2) + a4)))->v);
    *(float *)(((int)stk + 20)) = u71;
    t73 = (*(int *)0xC17FF70);
    *(int *)((int)stk + 16) = t73;
    *(int *)((int)stk + 12) = 0xC0F40B4;
    nlPrintf(0xC0F40B4, t73, u71);
    t77 = (*(int *)((((((*(int *)0xC17FF70) << 2) << 2) + a4) + 0xC)));
    *(int *)((int)stk + 8) = t77;
    t79 = (*(int *)0xC17FF70);
    *(int *)((int)stk + 4) = t79;
    *(int *)((int)stk + 0) = 0xC0F40C8;
    return (nlPrintf(0xC0F40C8, t79, t77));
}

int FUN_0c05b4d4(int a4)
{
    int t0;
    register float u0;
    register int t1;

    t1 = *(int *)((a4 + 0x24));
    if (t1 != 0) {
        if (t1 != 1) {
            if (t1 == 2) {
                nlPushMatrix(0x0);
                psgSeatMatrix(a4);
                psgUpdatePartTracks(a4);
                FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
                FcvPlayBuffer((a4 + 0x3C), (*(int *)((a4 + 0x0))));
                u0 = (((struct o38_float *)(a4))->v);
                (((struct o38_float *)(a4))->v) = (u0 + 1.0f);
                if (((int)(u0 + 1.0f) == 5) && (t0 = *(int *)0xC288C44, (int)t0 > 0)) {
                    FUN_0c045360(0xFFFFFFFF);
                }
                if (((((struct o38_float *)(a4))->v)) == ((((struct o0_float *)0xC05B6A0)->v))) {
                    Drv_StartAction(0x7, 0x0, 0x1);
                }
                if (!(((((struct o8_float *)0xC05B6A0)->v)) > ((((struct o38_float *)(a4))->v)))) {
                    (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) | 0x20);
                }
                return nlPopMatrix(0x1);
            }
            return t1;
        }
        nlPushMatrix(0x0);
        psgSeatMatrix(a4);
        psgUpdatePartTracks(a4);
        FcvStoreBuffer((*(int *)((a4 + 0x34))), (a4 + 0x3C), ((((struct o38_float *)(a4))->v)));
        FcvPlayBuffer((a4 + 0x3C), (*(int *)((a4 + 0x0))));
        (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
        if (((*(signed char *)((a4 + 0x149))) & 16) != 0) {
            *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + 0x1);
            FUN_0c058ec2(a4, (*(int *)((a4 + 0x24))));
        } else {
            if (!((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 2) > ((((struct o38_float *)(a4))->v)))) {
                FUN_0c058ec2(a4, (*(int *)((a4 + 0x24))));
            }
        }
        return nlPopMatrix(0x1);
    }
    nlPushMatrix(0x0);
    psgSeatMatrix(a4);
    psgUpdatePartTracks(a4);
    t0 = *(int *)((a4 + 0x34));
    u0 = 58.0f;
    if (!(58.0f > ((((struct o38_float *)(a4))->v)))) {
    } else {
        u0 = ((((struct o38_float *)(a4))->v));
    }
    FcvStoreBuffer(t0, (a4 + 0x3C), u0);
    FcvPlayBuffer((a4 + 0x3C), (*(int *)((a4 + 0x0))));
    (((struct o38_float *)(a4))->v) = (((((struct o38_float *)(a4))->v)) + 1.0f);
    if ((float)((*(int *)(((*(int *)((a4 + 0x34))) + 0x0))) - 2) > ((((struct o38_float *)(a4))->v))) {
    } else {
        t0 = *(int *)((a4 + 0x24));
        *(unsigned int *)((a4 + 0x24)) = (t0 + 0x1);
        FUN_0c058ec2(a4, (t0 + 0x1));
    }
    return nlPopMatrix(0x1);
}

int FUN_0c0497a8(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (((((struct o0_int *)0xC2A65C4)->v)) == 1) {
        Put_Adv_Logo_Sprite();
    }
    if ((int)((((struct o4_int *)0xC2A65C4)->v)) > 0) {
        (((struct o4_uint *)0xC2A65C4)->v) = (((((struct o4_int *)0xC2A65C4)->v)) - 0x80);
    }
    *(unsigned int *)0xC2A6544 = 0x0;
    t0 = 0x0;
    t1 = 0xFFFFFF00;
    t2 = 0xC19A348;
    for (;;) {
        t3 = *(int *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        nd_SprPut(0xC2A651C, t3, (float)((((((struct o4_int *)0xC2A65C4)->v)) + t1) + 0x170), 208.0f);
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x80);
        if ((int)t0 >= (int)0x4) {
            break;
        }
    }
    nd_SprPut(0xC2A651C, ((((struct o0_int *)0xC19A358)->v)), (float)(((((struct o4_int *)0xC2A65C4)->v)) + 0x250), 176.0f);
    nd_SprPut(0xC2A651C, ((((struct o4_int *)0xC19A358)->v)), (float)(((((struct o4_int *)0xC2A65C4)->v)) + 0x250), 240.0f);
    t0 = 0x0;
    t1 = 0xC19A360;
    t2 = 0xFFFFFF00;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        nd_SprPut(0xC2A651C, t3, (float)((((((struct o4_int *)0xC2A65C4)->v)) + t2) + 0x150), 304.0f);
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x40);
        if ((int)t0 >= (int)0x7) {
            break;
        }
    }
    nd_SprPut(0xC2A651C, 0x12, (float)(((((struct o4_int *)0xC2A65C4)->v)) + 0x244), 460.0f);
    t0 = (((struct o8_int *)0xC2A65C4)->v);
    if (t0 == 1) {
        t1 = (((struct oC_int *)0xC2A65C4)->v);
        if (t1 != -1) {
            pfSetFont(0x1);
            pfColor(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF);
            pfSize(1.0f, 1.0f);
            pfLocate(380.0f, 320.0f);
            return pfPuts(0xC14C378);
        }
        return t1;
    }
    return t0;
}

int FUN_0c058ec2(int a4, int a5)
{
    int stk[15];
    register int t14;
    register int t31;

    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x30)) = *(struct mv3 *)(0xC158B18); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x24)) = *(struct mv3 *)(0xC158B24); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x18)) = *(struct mv3 *)(0xC158B30); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC158B3C); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((int)stk + 0)) = *(struct mv3 *)(0xC158B48); }
    if (a5 != 0) {
        if (a5 != 1) {
            t31 = a5;
            if (a5 != 2) {
            } else {
                *(unsigned int *)((a4 + 0x34)) = (*(int *)((((((int)((unsigned int)(((int (*)(void))(extRand))()) % (unsigned int)0x3)) << 2) + ((int)stk + 0)) + 0x0)));
                (((struct o38_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
                (((struct o108_float *)(a4))->v) = 0.0f;
                (((struct o10C_float *)(a4))->v) = 0.0f;
                (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
                (((struct o124_uint *)(a4))->v) = 0xC158368;
                (((struct o128_uint *)(a4))->v) = 0xC158370;
                return (FUN_0c04d910(a4, 0x2, 0x2));
            }
        } else {
            t14 = (int)((unsigned int)(((int (*)(void))(extRand))()) % (unsigned int)0x3);
            *(unsigned int *)((a4 + 0x34)) = (*(int *)((((t14 << 2) + (((int)stk + 0) + 0x30)) + 0x0)));
            (((struct o38_float *)(a4))->v) = 0.0f;
            (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
            (((struct o108_float *)(a4))->v) = 0.0f;
            (((struct o10C_float *)(a4))->v) = 0.0f;
            (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
            (((struct o124_uint *)(a4))->v) = (*(int *)((((((int)stk + 0) + 0x24) + (t14 << 2)) + 0x0)));
            (((struct o128_uint *)(a4))->v) = (*(int *)((((t14 << 2) + (((int)stk + 0) + 0x18)) + 0x0)));
            return (FUN_0c04d910(a4, 0x1, 0x1));
        }
    } else {
        *(unsigned int *)((a4 + 0x34)) = 0xD76B154;
        (((struct o38_float *)(a4))->v) = 0.0f;
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0x7F);
        (((struct o108_float *)(a4))->v) = 0.0f;
        (((struct o10C_float *)(a4))->v) = 0.0f;
        (((struct o149_uchar *)(a4))->v) = ((*(signed char *)(((0x149 + a4) + 0x0))) & 0xF9);
        (((struct o124_uint *)(a4))->v) = 0xC158368;
        (((struct o128_uint *)(a4))->v) = 0xC158370;
        return (FUN_0c04d910(a4, 0x1, 0x0));
    }
    return t31;
}

float ReflectColliWallBox(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    int stk[15];
    register float u6;
    register float u23;
    register float u41;
    register int t1;
    register float u35;
    register float u40;
    register float u14;
    register float u16;
    register float u36;
    register int t39;
    register float u43;
    register float u44;
    register float u45;
    register float u48;
    register float u55;
    register float u59;
    register float u64;
    register float u2;
    register float u5;
    register float u73;
    register int t81;
    register float u9;
    register float u15;
    register float u22;
    register float u28;
    register float u77;
    register float u8;
    register float u10;
    register float u12;
    register float u42;
    register float u46;
    register float u47;
    register float u49;
    register float u50;
    register float u51;
    register float u52;
    register float u53;
    register float u54;
    register float u58;
    register float u63;
    register float u32;
    register float u33;
    float s1;

    t1 = *(int *)((a4 + 0x28));
    (((struct o34_float *)(((int)stk + 0)))->v) = ((((struct oC_float *)(a4))->v));
    u2 = (((struct o14_float *)(a4))->v);
    (((struct o4_float *)((((int)stk + 0) + 0x34)))->v) = u2;
    u5 = *(float *)((a6 + 0x0));
    u6 = (u2 * ((((struct o4_float *)(a6))->v)));
    u6 = u6 + u5 * ((((struct o34_float *)(((int)stk + 0)))->v));
    u73 = u5;
    u77 = u6;
    t81 = 0;
    if (!(0.0f > u6)) {
        t81 = (0);
    } else {
        *(unsigned int *)(((int)stk + 0)) = (a7 * 0x1C);
        u8 = *(float *)(((a7 * 0x1C) + 0xC16E17C));
        u9 = (-(u8 * 0.199999988f));
        u10 = (u6 * (u9 + -1.0f));
        (((struct o34_float *)(((int)stk + 0)))->v) = ((*(float *)((a6 + 0x0))) * u10);
        u12 = (u6 * (u9 + -1.0f));
        (((struct o4_float *)((((int)stk + 0) + 0x34)))->v) = (((((struct o4_float *)(a6))->v)) * u12);
        (((struct oC_float *)(((int)stk + 0)))->v) = (*(float *)((t1 + 0x0)));
        u14 = (((struct o8_float *)(t1))->v);
        (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = u14;
        u15 = (((struct oC_float *)(((int)stk + 0)))->v);
        u16 = (u14 * u14);
        u16 = u16 + u15 * u15;
        s1 = _builtin_sqrtf(u16);
        if (s1 > 0.0f) {
            (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(((int)stk + 0)))->v)) * (1.0f / s1));
            (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * (1.0f / s1));
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x4)) = *(struct mv2 *)((((int)stk + 0) + 0xC)); }
            u22 = (((struct oC_float *)(((int)stk + 0)))->v);
            u23 = (((((struct o4_float *)((((int)stk + 0) + 0x34)))->v)) * ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)));
            u23 = u23 + u22 * ((((struct o34_float *)(((int)stk + 0)))->v));
            (((struct oC_float *)(((int)stk + 0)))->v) = (u22 * u23);
            (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0xC)))->v)) * u23);
            (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o34_float *)(((int)stk + 0)))->v)) - ((((struct oC_float *)(((int)stk + 0)))->v)));
            u28 = (((struct o4_float *)((((int)stk + 0) + 0xC)))->v);
            (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = (((((struct o4_float *)((((int)stk + 0) + 0x34)))->v)) - u28);
            u32 = u28;
            u33 = u23;
        } else {
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0xC)) = *(struct mv2 *)((((int)stk + 0) + 0x34)); }
            (((struct o4_float *)((((int)stk + 0) + 0x14)))->v) = 0.0f;
            (((struct o14_float *)(((int)stk + 0)))->v) = 0.0f;
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x4)) = *(struct mv2 *)(a6); }
            u32 = s1;
            u33 = s1;
        }
        u35 = *(float *)((a5 + 0x0));
        u36 = (((struct o4_float *)(a5))->v);
        t39 = *(int *)(((int)stk + 0));
        u40 = (u36 * ((((struct o4_float *)((((int)stk + 0) + 0x4)))->v)));
        u40 = u40 + u35 * ((((struct o4_float *)(((int)stk + 0)))->v));
        u41 = (u36 * u36);
        u41 = u41 + u35 * u35;
        u42 = (((struct o14_float *)(((int)stk + 0)))->v);
        u43 = (u40 * (-u40));
        u44 = (((struct o4_float *)((t39 + 0xC16E170)))->v);
        u45 = (((struct o14_float *)((t39 + 0xC16E170)))->v);
        u46 = (((struct o4_float *)(a5))->v);
        u47 = (((struct o4_float *)((((int)stk + 0) + 0x14)))->v);
        u48 = (_builtin_sqrtf((u43 + u41)) * (u45 / u44));
        u49 = (((struct o1C_float *)(t1))->v);
        u50 = (((struct o10_float *)((t39 + 0xC16E170)))->v);
        u51 = (u46 * u42);
        u52 = (u35 * u47);
        u53 = (_builtin_sqrtf((u43 + u41)) * (u45 / u44));
        u54 = ((u51 - u52) * u53);
        u55 = u49;
        u55 = u55 + u50 * u54;
        (((struct o1C_float *)(t1))->v) = u55;
        u58 = (1.0f - u48);
        u59 = ((((struct oC_float *)(((int)stk + 0)))->v));
        u59 = u59 + u58 * ((((struct o14_float *)(((int)stk + 0)))->v));
        (((struct oC_float *)(a4))->v) = (((((struct oC_float *)(a4))->v)) + u59);
        u63 = (1.0f - u48);
        u64 = ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
        u64 = u64 + u63 * ((((struct o4_float *)((((int)stk + 0) + 0x14)))->v));
        (((struct o14_float *)(a4))->v) = (((((struct o14_float *)(a4))->v)) + u64);
        u73 = (1.0f - u48);
        u77 = (_builtin_sqrtf((u43 + u41)) * (u45 / u44));
        t81 = ((s1 > 0.0f));
    }
    return u73;
}

void FUN_0c04dc90(void)
{
    int stk[12];
    register int t23;
    register int t19;
    register int t3;
    register int t8;

    { struct mv12 { int w[12]; }; *(struct mv12 *)(((int)stk + 0)) = *(struct mv12 *)(0xC157960); }
    (((struct o0_uint *)0xC2A7328)->v) = (*(int *)((((int)stk + 0) + ((*(int *)0xC22CB1C) << 2))));
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2A732C) = *(struct mv3 *)(0xC158178); }
    (((struct o10_uint *)0xC2A7328)->v) = 0x0;
    (((struct o14_uint *)0xC2A7328)->v) = 0x0;
    (((struct o1C_uint *)0xC2A7328)->v) = 0x0;
    (((struct o18_uint *)0xC2A7328)->v) = 0x0;
    (((struct o20_uint *)0xC2A7328)->v) = 0xD674A4C;
    (((struct o24_float *)0xC2A7328)->v) = 0.0f;
    t3 = ((int (*)(int, int, Stk12, float))(FcvStoreBuffer))(((((struct o20_int *)0xC2A7328)->v)), 0xC2A7350, *(Stk12 *)(((int)stk + 0)), 0.0f);
    (((struct o0_float *)0xC2A741C)->v) = 0.0f;
    (((struct o4_float *)0xC2A741C)->v) = 0.0f;
    (((struct o8_uint *)0xC2A741C)->v) = ((((struct o20_int *)0xC2A7328)->v));
    (((struct oC_float *)0xC2A741C)->v) = ((((struct o24_float *)0xC2A7328)->v));
    t8 = ((int (*)(int, int, float))(FcvStoreBuffer))(((((struct o8_int *)0xC2A741C)->v)), 0xC2A742C, ((((struct oC_float *)0xC2A741C)->v)));
    (((struct o0_uint *)0xC2A74F8)->v) = 0xC1571C0;
    (((struct o4_uint *)0xC2A74F8)->v) = 0xC1571C8;
    (((struct o8_uint *)0xC2A74F8)->v) = 0x0;
    (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) & 0x7F);
    (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) | 0x40);
    (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) & 0xDF);
    (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) & 0xE7);
    (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) & 0xFB);
    (((struct oF_uchar *)0xC2A74F8)->v) = ((*(signed char *)0xC2A7507) & 0xFD);
    (((struct oC_uint *)0xC2A74F8)->v) = ((((((struct oC_int *)0xC2A74F8)->v)) & 0xFF000000) | 0x0);
    if ((int)(*(int *)0xC22CB1C) >= (int)0x4) {
        t19 = ((*(signed char *)0xC2A7507) | 0x1);
    } else {
        t19 = ((*(signed char *)0xC2A7507) & 0xFE);
    }
    (((struct oF_uchar *)0xC2A74F8)->v) = t19;
    Drv_StartAction(0x0, 0x0, 0x0);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9AB0) = *(struct mv3 *)(0xC22C7D8); }
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9ABC) = *(struct mv3 *)(0xC22C85C); }
    nlSubVector3op(0xC1A9AC8, 0xC22C85C, 0xC22C868);
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC1A9AD4) = *(struct mv3 *)(0xC1A9AC8); }
    t23 = 0x0;
    for (;;) {
        { struct mv3 { int w[3]; }; *(struct mv3 *)(((short)(((t23 << 1) + t23) << 2) + 0xC2A75E4)) = *(struct mv3 *)(0xC158178); }
        t23 = (t23 + 0x1);
        if ((int)t23 >= (int)0x23) {
            break;
        }
    }
}

int FUN_0c05dab0(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = *(int *)((a4 + 0x24));
    if (t0 != 0) {
        if (t0 != 1) {
            t1 = t0;
            if (t0 != 2) {
            } else {
                if ((int)(*(int *)((a4 + 0x20))) >= 0) {
                    *(unsigned int *)((a4 + 0xC)) = (short)(GetAverageAngle((*(int *)((a4 + 0xC))), 0xFFFFDC72, 0.98999995f));
                    *(unsigned int *)((a4 + 0x20)) = ((*(int *)((a4 + 0x20))) - 1);
                    if (((((struct o0_float *)0xC05DCB4)->v)) > ((((struct o18_float *)(a4))->v))) {
                        (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a4))->v)) + 0.00999999978f);
                    }
                    t0 = 0x18;
                } else {
                    *(unsigned int *)((a4 + 0xC)) = (short)(GetAverageAngle((*(int *)((a4 + 0xC))), 0x31C7, 0.98999995f));
                    if (((((struct o4_float *)0xC05DCB4)->v)) > ((((struct o18_float *)(a4))->v))) {
                        (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a4))->v)) + 0.00999999978f);
                    }
                    if (!((((((struct o4_float *)(a5))->v)) + ((((struct o8_float *)0xC05DCB4)->v))) > ((((struct o4_float *)(a4))->v)))) {
                        *(unsigned int *)((a4 + 0x24)) = 0x0;
                    }
                    t0 = 0x4;
                }
                t1 = t0;
            }
            t0 = t1;
        } else {
            if (((int)((int)(*(int *)0xC288BE8) % (int)0x2D)) == 1) {
                u0 = (float)(*(int *)((a4 + 0x10)));
                u0 = u0 + 1274.0f * ((float)(((int)((int)(nlRand()) % (int)0x5)) - 1));
                *(unsigned int *)((a4 + 0x14)) = (int)u0;
            }
            *(unsigned int *)((a4 + 0x10)) = (short)(GetAverageAngle((*(int *)((a4 + 0x10))), (*(int *)((a4 + 0x14))), 0.949999988f));
            *(unsigned int *)((a4 + 0xC)) = (short)(GetAverageAngle((*(int *)((a4 + 0xC))), 0xFFFFFF4A, 0.949999988f));
            *(unsigned int *)((a4 + 0x20)) = ((*(int *)((a4 + 0x20))) - 1);
            if (0.099999994f > ((((struct o18_float *)(a4))->v))) {
                (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a4))->v)) + 0.00999999978f);
            }
            if ((int)(*(int *)((a4 + 0x20))) >= (int)0xFFFFFF10) {
            } else {
                *(unsigned int *)((a4 + 0x24)) = 0x0;
            }
            t0 = 0x18;
        }
        return t0;
    } else {
        if (0.00999999978f > ((((struct o18_float *)(a4))->v))) {
            (((struct o18_float *)(a4))->v) = 0.00999999978f;
        } else {
            (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a4))->v)) * 0.899999976f);
        }
        *(unsigned int *)((a4 + 0xC)) = (short)(GetAverageAngle((*(int *)((a4 + 0xC))), 0x10, 0.98999995f));
        *(unsigned int *)((a4 + 0x20)) = 0xF0;
        t0 = (int)((int)(*(int *)0xC288BE8) % (int)0x78);
        t1 = t0;
        if (t0 != 0) {
        } else {
            t0 = (int)((int)(nlRand()) % (int)0x3);
            *(unsigned int *)((a4 + 0x24)) = t0;
            return t0;
        }
    }
    return t1;
}
