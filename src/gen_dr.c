/* Straight-line functions with calls and guards (batch gen_dr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o104_float { char p[0x104]; float v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o210_uint { char p[0x210]; unsigned int v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct oA4_uchar { char p[0xA4]; unsigned char v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA6_ushort { char p[0xA6]; unsigned short v; };
struct oC8_float { char p[0xC8]; float v; };
int CheckClipping(int, float);
int FUN_0c02ebba(int, int, int);
int carBalance(int, int);
int FUN_0c039192(int, int);
int FUN_0c039440(int);
int FUN_0c040cfc(int, int, int, int, int, int, int, int);
int FUN_0c041b2e(int, int);
float nlFloor(float);
int nlObjPutUseViewMatrix(int);
int dbg_set_cursor_cell(int, int);
int extRand(void);
int findSplineSection(int, int, int);
int nlAddVector(int, int);
int nlCalcPoint(int, int);
int nlCloseEvent(int);
int nlGetMatrix(int);
float nlLength(int, int);
int nlMultiViewMatrix(void);
int nlPopMatrix(int);
int nlPrintf(int, ...);
int nlPushMatrix(int);
int nlPushUnitMatrix(void);
float nlRandom(void);
int nlRotateAX(int);
int nlRotateAY(int);
int nlRotateV(int, int);
int nlScale(float, float, float);
float nlScalor(int);
int nlTranslate(float, float, float);
int nlTranslateNV(int);
int nlTranslateV(int);
int nlUnitVector(int);
int set_event(int, int);
int FUN_0c04c9ac(void);
int FUN_0c03d8fe(int a4);
int crowdSpawn(float f4);
int FUN_0c033352(int a4, int a5, int a6);
int FUN_0c0397de(int a4, int a5, int a6);
int GetCollision2D(int a4, float f4);
float getNearCoursePoint(int a4, int a5, int a6, int a7, float f4);

int FUN_0c04c9ac(void)
{

    register int v0_4;
    register int v0_9;
    register int v0_10;
    register int v0_5;
    register int R0;
    register int v0_11;
    register int v0_2;
    register int v0_3;
    register int v0_1;
    register int v0_6;
    register int v0_0;
    register int v0_7;
    register int v0_8;
    v0_0 = (0x2A);
    v0_1 = (0x0);
    v0_2 = (0xC2A4DF8);
    v0_3 = (0xC2A7220);
    v0_4 = (0xC22C018);
    v0_5 = (0x63);
    v0_6 = (0x3);
    v0_7 = (0xC2A71C8);
    v0_8 = (0x14);
    L_C04CB74:;
    if (((int)v0_5 < (int)((*(int *)((v0_3 + 0x0))) - 1))) goto L_C04CB80;
    R0 = (v0_5);
    v0_9 = ((((v0_5 - 20) << 2) << 1));
    if ((v0_5 != 99)) goto L_C04CA6A;
    v0_10 = *(int *)0xC2A7220;
    R0 = (v0_10);
    if ((v0_10 != 100)) goto L_C04CA6A;
    *(unsigned int *)((((0x210 + v0_4) + v0_9) + 0x0)) = (*(int *)(((*(int *)((v0_2 + 0x0))) + 0x0)));
    *(unsigned int *)((((0x210 + v0_4) + v0_9) + 0x4)) = (*(int *)((v0_4 + 0x10)));
    L_C04CB72:;
    v0_5 = ((v0_5 - 1));
    goto L_C04CB74;
    L_C04CA6A:;
    if (((int)v0_5 >= (int)v0_8)) goto L_C04CB40;
    v0_9 = (((v0_5 << 2) << 2));
    if ((v0_5 != 19)) goto L_C04CA96;
    (((struct o210_uint *)(v0_4))->v) = (*(int *)((((0xD0 + v0_4) + v0_9) + 0x0)));
    (((struct o214_uint *)(v0_4))->v) = (*(int *)((((0xD0 + v0_4) + v0_9) + 0xC)));
    R0 = (0x214);
    L_C04CAE6:;
    if ((v0_5 != ((*(int *)((v0_3 + 0x0))) - 1))) goto L_C04CB72;
    *(unsigned int *)((((0xD0 + v0_4) + v0_9) + 0x0)) = (*(int *)(((*(int *)((v0_2 + 0x0))) + 0x0)));
    *(unsigned char *)((((0xD0 + v0_4) + v0_9) + 0x4)) = (*(signed char *)0xC22D5AC);
    *(unsigned char *)((((0xD0 + v0_4) + v0_9) + 0x5)) = (*(int *)((v0_7 + 0x0)));
    *(unsigned int *)((((0xD0 + v0_4) + v0_9) + 0xC)) = (*(int *)((v0_4 + 0x10)));
    v0_10 = (v0_1);
    L_C04CB1C:;
    v0_11 = (int)(v0_10 + 0x1) < (int)v0_6;
    *(unsigned char *)((((((0xD0 + v0_4) + v0_9) + 0x6) + v0_10) + 0x0)) = v0_0;
    R0 = (((0xD0 + v0_4) + v0_9));
    v0_10 = ((v0_10 + 0x1));
    if (v0_11) goto L_C04CB1C;
    goto L_C04CB72;
    L_C04CA96:;
    *(unsigned int *)((((0xD0 + v0_4) + v0_9) + 0x10)) = (*(int *)((((0xD0 + v0_4) + v0_9) + 0x0)));
    (((struct o14_uchar *)(((0xD0 + v0_4) + v0_9)))->v) = (*(signed char *)((((0xD0 + v0_4) + v0_9) + 0x4)));
    (((struct o15_uchar *)(((0xD0 + v0_4) + v0_9)))->v) = (*(signed char *)((((0xD0 + v0_4) + v0_9) + 0x5)));
    *(unsigned int *)((((0xD0 + v0_4) + v0_9) + 0x1C)) = (*(int *)((((0xD0 + v0_4) + v0_9) + 0xC)));
    v0_10 = (v0_1);
    L_C04CAC8:;
    *(unsigned char *)((((((0xD0 + v0_4) + v0_9) + 0x16) + v0_10) + 0x0)) = (*(signed char *)((((((0xD0 + v0_4) + v0_9) + 0x6) + v0_10) + 0x0)));
    v0_11 = (int)(v0_10 + 0x1) < (int)v0_6;
    R0 = (((0xD0 + v0_4) + v0_9));
    v0_10 = ((v0_10 + 0x1));
    if (v0_11) goto L_C04CAC8;
    goto L_C04CAE6;
    L_C04CB40:;
    *(unsigned int *)((((0x210 + v0_4) + v0_9) + 0x8)) = (*(int *)((((0x210 + v0_4) + v0_9) + 0x0)));
    *(unsigned int *)((((0x210 + v0_4) + v0_9) + 0xC)) = (*(int *)((((0x210 + v0_4) + v0_9) + 0x4)));
    if ((v0_5 != ((*(int *)((v0_3 + 0x0))) - 1))) goto L_C04CB72;
    *(unsigned int *)((((0x210 + v0_4) + v0_9) + 0x0)) = (*(int *)(((*(int *)((v0_2 + 0x0))) + 0x0)));
    *(unsigned int *)((((0x210 + v0_4) + v0_9) + 0x4)) = (*(int *)((v0_4 + 0x10)));
    goto L_C04CB72;
    L_C04CB80:;
    *(unsigned int *)0xC22BFF8 = ((*(int *)0xC22BFF8) + 0x1);
    return R0;
}

int FUN_0c03d8fe(int a4)
{
    int t0;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t7;
    register int t8;
    register int t9;

    if (a4 == 0) {
        (((struct o4_uint *)0xC2A330C)->v) = 0x0;
        (((struct o0_uint *)0xC2A330C)->v) = 0x0;
    } else {
        if ((int)(*(int *)0xC2A1EB4) < (int)0x1E) {
            t8 = (((struct o4_short *)0xC288B7C)->v);
            t9 = 0x0;
            if ((((unsigned short)t8 & 0x20) != 0) && (t0 = (((struct o0_int *)0xC2A330C)->v), (int)t0 < (int)0x123)) {
                t9 = 0x1;
            }
            t0 = 0x0;
            if (((0x10 & (unsigned short)t8) != 0) && (t1 = (((struct o0_int *)0xC2A330C)->v), (int)t1 > 0)) {
                t0 = 0x1;
            }
            t1 = (((((struct o0_int *)0xC2A330C)->v)) + (t9 - t0));
        } else {
            t0 = (((struct o0_short *)0xC288B7C)->v);
            t8 = 0x0;
            if ((((unsigned short)t0 & 0x20) != 0) && (t2 = (((struct o0_int *)0xC2A330C)->v), (int)t2 < (int)0x123)) {
                t8 = 0x1;
            }
            t2 = 0x0;
            if (((0x10 & (unsigned short)t0) != 0) && (t3 = (((struct o0_int *)0xC2A330C)->v), (int)t3 > 0)) {
                t2 = 0x1;
            }
            t1 = (((((struct o0_int *)0xC2A330C)->v)) + (t8 - t2));
        }
        (((struct o0_uint *)0xC2A330C)->v) = t1;
        t0 = *(int *)((((((t1 << 1) + t1) << 2) + 0xC14640C) + 0x0));
        t2 = *(int *)((((((t1 << 1) + t1) << 2) + 0xC14640C) + 0x4));
        if ((int)(*(int *)0xC2A1EB4) < (int)0x1E) {
            t1 = (((struct o4_short *)0xC288B7C)->v);
            t3 = 0x0;
            if (((0x4 & (unsigned short)t1) != 0) && (t4 = (((struct o4_int *)0xC2A330C)->v), (int)t4 < (int)(t2 - 1))) {
                t3 = 0x1;
            }
            t4 = 0x0;
            if (((0x8 & (unsigned short)t1) != 0) && (t5 = (((struct o4_int *)0xC2A330C)->v), (int)t5 > 0)) {
                t4 = 0x1;
            }
            t1 = t3;
            t3 = t4;
        } else {
            t4 = (((struct o0_short *)0xC288B7C)->v);
            t5 = 0x0;
            if (((0x4 & (unsigned short)t4) != 0) && (t3 = (((struct o4_int *)0xC2A330C)->v), (int)t3 < (int)(t2 - 1))) {
                t5 = 0x1;
            }
            t3 = 0x0;
            if (((0x8 & (unsigned short)t4) != 0) && (t7 = (((struct o4_int *)0xC2A330C)->v), (int)t7 > 0)) {
                t3 = 0x1;
            }
            t1 = t5;
        }
        t4 = (((struct o4_int *)0xC2A330C)->v);
        (((struct o4_uint *)0xC2A330C)->v) = (t4 + (t1 - t3));
        (((struct o4_uint *)0xC2A330C)->v) = ((int)((int)(t4 + (t1 - t3)) % (int)t2));
        nlPushMatrix(0x0);
        t1 = (((struct o4_int *)0xC2A330C)->v);
        nlTranslateV(((((t1 << 1) + t1) << 2) + t0));
        nlRotateAY((((*(int *)0xC288BE8) << 8) << 2));
        nlScale(40.0f, 40.0f, 40.0f);
        nlRotateAX(0xC000);
        nlTranslate(0.0f, 0.0f, 0.099999994f);
        nlObjPutUseViewMatrix(0xCF6DE20);
        nlPopMatrix(0x1);
        dbg_set_cursor_cell(0x1E, 0x28);
        nlPrintf(0xC0F3960, (((((struct o0_int *)0xC2A330C)->v))), ((((((((struct o0_int *)0xC2A330C)->v)) << 2) << 2) << 1) + 0xC0F1470));
        t0 = (((struct o0_int *)0xC2A330C)->v);
        return (nlPrintf(0xC0F3970, (((((struct o4_int *)0xC2A330C)->v))), ((*(int *)(((((t0 << 1) + t0) << 2) + 0xC146410))))));
    }
    return t1;
}

int crowdSpawn(float f4)
{
    int stk[21];
    register int t12;
    register int t16;
    register int t20;
    register int t17;
    int t11;
    int t14;
    register float u22;
    register int t7;
    register int t18;
    register int t19;
    register int t0;
    register int t1;
    register int t9;
    register float u30;
    register float u31;
    register int t13;
    register int t15;

    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 16) + 0x14)) = *(struct mv3 *)(0xC149FD4); }
    *(unsigned int *)(((int)stk + 28)) = 0xC147210;
    t0 = (((struct o0_int *)0xC2A4040)->v);
    t1 = (((struct o4_int *)0xC2A4040)->v);
    nlPushUnitMatrix();
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 16) + 0x20)) = *(struct mv3 *)(0xC22C85C); }
    nlUnitVector((((int)stk + 16) + 0x20));
    nlRotateV((((int)stk + 16) + 0x20), 0xC199128);
    nlTranslateNV(0xC22C7D8);
    nlGetMatrix(0xC2A4048);
    t7 = (t0 - t1);
    if ((int)(t0 - t1) > (int)0x3) {
        t7 = 0x3;
    }
    if ((int)t7 > 0) {
        t9 = findSplineSection(0xC149EC4, 0xC149F48, 0xC22C7C0);
        *(unsigned int *)(((int)stk + 24)) = t9;
        if (t9 == -1) {
        } else {
            FUN_0c040cfc((((int)stk + 0) + 0x18), 0xC149F4C, 0xC149F48, 0xC149FD0, 0xC149EC0, (((int)stk + 8) + 0x8), (((int)stk + 12) + 0x14), (((int)stk + 16) + 0x4));
            t11 = 0xC041A6C;
            t14 = t13;
            t16 = t15;
            t17 = 0x0;
            t18 = t7;
            u22 = f4;
            for (;;) {
                if ((int)t17 >= (int)(*(int *)(((int)stk + 20)))) {
                    break;
                }
                t12 = 0xC149EC0;
                t11 = (*(int *)((t12 + 0x0)));
                t11 = ((int)((int)((*(int *)(((int)stk + 16))) + t17) % (int)t11));
                t20 = t11;
                t20 = (t20 << 2);
                t20 = (t20 + t11);
                t20 = (t20 << 2);
                t16 = ((int)stk + 16);
                t19 = t11;
                t20 = (t20 + (*(int *)(((int)stk + 28))));
                t16 = (t16 + 0x14);
                t14 = t20;
                t11 = (nlCalcPoint(t14, t16));
                t12 = 0xC064690;
                t14 = 0xC22C760;
                t16 = t20;
                t14 = (t14 + 0x78);
                u22 = ((nlLength(t14, t16)));
                if ((u22 > 1000.0f) && ((t11 = 0xC041CAC, u30 = *(float *)((t11 + 0x0)), u30 > u22) && (t11 = 0x1C, u31 = *(float *)((((int)stk + 16) + t11)), 0.0f > u31))) {
                    t11 = (*(short *)((t20 + 0xE)));
                    t12 = 0xC2A3B18;
                    u22 = (float)(unsigned short)t11;
                    u22 = (u22 * (*(float *)((t12 + 0x0))));
                    t14 = t20;
                    t11 = (CheckClipping(t14, u22));
                    if (t11 != 0) {
                        t11 = 0x20;
                        t11 = ((int)((int)t19 % (int)t11));
                        t16 = t11;
                        if ((int)t16 > 0) {
                            t14 = 0x1;
                            t16 = (t16 - 1);
                            t14 = ((int)t14 << (int)t16);
                        } else {
                            t14 = 0x0;
                        }
                        t12 = t19;
                        t11 = 0xC2A40C8;
                        t12 = ((int)t12 >> 5);
                        t12 = (t12 << 2);
                        t12 = (*(int *)((t12 + t11)));
                        t12 = (t12 & t14);
                        if (t14 != t12) {
                            t16 = t19;
                            t14 = t20;
                            t11 = (FUN_0c041b2e(t14, t16));
                            t14 = t11;
                            t18 = (t18 - t14);
                            if ((int)t18 > 0) {
                                t17 = (t17 + 0x1);
                                continue;
                            }
                            break;
                        }
                        t17 = (t17 + 0x1);
                        continue;
                    }
                    t17 = (t17 + 0x1);
                    continue;
                }
                t17 = (t17 + 0x1);
            }
        }
    }
    return (nlPopMatrix(0x1));
}

int FUN_0c033352(int a4, int a5, int a6)
{
    int stk[7];
    register int t29;
    register int t28;
    register int t27;
    register int t31;
    register float u33;
    register int t0;
    register float t1;
    register int t32;
    register float u26;
    register float u45;
    register float u54;
    register float u63;
    register int t5;
    register int t39;
    register int t48;
    register int t57;
    register int t75;
    register int t36;
    register int t38;
    register float u43;
    register float u44;
    register int t47;
    register float u52;
    register float u53;
    register int t56;
    register float u61;
    register float u62;
    register int t30;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = (((struct o0_int *)0xC28EE98)->v);
    t1 = nlScalor(a5);
    t75 = 0xC0333FC;
    if (0.199999988f > (t1 * 0.5f)) {
    } else {
        if ((int)a6 > (int)(0x60 - t0)) {
            if ((int)((a6 + 0x1) >> 1) > (int)(0x60 - t0)) {
                (((struct o0_uint *)0xC28EE98)->v) = 0x60;
                t5 = (((struct o4_int *)0xC28EE98)->v);
                (((struct o4_uint *)0xC28EE98)->v) = (t5 + (((a6 + 0x1) >> 1) - (0x60 - t0)));
                if ((int)(t5 + (((a6 + 0x1) >> 1) - (0x60 - t0))) >= (int)0x60) {
                    (((struct o4_uint *)0xC28EE98)->v) = (((((struct o4_int *)0xC28EE98)->v)) - 0x60);
                }
            } else {
                (((struct o0_uint *)0xC28EE98)->v) = (((((struct o0_int *)0xC28EE98)->v)) + ((a6 + 0x1) >> 1));
            }
            t32 = ((a6 + 0x1) >> 1);
        } else {
            (((struct o0_uint *)0xC28EE98)->v) = (((((struct o0_int *)0xC28EE98)->v)) + a6);
            t32 = a6;
        }
        nlPushUnitMatrix();
        nlMultiViewMatrix();
        u26 = *(float *)0xC033548;
        t31 = t30;
        for (;;) {
            if (t32 == 0) {
                break;
            }
            t27 = ((((struct o8_int *)0xC28EE98)->v));
            t29 = 0x1C;
            t28 = (*(int *)(((int)stk + 8)));
            t36 = ((short)t27 * (short)t29);
            t29 = 0xC070D44;
            t27 = t36;
            t27 = (short)t27;
            t27 = (t27 + 0xC28E418);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(t27) = *(struct mv3 *)(t28); }
            t29 = 0x1C;
            t38 = ((short)((((struct o8_int *)0xC28EE98)->v)) * (short)t29);
            t29 = 0xC;
            t29 = (t29 + ((short)t38 + 0xC28E418));
            t39 = t29;
            *(int *)((int)stk + 0) = t39;
            t28 = (*(int *)(((int)stk + 4)));
            u33 = (*(float *)((t28 + 0x0)));
            t28 = t39;
            u43 = (t1 * 0.5f);
            u44 = ((nlRandom()) + u26);
            u45 = u33;
            u45 = u45 + u43 * u44;
            u33 = u45;
            *(float *)((t28 + 0x0)) = u33;
            t28 = 0x1C;
            t29 = ((((struct o8_int *)0xC28EE98)->v));
            t47 = ((short)t29 * (short)t28);
            t28 = 0x10;
            t29 = t47;
            t29 = (short)t29;
            t29 = (t29 + 0xC28E418);
            t28 = (t28 + t29);
            t48 = t28;
            *(int *)((int)stk + 0) = t48;
            t27 = (*(int *)(((int)stk + 4)));
            u33 = ((((struct o4_float *)(t27))->v));
            t28 = 0x1C;
            t27 = t48;
            u52 = (t1 * 0.5f);
            u53 = ((nlRandom()) + u26);
            u54 = u33;
            u54 = u54 + u52 * u53;
            u33 = u54;
            *(float *)((t27 + 0x0)) = u33;
            t29 = ((((struct o8_int *)0xC28EE98)->v));
            t56 = ((short)t29 * (short)t28);
            t28 = 0x14;
            t29 = t56;
            t29 = (short)t29;
            t29 = (t29 + 0xC28E418);
            t28 = (t28 + t29);
            t57 = t28;
            *(int *)((int)stk + 0) = t57;
            t27 = (*(int *)(((int)stk + 4)));
            u33 = ((((struct o8_float *)(t27))->v));
            t28 = 0x1C;
            t27 = t57;
            u61 = (t1 * 0.5f);
            u62 = ((nlRandom()) + u26);
            u63 = u33;
            u63 = u63 + u61 * u62;
            u33 = u63;
            *(float *)((t27 + 0x0)) = u33;
            t29 = ((((struct o8_int *)0xC28EE98)->v));
            t29 = ((short)t29 * (short)t28);
            t29 = (short)t29;
            t29 = (t29 + 0xC28E418);
            *(unsigned int *)((t29 + 0x18)) = 0x1E;
            t29 = 0xC062D60;
            t31 = (*(int *)(((int)stk + 8)));
            nlCalcPoint(t31, (((int)stk + 4) + 0xC));
            t28 = ((((struct o8_int *)0xC28EE98)->v));
            t29 = 0x1;
            t28 = (t28 << 2);
            t28 = (t28 << 2);
            t28 = (t28 << 1);
            t28 = (t28 + 0xC28D7F8);
            *(unsigned int *)((t28 + 0x0)) = t29;
            t28 = ((int)stk + 4);
            t31 = ((((struct o8_int *)0xC28EE98)->v));
            t28 = (t28 + 0xC);
            t29 = 0xC070D44;
            t31 = (t31 << 2);
            t31 = (t31 << 2);
            t31 = (t31 << 1);
            t31 = (t31 + 0xC28D7F8);
            *(unsigned int *)(((int)stk + 12)) = t31;
            t31 = (t31 + 0x8);
            t27 = t31;
            t27 = (t27 + 0xC);
            { struct mv3 { int w[3]; }; *(struct mv3 *)(t27) = *(struct mv3 *)(t28); }
            t27 = t31;
            { struct mv3 { int w[3]; }; *(struct mv3 *)(t27) = *(struct mv3 *)(t28); }
            t27 = ((((struct o8_int *)0xC28EE98)->v));
            t29 = 0x60;
            t27 = (t27 + 0x1);
            (((struct o8_uint *)0xC28EE98)->v) = t27;
            if ((int)t27 >= (int)t29) {
                (((struct o8_uint *)0xC28EE98)->v) = 0x0;
            }
            t32 = (t32 - 1);
        }
        return (nlPopMatrix(0x1));
    }
    return t75;
}

int FUN_0c0397de(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t28;
    register int t44;
    register int t1;
    register int t6;
    register float u30;
    int t29;
    register int t21;
    int t22;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = set_event(0x12C, 0xC039EF4);
    t44 = t0;
    if (t0 != 0) {
        t1 = *(int *)0xC29FA54;
        *(unsigned int *)0xC29FA54 = (t1 + 0x1);
        (((struct o74_uint *)(t0))->v) = ((t1 + 0x1) - 1);
        *(unsigned int *)0xC2A1630 = ((*(int *)0xC2A1630) + 0x1);
        (((struct o78_uint *)(t0))->v) = (*(int *)(((int)stk + 8)));
        (((struct o80_uint *)(t0))->v) = (*(int *)(((int)stk + 4)));
        if ((*(int *)(((int)stk + 0))) == 0) {
            t6 = (((struct o80_int *)(t0))->v);
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t0)) = *(struct mv3 *)((*(int *)(((((t6 << 1) + t6) << 2) + 0xC14640C)))); }
        } else {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0x8C + t0)) = *(struct mv3 *)((*(int *)(((int)stk + 0)))); }
        }
        FUN_0c039440(t0);
        (((struct o84_uint *)(t0))->v) = (((((struct o84_int *)(t0))->v)) | 0x10);
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC0A1EB8); }
        *(float *)(((int)stk + 12)) = -50.0f;
        nlPushUnitMatrix();
        nlRotateAY((unsigned short)((((struct oA6_short *)(t0))->v)));
        nlCalcPoint((((int)stk + 0) + 0xC), (((int)stk + 0) + 0xC));
        nlAddVector((0x8C + t0), (((int)stk + 0) + 0xC));
        nlAddVector((0xE0 + t0), (((int)stk + 0) + 0xC));
        nlPopMatrix(0x1);
        t21 = extRand();
        if (((t21 & 3) != 0) && (t22 = (((struct o78_int *)(t0))->v), (int)t22 < (int)0x8)) {
            (((struct oA6_ushort *)(t0))->v) = (((((struct oA6_short *)(t0))->v)) + 0x2000);
        } else {
            (((struct o84_uint *)(t0))->v) = (((((struct o84_int *)(t0))->v)) | 0xC00);
        }
        (((struct oC8_float *)(t0))->v) = 0.00999999978f;
        t28 = GetCollision2D((0x8C + t0), 30.0f);
        t29 = *(int *)((t28 + 0x1C));
        if ((t29 != -1) && (t29 != 12)) {
            { struct mv3 { int w[3]; }; *(struct mv3 *)((0xEC + t0)) = *(struct mv3 *)((t28 + 0xC)); }
            (((struct o110_uint *)(t0))->v) = 0xA;
            u30 = (((struct o18_float *)(t28))->v);
            (((struct o104_float *)(t0))->v) = u30;
            (((struct o90_float *)(t0))->v) = u30;
            { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0xC)) = *(struct mv3 *)(0xC0A1EB8); }
            carBalance(t0, (((int)stk + 0) + 0xC));
            (((struct oA4_uchar *)(t0))->v) = (*(signed char *)(((0x108 + t0) + 0x0)));
            *(unsigned char *)(((0xA4 + t0) + 0x1)) = (*(signed char *)(((0x108 + t0) + 0x1)));
            *(unsigned char *)(((0xA4 + t0) + 0x2)) = (*(signed char *)(((0x108 + t0) + 0x2)));
            *(unsigned char *)(((0xA4 + t0) + 0x3)) = (*(signed char *)(((0x108 + t0) + 0x3)));
            *(unsigned char *)(((0xA4 + t0) + 0x4)) = (*(signed char *)(((0x108 + t0) + 0x4)));
            *(unsigned char *)(((0xA4 + t0) + 0x5)) = (*(signed char *)(((0x108 + t0) + 0x5)));
            return (FUN_0c039192(t0, ((((struct o84_int *)(t0))->v))));
        } else {
            t44 = nlCloseEvent(t0);
            *(unsigned int *)0xC2A1630 = ((*(int *)0xC2A1630) - 1);
        }
    }
    return t44;
}

int GetCollision2D(int a4, float f4)
{
    int stk[2];
    register int t16;
    register float u28;
    register int t24;
    register int t25;
    register int t65;
    register float t2;
    register float t5;
    register int t6;
    register int t7;
    register int t8;
    register int t18;
    register int t67;
    register int t71;
    register int t20;
    register int t21;
    register int t22;
    register float u30;
    register float u68;
    register float u27;
    register int t12;
    register int t13;
    register int t26;
    register float u29;
    register int t66;
    register float u69;
    register float u70;
    register int t17;
    register int t19;
    register int t52;
    int t10;
    register float u63;
    register float u78;
    register int t23;
    register float u56;
    register float u57;
    register int t9;
    register int t11;
    register int t51;
    register int t53;
    register int t54;
    register int t55;
    float u35;
    register float u49;
    register float u50;

    t2 = nlFloor(((*(float *)((a4 + 0x0))) / ((((struct o20_float *)0xC288EB8)->v))));
    t5 = nlFloor((((((struct o8_float *)(a4))->v)) / ((((struct o20_float *)0xC288EB8)->v))));
    t6 = (((struct o4_int *)0xC288EB8)->v);
    t7 = (((struct o8_int *)0xC288EB8)->v);
    t8 = (((struct o14_int *)0xC288EB8)->v);
    if (((int)((t8 * ((int)t5 - t7)) + ((int)t2 - t6)) >= 0) && ((t9 = (((struct o1C_int *)0xC288EB8)->v), (int)((t8 * ((int)t5 - t7)) + ((int)t2 - t6)) < (int)t9) && (t10 = (((struct o0_int *)0xC288EB8)->v), t11 = *(int *)(((((t8 * ((int)t5 - t7)) + ((int)t2 - t6)) << 2) + t10)), t11 != 0))) {
        t12 = (((struct o0_int *)0xC288EB8)->v);
        t13 = *(int *)((((((t8 * ((int)t5 - t7)) + ((int)t2 - t6)) << 2) + t12) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t13 + 0xC);
        t22 = *(short *)(((*(int *)((((((t8 * ((int)t5 - t7)) + ((int)t2 - t6)) << 2) + t12) + 0x0))) + 0xA));
        t16 = t22;
        t17 = t13;
        t18 = 0xC288EB8;
        t19 = (t13 + 0xC);
        t20 = ((t8 * ((int)t5 - t7)) + ((int)t2 - t6));
        t21 = ((((t8 * ((int)t5 - t7)) + ((int)t2 - t6)) << 2) + t12);
        t25 = 0x0;
        t26 = 0xFFFFFFFF;
        u29 = -3.40282347e+38f;
        u30 = 3.40282347e+38f;
        for (;;) {
            if (t22 == 0) {
                break;
            }
            t24 = (*(int *)(((int)stk + 4)));
            t16 = 0x44;
            t24 = (t24 + 0x4);
            *(unsigned int *)(((int)stk + 4)) = t24;
            t24 = (t24 - 4);
            t24 = (*(int *)((t24 + 0x0)));
            t16 = (*(int *)((t24 + t16)));
            t52 = t18;
            if (t16 != 13) {
                t21 = t24;
                t20 = a4;
                t16 = (FUN_0c02ebba(t20, t21, ((int)stk + 0)));
                if ((t16 != 0) && (u35 = *(float *)(((int)stk + 0)), u28 = u35, u28 > u29)) {
                    t16 = 0x4;
                    u27 = (*(float *)((a4 + t16)));
                    if (!(u28 > u27)) {
                        u29 = (*(float *)(((int)stk + 0)));
                        t23 = t25;
                    }
                    u28 = (*(float *)(((int)stk + 0)));
                    t18 = t25;
                    if (u30 > u28) {
                        t26 = t25;
                        u30 = u28;
                    }
                    t16 = 0xC288F60;
                    t18 = (t18 << 2);
                    *(unsigned int *)((t18 + t16)) = t24;
                    t16 = t25;
                    u28 = (*(float *)(((int)stk + 0)));
                    t16 = (t16 << 2);
                    t25 = (t25 + 0x1);
                    *(float *)((0xC288F88 + t16)) = u28;
                    t52 = t18;
                    u49 = u27;
                    u50 = u28;
                }
                u56 = u49;
                u57 = u50;
            } else {
                t51 = t17;
                t53 = t19;
                t54 = t20;
                t55 = t21;
                u56 = u27;
                u57 = u28;
            }
            u27 = u56;
            u28 = u57;
            t17 = t51;
            t18 = t52;
            t19 = t53;
            t20 = t54;
            t21 = t55;
            t22 = (t22 - 1);
        }
        if (t25 == 0) {
            (((struct o1C_uint *)0xC288F40)->v) = 0xFFFFFFFF;
        } else {
            t67 = t26;
            t66 = t26;
            u63 = u30;
            if (u30 > u29) {
                t65 = t16;
            } else {
                t65 = 0x4;
                t67 = t23;
                t66 = t23;
                u63 = ((((struct o4_float *)(a4))->v));
            }
            u68 = u28;
            u69 = f4;
            u70 = u63;
            for (;;) {
                if ((int)(t25 - 1) >= 0) {
                    t71 = (t25 - 1);
                    for (;;) {
                        t65 = t71;
                        t65 = (t65 << 2);
                        u69 = (*(float *)((0xC288F88 + t65)));
                        if (u69 > u70) {
                            u68 = f4;
                            u68 = (u68 + u70);
                            if (!(u69 > u68)) {
                                t65 = t71;
                                t65 = (t65 << 2);
                                t67 = t71;
                                u70 = (*(float *)((0xC288F88 + t65)));
                            }
                        }
                        t71 = (t71 - 1);
                        if ((int)t71 < 0) {
                            break;
                        }
                    }
                }
                if (t66 != t67) {
                    t66 = t67;
                    continue;
                }
                break;
            }
            (((struct o0_float *)0xC288F40)->v) = (*(float *)((a4 + 0x0)));
            u78 = *(float *)((0xC288F88 + (t67 << 2)));
            (((struct o18_float *)0xC288F40)->v) = u78;
            (((struct o4_float *)0xC288F40)->v) = u78;
            (((struct o8_float *)0xC288F40)->v) = ((((struct o8_float *)(a4))->v));
            { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC288F4C) = *(struct mv3 *)((*(int *)(((0xC288F60 + (t67 << 2)) + 0x0)))); }
            (((struct o1C_uint *)0xC288F40)->v) = ((((struct o44_int *)((*(int *)(((0xC288F60 + (t67 << 2)) + 0x0)))))->v));
        }
    } else {
        (((struct o1C_uint *)0xC288F40)->v) = 0xFFFFFFFF;
    }
    return 0xC288F40;
}

float getNearCoursePoint(int a4, int a5, int a6, int a7, float f4)
{
    int stk[2];

    register int v0_4;
    register int v0_3;
    register float w0_1;
    register int v0_5;
    register float w0_0;
    register float w0_2;
    register int v0_6;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register float w0_3;
    register int v0_7;
    v0_4 = a4;
    v0_5 = a5;
    v0_7 = a6;
    v0_0 = a7;
    w0_1 = f4;
    *(unsigned int *)(((int)stk + 4)) = v0_7;
    v0_6 = (v0_4);
    v0_3 = (0x0);
    v0_0 = (v0_0);
    v0_1 = ((*(int *)((((((v0_5 << 1) + v0_5) << 2) + 0xC14640C) + 0x0))));
    v0_2 = ((*(int *)((((((v0_5 << 1) + v0_5) << 2) + 0xC14640C) + 0x4))));
    v0_7 = (0xC064690);
    v0_7 = (((((v0_5 << 1) + v0_5) << 2) + 0xC14640C));
    v0_5 = (0x0);
    w0_0 = (1000000.0f);
    if ((v0_4 != 0)) goto L_C03CCCA;
    L_C03CE08:;
    v0_4 = (v0_5);
    if (((int)v0_2 <= 0)) goto L_C03CE2E;
    L_C03CE0E:;
    w0_2 = nlLength(v0_0, ((((v0_4 << 1) + v0_4) << 2) + v0_1));
    w0_1 = (w0_2);
    if ((!(w0_0 > w0_2))) goto L_C03CE28;
    v0_3 = (v0_4);
    w0_0 = (w0_1);
    L_C03CE28:;
    v0_5 = (int)(v0_4 + 0x1) < (int)v0_2;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_C03CE0E;
    L_C03CE2E:;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x0)) = v0_3;
    return w0_0;
    L_C03CCCA:;
    if ((v0_6 == 1)) goto L_C03CD52;
    if ((v0_6 == 2)) goto L_C03CCE2;
    if (!((v0_6 != 3))) goto L_C03CDD0;
    if ((v0_6 == 4)) goto L_C03CD9C;
    goto L_C03CE08;
    L_C03CDD0:;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_4 = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    L_C03CDD6:;
    if (((int)v0_4 < (int)v0_2)) goto L_C03CDDC;
    v0_4 = ((v0_4 - v0_2));
    L_C03CDDC:;
    w0_2 = nlLength(v0_0, ((((v0_4 << 1) + v0_4) << 2) + v0_1));
    w0_1 = (w0_2);
    if ((!(w0_0 > w0_2))) goto L_C03CDF6;
    v0_3 = (v0_4);
    w0_0 = (w0_1);
    L_C03CDF6:;
    v0_5 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_5 + 0x1);
    v0_4 = ((v0_4 + 0x1));
    if (((int)(v0_5 + 0x1) < (int)0x7)) goto L_C03CDD6;
    goto L_C03CE2E;
    L_C03CD9C:;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_4 = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    L_C03CDA2:;
    if (((int)v0_4 >= 0)) goto L_C03CDA8;
    v0_4 = ((v0_4 + v0_2));
    L_C03CDA8:;
    w0_2 = nlLength(v0_0, ((((v0_4 << 1) + v0_4) << 2) + v0_1));
    w0_1 = (w0_2);
    if ((!(w0_0 > w0_2))) goto L_C03CDC2;
    v0_3 = (v0_4);
    w0_0 = (w0_1);
    L_C03CDC2:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 + 0x1);
    v0_4 = ((v0_4 - 1));
    if (((int)(v0_6 + 0x1) < (int)0x7)) goto L_C03CDA2;
    goto L_C03CDD0;
    L_C03CCE2:;
    v0_3 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    w0_1 = nlLength(v0_0, ((((v0_3 << 1) + v0_3) << 2) + v0_1));
    v0_3 = (v0_3);
    v0_4 = ((v0_2 - 1));
    w0_0 = (w0_1);
    w0_1 = (w0_1);
    L_C03CCFE:;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    v0_6 = (int)(v0_3 - 1) >= 0;
    v0_3 = ((v0_3 - 1));
    w0_2 = (w0_1);
    if (v0_6) goto L_C03CD0A;
    v0_3 = (v0_4);
    L_C03CD0A:;
    w0_3 = nlLength(v0_0, ((((v0_3 << 1) + v0_3) << 2) + v0_1));
    w0_1 = (w0_3);
    if ((w0_2 > w0_3)) goto L_C03CCFE;
    v0_4 = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    w0_1 = (w0_0);
    L_C03CD26:;
    v0_6 = (int)(v0_4 + 0x1) < (int)v0_2;
    v0_3 = (v0_4);
    v0_4 = ((v0_4 + 0x1));
    w0_0 = (w0_1);
    if (v0_6) goto L_C03CD32;
    v0_4 = (v0_5);
    L_C03CD32:;
    w0_3 = nlLength(v0_0, ((((v0_4 << 1) + v0_4) << 2) + v0_1));
    w0_1 = (w0_3);
    if ((w0_0 > w0_3)) goto L_C03CD26;
    if ((!(w0_0 > w0_2))) goto L_C03CE2E;
    v0_3 = ((*(int *)(((int)stk + 0))));
    w0_0 = (w0_2);
    goto L_C03CE2E;
    L_C03CD52:;
    v0_3 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    v0_4 = (v0_3);
    w0_1 = ((nlLength(v0_0, ((((v0_3 << 1) + v0_3) << 2) + v0_1))));
    L_C03CD68:;
    v0_6 = (int)(v0_4 + 0x1) < (int)v0_2;
    v0_3 = (v0_4);
    v0_4 = ((v0_4 + 0x1));
    w0_0 = (w0_1);
    if (v0_6) goto L_C03CD74;
    v0_4 = (v0_5);
    L_C03CD74:;
    w0_2 = nlLength(v0_0, ((((v0_4 << 1) + v0_4) << 2) + v0_1));
    w0_1 = (w0_2);
    if ((w0_0 > w0_2)) goto L_C03CD68;
    goto L_C03CE2E;
}
