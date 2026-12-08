/* Straight-line functions with calls and guards (batch gen_co): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o18_float { char p[0x18]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int CheckCollisionPoly(int, int, int);
int MakeCollisionCellList(int, int, int, int, int, int, int, int, int, int, int, int);
int CheckColliWall(int, float);
int FUN_0c041d98(int, int);
int pedUpdate(int, int, int, int);
int nlArcTan2(float, float);
int nlObjPutSetFadeColorBase(float, float, float);
int HomingAngle1(int, int, float);
int Put2DObjUp(int, float, float, float);
int ResetFadeColor(void);
int nlAddVector(int, int);
int nlAddVector3op(int, int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlCloseEvent(int);
float nlLength(int, int);
int nlLoadMatrix(int);
int nlPopMatrix(int);
int nlPushUnitMatrix(void);
float nlRandom(void);
int nlRotateAY(int);
int nlRotateV(int, int);
int nlScaleVector(int, int, float);
float nlScalor(int);
int nlSubVector3op(int, int, int);
int nlTranslateNV(int);
int nlTranslateV(int);
int nlUnitVector(int);
int nlUnitVectorsd(int, int);
int FUN_0c02e708(int a4, int a5, int a6, float f4);
int crowdTask(int a4, int a5, int a6, int a7);
int FUN_0c05d1b0(int a4, float f4);
int FUN_0c032506(int a4);

int FUN_0c02e708(int a4, int a5, int a6, float f4)
{
    int stk[16];
    register int t8;
    register int t13;
    register int t19;
    register float u14;
    register float u15;
    register float t0;
    register int t9;
    register int t10;
    register int t11;
    register int t7;
    register int t12;
    register int t35;
    register float u6;
    register float t21;
    register int t27;
    register float u28;
    register float u29;

    t0 = nlScalor(a5);
    t35 = 0x0;
    if (t0 == 0.0f) {
    } else {
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x10)) = *(struct mv3 *)(a4); }
        { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x1C)) = *(struct mv3 *)(a5); }
        *(float *)(((int)stk + 44)) = t0;
        *(float *)(((int)stk + 48)) = (f4 + t0);
        *(float *)(((int)stk + 40)) = f4;
        nlPushUnitMatrix();
        nlUnitVectorsd(a5, (((int)stk + 0) + 0x4));
        nlRotateV((((int)stk + 0) + 0x4), 0xC097280);
        nlTranslateNV(a4);
        MakeCollisionCellList(a4, a5, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24), *(int *)((int)stk + 0 + 28));
        u6 = (((struct o8_float *)(a6))->v);
        *(unsigned int *)(((int)stk + 0)) = 0xC288E68;
        t8 = 0x0;
        t9 = 0x0;
        t10 = 0x0;
        t11 = 0xC288E90;
        t13 = a5;
        for (;;) {
            if ((int)t9 >= (int)0xA) {
                break;
            }
            t8 = (*(int *)(((int)stk + 0)));
            t8 = (t8 + 0x4);
            *(unsigned int *)(((int)stk + 0)) = t8;
            t8 = (t8 - 4);
            t8 = (*(int *)((t8 + 0x0)));
            if (t8 != 0) {
                t19 = *(short *)((t8 + 0x8));
                t13 = t8;
                t12 = t19;
                t13 = (t13 + 0xC);
                for (;;) {
                    if (t12 == 0) {
                        break;
                    }
                    t8 = a4;
                    t21 = nlLength(t8, ((*(int *)((t13 + 0x0))) + 0x14));
                    t7 = (*(int *)((t13 + 0x0)));
                    t19 = 0x10;
                    u15 = (*(float *)((t7 + t19)));
                    t19 = 0x30;
                    u14 = (*(float *)((((int)stk + 0) + t19)));
                    u14 = (u14 + u15);
                    if (u14 > t21) {
                        t8 = ((int)stk + 0);
                        t8 = (t8 + 0x10);
                        t19 = (CheckCollisionPoly(t8, (*(int *)((t13 + 0x0))), a6));
                        t10 = (t10 | t19);
                    } else {
                        t27 = t7;
                        u28 = u14;
                        u29 = u15;
                    }
                    u14 = u28;
                    u15 = u29;
                    t13 = (t13 + 0x4);
                    t7 = t27;
                    t12 = (t12 - 1);
                }
                u15 = (*(float *)((t11 + 0x0)));
                u14 = ((((struct o8_float *)(a6))->v));
                u15 = (u15 * u6);
                if (u14 > u15) {
                    t11 = (t11 + 0x4);
                    t9 = (t9 + 0x1);
                    continue;
                }
                break;
            }
            break;
        }
        nlPopMatrix(0x1);
        return t10;
    }
    return t35;
}

int crowdTask(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t40;
    register int t5;
    register int t2;
    register int t45;
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t72;
    register int t43;
    register int t44;
    register int t41;
    register int t42;
    register float t37;
    register float u39;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register int t75;
    register int t76;
    register int t79;
    register int t25;
    register int t26;
    register int t28;
    register int t89;
    register int t63;
    register int t64;
    register float u66;
    register float u67;
    register float u68;
    register float u69;

    *(unsigned int *)(((int)stk + 0)) = 0xC22C760;
    t2 = a4;
    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)(*(short *)(((*(int *)((a4 + 0x18))) + 0x10)))) {
            break;
        }
        t5 = t3;
        t5 = (t5 << 1);
        t5 = (t5 + t3);
        t5 = (t5 << 2);
        t1 = (*(int *)((a4 + 0x20)));
        t5 = (t5 << 2);
        t5 = (t5 << 1);
        t1 = (t1 + t5);
        if ((int)((((struct o50_int *)(t1))->v)) >= 0) {
            t0 = (*(int *)((a4 + 0x20)));
            t0 = (t0 + t5);
            if (((((struct o50_int *)(t0))->v)) != 0) {
                t2 = (*(int *)((a4 + 0x20)));
                t2 = (t2 + t5);
                pedUpdate(t2, a5, a6, a7);
            } else {
                t25 = t0;
                t26 = t1;
                t28 = t2;
            }
        } else {
            t4 = (t4 + 0x1);
            t25 = t0;
            t26 = t1;
            t28 = t2;
        }
        t0 = t25;
        t3 = (t3 + 0x1);
        t1 = t26;
        t2 = t28;
    }
    nlPushUnitMatrix();
    nlLoadMatrix(0xC2A4048);
    nlCalcPoint((*(int *)((a4 + 0x18))), (((int)stk + 0) + 0x4));
    nlPopMatrix(0x1);
    t37 = nlLength((*(int *)((a4 + 0x18))), ((*(int *)(((int)stk + 0))) + 0x78));
    t72 = 0;
    if (1000.0f > t37) {
        u39 = *(float *)(((int)stk + 12));
        if (0.0f > u39) {
            t40 = 0xC;
            t43 = t4;
            t44 = 0x0;
            t45 = 0x0;
            u46 = u39;
            u47 = 0.0f;
            u48 = 1000.0f;
            u49 = t37;
            for (;;) {
                if (((int)t44 < (int)0x6) && ((int)t43 > 0)) {
                    t40 = (*(short *)(((*(int *)((a4 + 0x18))) + 0x10)));
                    if ((int)t45 >= (int)t40) {
                        break;
                    }
                    t40 = t45;
                    t40 = (t40 << 1);
                    t40 = (t40 + t45);
                    t42 = (*(int *)((a4 + 0x20)));
                    t40 = (t40 << 2);
                    t40 = (t40 << 2);
                    t40 = (t40 << 1);
                    t41 = 0x50;
                    t40 = (t40 + t42);
                    t40 = (*(int *)((t41 + t40)));
                    if (t40 == -1) {
                        t40 = (FUN_0c041d98(a4, t45));
                        if (t40 == 1) {
                            t40 = (*(short *)((a4 + 0x16)));
                            t45 = (t45 + 0x1);
                            t43 = (t43 - 1);
                            t40 = (t40 + 0x1);
                            *(unsigned short *)((a4 + 0x16)) = t40;
                        }
                    } else {
                        t63 = t41;
                        t64 = t42;
                        u66 = u46;
                        u67 = u47;
                        u68 = u48;
                        u69 = u49;
                    }
                    u46 = u66;
                    u47 = u67;
                    u48 = u68;
                    u49 = u69;
                    t41 = t63;
                    t44 = (t44 + 0x1);
                    t42 = t64;
                    continue;
                }
                return t40;
            }
        } else {
            t72 = 1;
        }
    } else {
        t72 = 1;
    }
    if (t72) {
        t89 = 0xC;
        if ((*(float *)(((int)stk + 12))) > 1200.0f) {
            t75 = (int)((int)(*(int *)((a4 + 0x1C))) % (int)0x20);
            t76 = 0x0;
            if ((int)t75 > 0) {
                t76 = ((int)0x1 << (int)(t75 - 1));
            }
            t79 = *(int *)((a4 + 0x1C));
            *(unsigned int *)(((((int)t79 >> 5) << 2) + 0xC2A40C8)) = ((*(int *)(((((int)t79 >> 5) << 2) + 0xC2A40C8))) & (~t76));
            *(unsigned int *)0xC2A4044 = ((*(int *)0xC2A4044) - (*(short *)((a4 + 0x16))));
            return (nlCloseEvent(a4));
        }
    } else {
        return t40;
    }
    return t89;
}

int FUN_0c05d1b0(int a4, float f4)
{
    int stk[12];
    register int t8;
    register int t10;
    register float u14;
    register int t11;
    register float u16;

    if (((-(*(float *)0xC22C7DC)) + -1237.0f) > 30.0f) {
        nlScaleVector((((int)stk + 0) + 0xC), 0xC2A7520, 100.0f);
        nlAddVector3op((((int)stk + 0) + 0x18), 0xC22C7D8, (((int)stk + 0) + 0xC));
        nlSubVector3op((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), 0xC2A7FD0);
        *(float *)(((int)stk + 16)) = 0.0f;
        nlUnitVector((((int)stk + 0) + 0xC));
        t8 = nlArcTan2((*(float *)(((int)stk + 12))), (*(float *)(((int)stk + 20))));
        HomingAngle1(t8, 0xC2A7FE0, 0.00999999978f);
        t10 = (((struct o0_int *)0xC2A7FE0)->v);
        t11 = (t10 - t8);
        if ((int)t8 > (int)t10) {
            t11 = (t8 - t10);
        }
        u14 = 1.0f;
        if ((int)t11 > (int)0x2000) {
            u14 = 0.399999976f;
        }
        u16 = (((struct o8_float *)0xC2A7FE0)->v);
        if (u14 > u16) {
            (((struct o8_float *)0xC2A7FE0)->v) = (((((struct o8_float *)0xC2A7FE0)->v)) + 0.0199999996f);
        } else {
            if (!(u16 > u14)) {
            } else {
                (((struct o8_float *)0xC2A7FE0)->v) = (((((struct o8_float *)0xC2A7FE0)->v)) - 0.0199999996f);
            }
        }
    } else {
        if (((((struct o8_float *)0xC2A7FE0)->v)) > 0.0f) {
            (((struct o8_float *)0xC2A7FE0)->v) = (((((struct o8_float *)0xC2A7FE0)->v)) - 0.0199999996f);
        } else {
            (((struct o8_float *)0xC2A7FE0)->v) = 0.0f;
            if ((int)((((struct o28_float *)0xC2A7FE0)->v)) != 10) {
                (((struct o28_float *)0xC2A7FE0)->v) = (((((struct o28_float *)0xC2A7FE0)->v)) + 0.099999994f);
            }
        }
    }
    nlPushUnitMatrix();
    nlRotateAY(((((struct o0_int *)0xC2A7FE0)->v)));
    nlCalcVector(0xC15819C, (((int)stk + 0) + 0xC));
    nlScaleVector(((int)stk + 0), (((int)stk + 0) + 0xC), ((((struct o8_float *)0xC2A7FE0)->v)));
    nlAddVector(0xC2A7FD0, ((int)stk + 0));
    CheckColliWall(0xC2A7FD0, 21.0f);
    nlPopMatrix(0x1);
    (((struct o2C_float *)0xC2A7FE0)->v) = ((((((struct o8_float *)0xC2A7FE0)->v)) * 1.0f) / 1.0f);
    return 0x3C;
}

int FUN_0c032506(int a4)
{
    register float u18;
    register float u23;
    register int t0;
    register float u5;
    register float u13;
    register float u14;
    register float u17;
    register float u22;

    t0 = *(int *)((a4 + 0x30));
    *(float *)0xCF6581C = ((float)t0 / 10.0f);
    if (((float)t0 / 10.0f) > 1.0f) {
        *(float *)0xCF6581C = 1.0f;
    }
    nlPushUnitMatrix();
    nlTranslateV((a4 + 0x14));
    nlObjPutSetFadeColorBase(1.0f, 1.0f, 1.0f);
    u5 = (((struct o2C_float *)(a4))->v);
    Put2DObjUp(0xCF657D8, u5, u5, 4.0f);
    ResetFadeColor();
    nlPopMatrix(0x1);
    nlAddVector((a4 + 0x14), (a4 + 0x20));
    if (!(-1237.0f > ((((struct o18_float *)(a4))->v)))) {
        return nlCloseEvent(a4);
    }
    nlScaleVector((a4 + 0x20), (a4 + 0x20), ((((struct o0_float *)0xC03272C)->v)));
    u13 = (((struct o8_float *)0xC03272C)->v);
    u14 = (((struct oC_float *)0xC03272C)->v);
    u17 = ((nlRandom()) + u13);
    u18 = ((((struct o20_float *)(a4))->v));
    u18 = u18 + u14 * u17;
    (((struct o20_float *)(a4))->v) = u18;
    (((struct o24_float *)(a4))->v) = (((((struct o24_float *)(a4))->v)) + 0.049999997f);
    u22 = ((nlRandom()) + u13);
    u23 = ((((struct o28_float *)(a4))->v));
    u23 = u23 + u14 * u22;
    (((struct o28_float *)(a4))->v) = u23;
    (((struct o2C_float *)(a4))->v) = (((((struct o2C_float *)(a4))->v)) + 0.00999999978f);
    return 0x2C;
}
