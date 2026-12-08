/* Straight-line functions with calls and guards (batch gen_bw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int nlScaleUnitVector(int, int, float);
int FUN_0c067ba0(int, int, int, int, int);
int FUN_0c068598(void);
int FUN_0c0686be(void);
int FUN_0c06aaaa(int, int);
int FUN_0c06ac56(int, int);
int FUN_0c06c4a0(int);
int FUN_0c06c560(int, int, int, float);
int FUN_0c06c5f0(int, int, int, float);
int nlMvObjPutSub(int, int);
int kmSetCheapShadowMode(int);
int kmSetPixelClipping(int, int, int, int);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlInvertMatrix(int);
int nlMakeFastModelProjectMatrix(void);
int nlMakeProjConvMat(int);
int nlMvClipEdge(int, int, int);
int nlMvLoadFlatMatrix(void);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlSubVector3op(int, int, int);
int nlTransposeMatrix(void);
int nl_set_virtual_screen(float, float);
int FUN_0c06cde0(int a4, int a5);
int FUN_0c06de40(int a4, int a5, int a6);
int nlMvCalcEdgeB(int a4, int a5, int a6);
int nlSetWindowSize(float f4, float f5, float f6, float f7);
int nlLineCalcColor(int a4, int a5);
int FUN_0c06b5b8(int a4, int a5, int a6, int a7);
int FUN_0c07b938(int a4);
int FUN_0c068dd0(int a4, int a5, int a6, int a7);

int FUN_0c06cde0(int a4, int a5)
{
    register int t28;
    register float u20;
    register int t30;

    nlPushMatrix(0x0);
    kmSetCheapShadowMode((*(int *)((a5 + 0x10))));
    (((struct o0_float *)0xC2BE060)->v) = ((((struct o18_float *)(a5))->v));
    (((struct o4_float *)0xC2BE060)->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o8_float *)0xC2BE060)->v) = ((((struct o20_float *)(a5))->v));
    nlTransposeMatrix();
    nlCalcVector(0xC2BE060, 0xC2BE060);
    nlTransposeMatrix();
    if (((*(int *)((a5 + 0x0))) & 1) != 0) {
        nlPushMatrix(0x0);
        nlInvertMatrix(0x0);
        nlCalcPoint((a5 + 0x18), 0xC2BE070);
        nlPopMatrix(0x1);
    }
    nlMakeFastModelProjectMatrix();
    nlMvLoadFlatMatrix();
    if (((*(int *)((a5 + 0x0))) & 1) == 0) {
        u20 = (((struct o14_float *)(a5))->v);
        (((struct o20_float *)0xC2BE060)->v) = (((((struct o0_float *)0xC2BE060)->v)) * (-u20));
        (((struct o24_float *)0xC2BE060)->v) = (((((struct o4_float *)0xC2BE060)->v)) * (-u20));
        (((struct o28_float *)0xC2BE060)->v) = (((((struct o8_float *)0xC2BE060)->v)) * (-u20));
        nlCalcVector(0xC2BE080, 0xC2BE080);
    }
    t28 = a4;
    for (;;) {
        if ((*(int *)((t28 + 0x0))) == 0) {
            break;
        }
        (((struct oC_uint *)0xC2BE060)->v) = 0x0;
        t30 = *(int *)((t28 + 0x0));
        t28 = (t28 + 0x4);
        nlMvObjPutSub(t30, a5);
    }
    return nlPopMatrix(0x1);
}

int FUN_0c06de40(int a4, int a5, int a6)
{
    int stk[4];
    register int t12;
    register int t9;
    register int t10;
    register int t5;
    register int t7;
    register int t11;
    register int t20;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    (((struct o0_uint *)0xC2BE0A0)->v) = 0xFFFFFFFF;
    if ((int)(*(int *)(((int)stk + 8))) > (int)(*(int *)(((int)stk + 4)))) {
        (((struct o0_uint *)0xC2BE0A0)->v) = 0x0;
        for (;;) {
        }
    }
    nl_set_virtual_screen(640.0f, 480.0f);
    (((struct o8_uint *)0xC2BE0A0)->v) = (*(int *)(((int)stk + 8)));
    (((struct o4_uint *)0xC2BE0A0)->v) = (*(int *)(((int)stk + 12)));
    t5 = *(int *)(((int)stk + 4));
    t7 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = ((((t5 << 1) + t7) + 0x3) & 0xFFFFFFFC);
    (((struct oC_uint *)0xC2BE0A0)->v) = ((((t5 << 1) + t7) + 0x3) & 0xFFFFFFFC);
    t9 = (int)((int)((*(int *)(((int)stk + 8))) + 0x1F) / (int)0x20);
    t10 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = ((((t9 << 2) + t10) + 0x3) & 0xFFFFFFFC);
    (((struct o10_uint *)0xC2BE0A0)->v) = ((((t9 << 2) + t10) + 0x3) & 0xFFFFFFFC);
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t11 = ((((t9 << 2) + t10) + 0x3) & 0xFFFFFFFC);
    t12 = 0xFFFFFFFC;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 0))) >= (int)(*(int *)(((int)stk + 4)))) {
            break;
        }
        t12 = (*(int *)(((int)stk + 0)));
        t12 = (t12 << 1);
        t11 = ((((struct o4_int *)0xC2BE0A0)->v));
        *(unsigned short *)((t12 + t11)) = 0xFFFFFFFF;
        t12 = (*(int *)(((int)stk + 0)));
        t12 = (t12 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = t12;
    }
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    for (;;) {
        t20 = (int)((int)(((((struct o8_int *)0xC2BE0A0)->v)) + 0x1F) / (int)0x20);
        if ((int)(*(int *)(((int)stk + 0))) >= (int)t20) {
            break;
        }
        *(unsigned int *)((((*(int *)(((int)stk + 0))) << 2) + ((((struct oC_int *)0xC2BE0A0)->v)))) = 0x0;
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
    }
    return t20;
}

int nlMvCalcEdgeB(int a4, int a5, int a6)
{
    register int t2;
    register int t1;
    register float u3;
    register int t4;
    register int t0;
    register int t5;
    register int t6;
    register float u1;
    register float u2;
    register int t3;
    register float u0;

    t0 = (((struct o0_int *)0xC2BE040)->v);
    u0 = (((struct o14_float *)(a6))->v);
    u1 = *(float *)0xC06D288;
    u2 = *(float *)0xC1FDEDC;
    t1 = (((struct o8_int *)0xC2BE040)->v);
    t2 = (((struct o4_int *)0xC2BE040)->v);
    t3 = 0xC06D288;
    if ((int)a5 > 0) {
        t4 = a4;
        t5 = 0x0;
        t6 = t1;
        t1 = t2;
        t2 = t0;
        for (;;) {
            nlSubVector3op(0xC2BE080, t4, 0xC2BE070);
            nlScaleUnitVector(0xC2BE080, 0xC2BE080, u0);
            nlCalcVector(0xC2BE080, 0xC2BE080);
            nlCalcPoint(t4, t2);
            *(float *)((t1 + 0x0)) = ((*(float *)((t2 + 0x0))) + ((((struct o0_float *)0xC2BE080)->v)));
            (((struct o4_float *)(t1))->v) = (((((struct o4_float *)(t2))->v)) + ((((struct o4_float *)0xC2BE080)->v)));
            (((struct o8_float *)(t1))->v) = (((((struct o8_float *)(t2))->v)) + ((((struct o8_float *)0xC2BE080)->v)));
            u3 = (((struct o8_float *)(t2))->v);
            if (u2 > u3) {
                (((struct oC_float *)(t2))->v) = u1;
            } else {
                (((struct oC_float *)(t2))->v) = (1.0f / u3);
            }
            u3 = (((struct o8_float *)(t1))->v);
            if (u2 > u3) {
                (((struct oC_float *)(t1))->v) = u1;
            } else {
                (((struct oC_float *)(t1))->v) = (1.0f / u3);
            }
            t0 = nlMvClipEdge(t2, t1, t6);
            t5 = (t5 + 0x1);
            t2 = (t2 + 0x10);
            t6 = (t6 + 0x10);
            t4 = (t4 + 0xC);
            t1 = (t1 + 0x10);
            if ((int)t5 >= (int)a5) {
                break;
            }
        }
        return t0;
    }
    return t3;
}

int nlSetWindowSize(float f4, float f5, float f6, float f7)
{
    register float u0;
    register float u1;
    register float u2;

    (((struct o10_float *)0xC2ADCF0)->v) = f4;
    (((struct o14_float *)0xC2ADCF0)->v) = f5;
    (((struct o8_float *)0xC2ADCF0)->v) = f6;
    (((struct oC_float *)0xC2ADCF0)->v) = f7;
    (((struct o18_float *)0xC1AF9E0)->v) = f5;
    (((struct o10_float *)0xC1AF9E0)->v) = f7;
    if ((*(short *)0xC2AD9F2) != 0) {
        u0 = (((struct o0_float *)0xC06556C)->v);
        (((struct o14_float *)0xC1AF9E0)->v) = (f4 * u0);
        (((struct oC_float *)0xC1AF9E0)->v) = (f6 * u0);
    } else {
        (((struct o14_float *)0xC1AF9E0)->v) = f4;
        (((struct oC_float *)0xC1AF9E0)->v) = f6;
    }
    (((struct o0_float *)0xC2ADCF0)->v) = (((((struct oC_float *)0xC1AF9E0)->v)) * ((((struct o0_float *)0xC1AF9E0)->v)));
    u0 = (((struct o10_float *)0xC1AF9E0)->v);
    u1 = (((struct o4_float *)0xC1AF9E0)->v);
    (((struct o4_float *)0xC2ADCF0)->v) = (u0 * u1);
    u2 = (((struct o0_float *)0xC2ADCF0)->v);
    if (u2 > (u0 * u1)) {
        (((struct o8_float *)0xC1AF9E0)->v) = u2;
    } else {
        (((struct o8_float *)0xC1AF9E0)->v) = (u0 * u1);
    }
    nlMakeProjConvMat(0xC2ADC70);
    if ((*(int *)0xC2A961C) == 4) {
        return kmSetPixelClipping((int)f4, (int)f5, (int)(f4 + f6), (int)(f5 + f7));
    }
    u0 = (((struct o24_float *)0xC06556C)->v);
    u1 = (f5 + f7);
    u2 = (f4 + f6);
    return kmSetPixelClipping((int)f4, (int)f5, (int)(u2 + u0), (int)(u1 + u0));
}

int nlLineCalcColor(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    register int t4;

    for (;;) {
        t0 = FUN_0c06c4a0(a4);
        t1 = FUN_0c06c4a0(a5);
        if ((t0 & t1) != 0) {
            break;
        }
        if ((t0 == 0) && (t1 == 0)) {
            return 0x1;
        }
        t2 = t1;
        if (t0 != 0) {
            t2 = t0;
        }
        t4 = a4;
        if (t0 == 0) {
            t4 = a5;
        }
        if ((t2 & 0x1) != 0) {
            FUN_0c06c560(a4, a5, t4, ((((struct o8_float *)0xC2BE008)->v)));
        } else {
            if ((t2 & 0x2) != 0) {
                FUN_0c06c560(a4, a5, t4, ((((struct o0_float *)0xC2BE008)->v)));
            } else {
                if ((t2 & 0x4) != 0) {
                    FUN_0c06c5f0(a4, a5, t4, ((((struct oC_float *)0xC2BE008)->v)));
                } else {
                    if ((t2 & 0x8) != 0) {
                        FUN_0c06c5f0(a4, a5, t4, ((((struct o4_float *)0xC2BE008)->v)));
                    }
                }
            }
        }
    }
    return 0x0;
}

int FUN_0c06b5b8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o10_int *)0xC2BDD50)->v);
    t1 = *(signed char *)(((((t0 << 2) << 2) + 0xC01F5E0) + 0x1));
    switch (t1) {
    case 0:
        (((struct o14_uint *)0xC2BDD50)->v) = 0x1;
        (((struct o18_uint *)0xC2BDD50)->v) = 0x0;
        break;
    case 1:
        (((struct o14_uint *)0xC2BDD50)->v) = 0x1;
        (((struct o18_uint *)0xC2BDD50)->v) = 0x1;
        break;
    case 2:
        (((struct o14_uint *)0xC2BDD50)->v) = 0x0;
        (((struct o18_uint *)0xC2BDD50)->v) = 0x0;
        break;
    case 3:
        (((struct o14_uint *)0xC2BDD50)->v) = 0x0;
        (((struct o18_uint *)0xC2BDD50)->v) = 0x1;
        break;
    }
    t1 = *(signed char *)(((((t0 << 2) << 2) + 0xC01F5E0) + 0x3));
    t2 = ((int (*)(int, int, int, int))((*(int *)((((((struct o0_int *)0xC2BDD50)->v)) + 0x14)))))((t1 - 1), 0x1, a6, a7);
    (((struct o2C_uint *)0xC2BDD50)->v) = (*(signed char *)(((((t0 << 2) << 2) + 0xC01F5E0) + 0x2)));
    (((struct o34_uint *)0xC2BDD50)->v) = (t1 - 1);
    (((struct o0_uint *)0xC2BDDA8)->v) = (unsigned char)(*(signed char *)((t2 + 0x0)));
    (((struct o4_uint *)0xC2BDDA8)->v) = (unsigned char)(*(signed char *)(((t2 + 0x1) + 0x0)));
    (((struct oC_uint *)0xC2BDDA8)->v) = (unsigned char)(*(signed char *)((((t2 + 0x1) + 0x1) + 0x0)));
    (((struct o8_uint *)0xC2BDDA8)->v) = (unsigned char)(*(signed char *)(((((t2 + 0x1) + 0x1) + 0x1) + 0x0)));
    if ((t1 - 1) == 27) {
        (((struct o0_uint *)0xC2BDDA8)->v) = (*(signed char *)(((((t0 << 2) << 2) + 0xC01F5E0) + 0x4)));
        (((struct o4_uint *)0xC2BDDA8)->v) = (*(signed char *)(((((t0 << 2) << 2) + 0xC01F5E0) + 0x5)));
        (((struct oC_uint *)0xC2BDDA8)->v) = (*(signed char *)(((((t0 << 2) << 2) + 0xC01F5E0) + 0x6)));
        (((struct o8_uint *)0xC2BDDA8)->v) = (*(signed char *)(((((t0 << 2) << 2) + 0xC01F5E0) + 0x7)));
    }
    t1 = 0x0;
    t2 = ((((t0 << 2) << 2) + 0xC01F5E0) + 0x8);
    t0 = 0x0;
    for (;;) {
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned int *)(((0xC2BDD88 + t1) + 0x0)) = t3;
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x2);
        *(unsigned int *)(((0xC2BDD88 + t1) + 0x0)) = t3;
        t1 = (t1 + 0x4);
        if ((int)t0 >= (int)0x8) {
            break;
        }
    }
    FUN_0c06ac56(0xC2BDD60, ((((struct o0_int *)0xC2BCD68)->v)));
    FUN_0c06aaaa(0xC2BDD74, ((((struct o4_int *)0xC2BCD68)->v)));
    FUN_0c0686be();
    return (FUN_0c068598());
}

int FUN_0c07b938(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((((unsigned char)((unsigned short)t0 * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x0)) = t0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x28)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x2C)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x30)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x4)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x8)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0xC)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x10)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x14)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x18)) = 0x3;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x1C)) = 0x0;
    *(unsigned int *)((((unsigned char)((unsigned short)(*(int *)((a4 + 0x0))) * (unsigned short)0x34) + ((*(int *)0xC1B15E8) + 0x4)) + 0x20)) = 0x0;
    *(unsigned int *)(((((((*(int *)((a4 + 0x0))) << 2) << 2) << 1) + (*(int *)(((*(int *)0xC1B15E8) + 0x0)))) + 0x14)) = 0x0;
    return 0x0;
}

int FUN_0c068dd0(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t1;
    register int t4;
    register int t5;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (((int)a6 >= 0) && ((int)a6 <= (int)0xC)) {
        t1 = ((((a5 << 2) << 2) << 2) + 0xC2BD3F8);
        if ((int)(*(int *)((((a5 << 2) + 0xC2B3CCC) + 0x0))) > 0) {
            t2 = 0x0;
            t3 = ((((a5 << 2) << 2) << 2) + 0xC2BD3F8);
            for (;;) {
                t4 = *(signed char *)((((((a5 << 2) << 2) << 1) + 0xC2B3D48) + t2));
                t2 = (t2 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = t4;
                t3 = (t3 + 0x1);
                if ((int)t2 >= (int)(*(int *)((((a5 << 2) + 0xC2B3CCC) + 0x0)))) {
                    break;
                }
            }
            t1 = t3;
        }
        (((struct o0_uchar *)0xC2BDBB8)->v) = 0x19;
        (((struct o1_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3F);
        (((struct o2_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3C);
        (((struct o3_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3D);
        (((struct o4_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3E);
        (((struct o5_uchar *)0xC2BDBB8)->v) = a4;
        (((struct o6_uchar *)0xC2BDBB8)->v) = a5;
        (((struct o7_uchar *)0xC2BDBB8)->v) = a6;
        if ((int)a6 > 0) {
            t2 = 0x0;
            t3 = 0xC2BDBC0;
            t4 = a7;
            t5 = t1;
            for (;;) {
                t2 = (t2 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = (*(signed char *)((t4 + 0x0)));
                t3 = (t3 + 0x1);
                t1 = *(signed char *)((t4 + 0x0));
                t4 = (t4 + 0x1);
                *(unsigned char *)((t5 + 0x0)) = t1;
                t5 = (t5 + 0x1);
                if ((int)t2 >= (int)a6) {
                    break;
                }
            }
        }
        t1 = (a6 + 0x7);
        if ((int)(a6 + 0x7) < 0) {
            t1 = ((a6 + 0x7) + 0x3);
        }
        t2 = FUN_0c067ba0(0x86, 0x0, 0x20, 0xC2BDBB8, (((t1 >> 1) >> 1) + 0x1));
        t1 = 0xFFFFFFFF;
        if ((*(int *)((t2 + 0x0))) == -1) {
        } else {
            t3 = *(signed char *)(((t2 + 0x16) + 0x0));
            *(unsigned int *)0xC2B3CC0 = (unsigned char)t3;
            t1 = (unsigned char)t3;
        }
        return t1;
    }
    return t0;
}
