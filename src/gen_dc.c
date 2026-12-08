/* Straight-line functions with calls and guards (batch gen_dc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int pfSetFont(int);
int pfLocate(float, float);
int pfSize(float, float);
int pfColor(int, int, int, int);
extern float getNearLineIndex();
int Sound_Request(int, int);
int nlSprPut(int);
int ResetFadeColor(void);
int nlObjPutSetFadeColor(float, float, float);
float nlPow(float, float);
float pfLength(int);
int pfPuts(int);
float getNearLinkedLine(int a4, int a5, int a6, int a7, int a8, float f4);
float FUN_0c044bc0(void);
int FUN_0c0482a0(int a4, int a5);
int FUN_0c0479a4(int a4, int a5);

float getNearLinkedLine(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[4];

    register int v0_5;
    register int v0_6;
    register int v0_4;
    int v0_3;
    register int v0_7;
    register int v0_1;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register int v0_0;
    register int v0_2;
    register int v0_8;
    v0_6 = a4;
    v0_4 = a5;
    v0_2 = a6;
    v0_0 = a7;
    w0_0 = f4;
    v0_1 = *(int *)((v0_2 + 0x0));
    v0_3 = *(int *)((((((v0_1 << 1) + v0_1) << 2) + 0xC14640C) + 0x4));
    v0_1 = *(int *)((((((v0_1 << 1) + v0_1) << 2) + 0xC14640C) + 0x0));
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((v0_0 + 0x0)));
    *(int *)((int)stk + 0) = a8;
    w0_1 = ((float (*)(int, int, int, int, int, float))(getNearLineIndex))(v0_6, v0_1, v0_3, v0_0, a8, w0_0);
    v0_1 = *(int *)((v0_2 + 0x0));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_0 + 0x0)));
    v0_7 = (v0_6);
    v0_0 = (v0_0);
    v0_8 = (v0_3);
    v0_3 = (v0_4);
    v0_4 = (0xC14640C);
    v0_5 = (v0_1);
    v0_1 = (v0_6);
    v0_2 = (v0_2);
    w0_1 = (w0_1);
    if ((v0_6 != 0)) goto L_C03CEA2;
    L_C03D0C6:;
    return w0_1;
    L_C03CEA2:;
    if (!((v0_7 != 1))) goto L_C03CFB6;
    if ((v0_7 == 2)) goto L_C03CF38;
    if ((v0_7 != 3)) goto L_C03CEB6;
    goto L_C03D044;
    L_C03CFB6:;
    if (((*(int *)(((int)stk + 4))) == (v0_8 - 1))) goto L_C03CF42;
    goto L_C03D0C6;
    L_C03CF42:;
    v0_7 = *(int *)((((v0_3 << 2) + ((*(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x8))) + 0x4)) + 0x0));
    v0_6 = v0_5;
    v0_5 = (v0_7);
    v0_6 = v0_6;
    if ((v0_7 != 0)) goto L_C03CF84;
    v0_5 = (*(int *)(((((0x1 & (v0_3 + 0x1)) << 2) + ((*(int *)((((((v0_6 << 1) + v0_6) << 2) + v0_4) + 0x8))) + 0x4)) + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    v0_5 = v0_5;
    L_C03CF84:;
    v0_6 = *(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x4));
    v0_7 = *(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(int *)((int)stk + 0) = a8;
    w0_2 = ((float (*)(int, int, int, int, int, float))(getNearLineIndex))(v0_1, v0_7, v0_6, (((int)stk + 0) + 0x4), a8, w0_0);
    v0_8 = (v0_6);
    w0_0 = (w0_2);
    if ((!(w0_1 > w0_2))) goto L_C03CFB6;
    *(unsigned int *)((v0_2 + 0x0)) = v0_5;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 4)));
    w0_1 = (w0_0);
    goto L_C03CFB6;
    L_C03D044:;
    if (((int)(*(int *)(((int)stk + 8))) <= (int)((*(int *)(((int)stk + 12))) - 8))) goto L_C03D0C6;
    v0_7 = *(int *)((((v0_3 << 2) + ((*(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x8))) + 0x4)) + 0x0));
    v0_6 = v0_5;
    v0_5 = (v0_7);
    v0_6 = v0_6;
    v0_4 = (v0_4);
    if ((v0_7 != 0)) goto L_C03D096;
    v0_5 = ((*(int *)(((((0x1 & (v0_3 + 0x1)) << 2) + ((*(int *)((((((v0_6 << 1) + v0_6) << 2) + v0_4) + 0x8))) + 0x4)) + 0x0))));
    L_C03D096:;
    v0_3 = *(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x0));
    v0_4 = *(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x4));
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(int *)((int)stk + 0) = a8;
    w0_2 = ((float (*)(int, int, int, int, int, float))(getNearLineIndex))(v0_1, v0_3, v0_4, (((int)stk + 0) + 0x4), a8, w0_0);
    w0_0 = (w0_2);
    if ((!(w0_1 > w0_2))) goto L_C03D0C6;
    *(unsigned int *)((v0_2 + 0x0)) = v0_5;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 4)));
    w0_1 = (w0_0);
    goto L_C03D0C6;
    L_C03CEB6:;
    if ((v0_7 != 4)) goto L_C03CEBE;
    if (((int)(*(int *)(((int)stk + 8))) >= (int)0x7)) goto L_C03D044;
    v0_7 = *(int *)((((v0_3 << 2) + ((*(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x8))) + 0xC)) + 0x0));
    v0_6 = v0_5;
    v0_5 = (v0_7);
    v0_6 = v0_6;
    if ((v0_7 != 0)) goto L_C03D012;
    v0_5 = (*(int *)(((((0x1 & (v0_3 + 0x1)) << 2) + ((*(int *)((((((v0_6 << 1) + v0_6) << 2) + v0_4) + 0x8))) + 0xC)) + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    v0_5 = v0_5;
    L_C03D012:;
    v0_6 = *(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x4));
    v0_7 = *(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = (v0_6 - 1);
    *(int *)((int)stk + 0) = a8;
    w0_2 = ((float (*)(int, int, int, int, int, float))(getNearLineIndex))(v0_1, v0_7, v0_6, (((int)stk + 0) + 0x4), a8, w0_0);
    w0_0 = (w0_2);
    if ((!(w0_1 > w0_2))) goto L_C03D044;
    *(unsigned int *)((v0_2 + 0x0)) = v0_5;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 4)));
    w0_1 = (w0_0);
    goto L_C03D044;
    L_C03CEBE:;
    goto L_C03D0C6;
    L_C03CF38:;
    if (((*(int *)(((int)stk + 4))) == 0)) goto L_C03CEC2;
    goto L_C03CFB6;
    L_C03CEC2:;
    v0_7 = *(int *)((((v0_3 << 2) + ((*(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x8))) + 0xC)) + 0x0));
    v0_6 = v0_5;
    v0_5 = (v0_7);
    v0_6 = v0_6;
    if ((v0_7 != 0)) goto L_C03CF04;
    v0_5 = (*(int *)(((((0x1 & (v0_3 + 0x1)) << 2) + ((*(int *)((((((v0_6 << 1) + v0_6) << 2) + v0_4) + 0x8))) + 0xC)) + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    v0_5 = v0_5;
    L_C03CF04:;
    v0_6 = *(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x4));
    v0_7 = *(int *)((((((v0_5 << 1) + v0_5) << 2) + v0_4) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = (v0_6 - 1);
    *(int *)((int)stk + 0) = a8;
    w0_2 = ((float (*)(int, int, int, int, int, float))(getNearLineIndex))(v0_1, v0_7, v0_6, (((int)stk + 0) + 0x4), a8, w0_0);
    v0_8 = (v0_6);
    w0_0 = (w0_2);
    if ((!(w0_1 > w0_2))) goto L_C03CF38;
    *(unsigned int *)((v0_2 + 0x0)) = v0_5;
    *(unsigned int *)((v0_0 + 0x0)) = (*(int *)(((int)stk + 4)));
    w0_1 = (w0_0);
    goto L_C03CF38;
}

float FUN_0c044bc0(void)
{
    int t0;
    register int t1;
    register int t2;
    register float u0;

    (((struct o0_uint *)0xC2A5FA0)->v) = 0x0;
    (((struct o4_float *)0xC2A5FA0)->v) = -2.0f;
    (((struct o8_uint *)0xC2A5FA0)->v) = 0x0;
    (((struct oC_uint *)0xC2A5FA0)->v) = 0x0;
    (((struct o10_uint *)0xC2A5FA0)->v) = 0x0;
    (((struct o18_uint *)0xC2A5FA0)->v) = 0xFFFFFFFB;
    u0 = nlPow(-5.0f, (1.0f + 1.0f));
    (((struct o1C_float *)0xC2A5FA0)->v) = u0;
    (((struct o10_uint *)0xC2A6060)->v) = 0x0;
    (((struct o14_uint *)0xC2A6060)->v) = 0x0;
    (((struct o24_uint *)0xC2A53F0)->v) = 0x0;
    (((struct o14_float *)0xC2A53F0)->v) = 0.0f;
    (((struct o18_float *)0xC2A53F0)->v) = 0.0f;
    (((struct o1C_float *)0xC2A53F0)->v) = 1.0f;
    (((struct o28_float *)0xC2A53F0)->v) = 1.0f;
    (((struct o20_float *)0xC2A53F0)->v) = 1.0f;
    (((struct o30_uint *)0xC2A53F0)->v) = 0x6;
    (((struct o0_float *)0xC2A53F0)->v) = 0.0f;
    (((struct o4_float *)0xC2A53F0)->v) = 0.0f;
    (((struct o8_float *)0xC2A53F0)->v) = 0.25f;
    (((struct oC_float *)0xC2A53F0)->v) = 1.0f;
    (((struct o10_float *)0xC2A53F0)->v) = 1.0f;
    t0 = 0x0;
    for (;;) {
        (((struct o18_float *)((0xC2A55AC + (short)((short)t0 * (short)0x38))))->v) = 0.0f;
        (((struct o1C_float *)((0xC2A55AC + (short)((short)t0 * (short)0x38))))->v) = 0.0f;
        (((struct o20_float *)((0xC2A55AC + (short)((short)t0 * (short)0x38))))->v) = 1.0f;
        (((struct o24_float *)((0xC2A55AC + (short)((short)t0 * (short)0x38))))->v) = 0.5f;
        (((struct o18_float *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x1C0)))->v) = -1.0f;
        (((struct o1C_float *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x1C0)))->v) = -0.5f;
        (((struct o20_float *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x1C0)))->v) = 0.0f;
        (((struct o24_float *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x1C0)))->v) = 0.0f;
        (((struct o18_float *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x380)))->v) = -1.0f;
        (((struct o1C_float *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x380)))->v) = -0.5f;
        (((struct o20_float *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x380)))->v) = 0.0f;
        (((struct o24_float *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x380)))->v) = 0.0f;
        *(unsigned int *)(((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x34)) = 0xE;
        *(unsigned int *)((((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x1C0) + 0x34)) = 0x6;
        *(unsigned int *)((((0xC2A55AC + (short)((short)t0 * (short)0x38)) + 0x380) + 0x34)) = 0x6;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)(((((short)((short)t1 * (short)0x1C0) + 0xC2A55AC) + (short)((short)t0 * (short)0x38)) + 0x28)) = 0x0;
            (((struct o4_float *)((((short)((short)t1 * (short)0x1C0) + 0xC2A55AC) + (short)((short)t0 * (short)0x38))))->v) = 0.0f;
            (((struct o8_float *)((((short)((short)t1 * (short)0x1C0) + 0xC2A55AC) + (short)((short)t0 * (short)0x38))))->v) = 240.0f;
            if (t1 == 1) {
                (((struct oC_float *)((((short)((short)t1 * (short)0x1C0) + 0xC2A55AC) + (short)((short)t0 * (short)0x38))))->v) = 0.25f;
            } else {
                (((struct oC_float *)((((short)((short)t1 * (short)0x1C0) + 0xC2A55AC) + (short)((short)t0 * (short)0x38))))->v) = 0.279999971f;
            }
            t2 = ((short)t1 * (short)0x1C0);
            t1 = (t1 + 0x1);
            (((struct o10_float *)((((short)t2 + 0xC2A55AC) + (short)((short)t0 * (short)0x38))))->v) = 1.0f;
            (((struct o14_float *)((((short)t2 + 0xC2A55AC) + (short)((short)t0 * (short)0x38))))->v) = 0.5f;
            *(unsigned int *)(((((short)t2 + 0xC2A55AC) + (short)((short)t0 * (short)0x38)) + 0x28)) = 0x0;
            (((struct o2C_float *)((((short)t2 + 0xC2A55AC) + (short)((short)t0 * (short)0x38))))->v) = 1.0f;
            if ((int)t1 >= (int)0x3) {
                break;
            }
        }
        *(unsigned int *)(((t0 << 2) + 0xC2A5FE0)) = 0x0;
        if ((t0 != 7) && ((t0 != 6) && ((t0 != 5) && (t0 != 4)))) {
            if (t0 == 3) {
                *(unsigned int *)((0xC2A6000 + (t0 << 2))) = 0xB;
            } else {
                *(unsigned int *)((0xC2A6000 + (t0 << 2))) = 0x9;
            }
        } else {
            *(unsigned int *)((0xC2A6000 + (t0 << 2))) = 0xA;
        }
        if ((t0 != 7) && ((t0 != 6) && ((t0 != 5) && (t0 != 4)))) {
            if (t0 == 3) {
                *(unsigned int *)((((t0 << 2) + 0xC2A6000) + 0x20)) = 0xB;
            } else {
                *(unsigned int *)((((t0 << 2) + 0xC2A6000) + 0x20)) = 0x9;
            }
        } else {
            *(unsigned int *)((((t0 << 2) + 0xC2A6000) + 0x20)) = 0xA;
        }
        t1 = (t0 << 2);
        t2 = (0xC2A6000 + (t0 << 2));
        t0 = (t0 + 0x1);
        (((struct o40_uint *)(t2))->v) = 0x8;
        *(unsigned int *)((t1 + 0xC2A5FC0)) = 0xA;
        if ((int)t0 < (int)0x8) continue;
        break;
    }
    (((struct o14_uint *)0xC2A5FA0)->v) = 0x0;
    (((struct o0_uint *)0xC2A6060)->v) = 0x0;
    (((struct o4_uint *)0xC2A6060)->v) = 0x0;
    (((struct o8_uint *)0xC2A6060)->v) = 0x0;
    return u0;
}

int FUN_0c0482a0(int a4, int a5)
{
    int stk[5];
    register int t32;
    register int t48;
    register int t3;
    register float u5;
    register float u12;
    register float u19;
    register float u26;
    int t63;

    *(unsigned int *)(((int)stk + 0)) = a4;
    { struct mv3 { int w[3]; }; *(struct mv3 *)((((int)stk + 0) + 0x8)) = *(struct mv3 *)(0xC14C294); }
    pfSetFont(0x0);
    pfColor(0xFFFFAA00, 0xFFFFFF00, 0xFFFFAA00, 0xFFFFFF00);
    pfSize(1.19999993f, 1.19999993f);
    t3 = *(int *)(((int)stk + 0));
    switch (t3) {
    case 0:
        u26 = ((pfLength(0xC14C220)) * 0.5f);
        pfLocate((530.0f - u26), 136.0f);
        pfPuts(0xC14C220);
        break;
    case 1:
        u19 = ((pfLength(0xC14C230)) * 0.5f);
        pfLocate((530.0f - u19), 136.0f);
        pfPuts(0xC14C23C);
        break;
    case 2:
        u12 = ((pfLength(0xC14C24C)) * 0.5f);
        pfLocate((530.0f - u12), 136.0f);
        pfPuts(0xC14C25C);
        break;
    case 3:
        u5 = ((pfLength(0xC14C26C)) * 0.5f);
        pfLocate((530.0f - u5), 136.0f);
        pfPuts(0xC14C27C);
        break;
    }
    t32 = a5;
    if ((int)a5 > (int)0x3E7) {
        t32 = 0x3E7;
    }
    *(unsigned int *)((((((int)stk + 0) + 0x8) + 0x8) + 0x0)) = ((int)((int)t32 / (int)0x64));
    *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x8) + 0x4);
    *(unsigned int *)((((((int)stk + 0) + 0x8) + 0x4) + 0x0)) = ((int)((int)((int)((int)t32 / (int)0xA)) % (int)0xA));
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x8);
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = ((int)((int)(t32 - ((*(int *)((((((int)stk + 0) + 0x8) + 0x8) + 0x0))) * 0x64)) % (int)0xA));
    t48 = 0x0;
    if ((*(int *)((((((int)stk + 0) + 0x8) + 0x8) + 0x0))) == 0) {
        t48 = 0x18;
        if ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) {
            t48 = 0x30;
        }
    }
    pfColor(0xFFFFFF00, 0xFFFFFFFF, 0xFFFFFF00, 0xFFFFFFFF);
    pfSize(1.0f, 1.0f);
    pfLocate((float)(t48 + 0x1E0), 162.0f);
    pfPuts(0xC14C2A0);
    (((struct o0_uint *)0xC2A5424)->v) = ((*(int *)((((((int)stk + 0) + 0x8) + 0x8) + 0x0))) + 0xD0);
    (((struct o4_float *)0xC2A5424)->v) = 564.0f;
    (((struct o8_float *)0xC2A5424)->v) = 158.0f;
    (((struct o10_float *)0xC2A5424)->v) = 1.0f;
    (((struct o14_float *)0xC2A5424)->v) = 1.0f;
    (((struct o2C_float *)0xC2A5424)->v) = 1.0f;
    (((struct o28_uint *)0xC2A5424)->v) = 0x0;
    (((struct o34_uint *)0xC2A5424)->v) = 0x200A;
    nlObjPutSetFadeColor(1.0f, 1.0f, 0.0f);
    if ((*(int *)((((((int)stk + 0) + 0x8) + 0x8) + 0x0))) != 0) {
        nlSprPut(0xC2A5424);
    }
    if (((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) && (t63 = *(int *)((((((int)stk + 0) + 0x8) + 0x8) + 0x0)), t63 == 0)) {
    } else {
        (((struct o0_uint *)0xC2A5424)->v) = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) + 0xD0);
        (((struct o4_float *)0xC2A5424)->v) = 586.0f;
        nlSprPut(0xC2A5424);
    }
    (((struct o0_uint *)0xC2A5424)->v) = (0xD0 + (*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    (((struct o4_float *)0xC2A5424)->v) = 610.0f;
    nlSprPut(0xC2A5424);
    return (ResetFadeColor());
}

int FUN_0c0479a4(int a4, int a5)
{
    register int t8;
    register int t9;
    register float u0;
    int t3;
    register int t10;
    int t5;
    int t6;
    register int t0;
    register int t7;
    register int t1;
    register int t2;
    register int t4;
    register float u1;

    t6 = (((struct oC_int *)0xC2A6274)->v);
    if (t6 != 0) {
        if (t6 == 6) {
            t7 = t6;
        } else {
            t6 = 0xC047A90;
            t8 = 0x0;
            for (;;) {
                if ((((((struct o4_int *)0xC2A6090)->v)) == 0) && ((t0 = (((struct oC_int *)0xC2A6274)->v), t6 = t0, t6 == 3) && (t6 = (t8 << 2), t1 = *(int *)((0xC2A6078 + t6)), (int)t1 > 0))) {
                    *(unsigned int *)((((t8 << 2) + 0xC2A6078) + 0x0)) = ((*(int *)((((t8 << 2) + 0xC2A6078) + 0x0))) - 1);
                    t6 = 0xA;
                    t6 = ((int)((int)((*(int *)(((0xC2A6080 + (t8 << 2)) + 0x0))) + 0x1) % (int)t6));
                    *(unsigned int *)(((0xC2A6080 + (t8 << 2)) + 0x0)) = t6;
                    if (((*(int *)((((t8 << 2) + 0xC2A6078) + 0x0))) == 0) && (t6 = 0xC2A6088, t2 = *(int *)(((t8 << 2) + t6)), t2 == 0)) {
                        if (((((struct o1C_int *)0xC2A6274)->v)) == 0) {
                            t6 = (Sound_Request(0x804A9, 0x0));
                            (((struct o1C_uint *)0xC2A6274)->v) = 0x1;
                        }
                        t6 = (Sound_Request(0x1105A9, 0x0));
                        t6 = (t8 << 2);
                        *(unsigned int *)((0xC2A6088 + t6)) = 0x1;
                        (((struct o0_uint *)0xC2A6090)->v) = (((((struct o0_int *)0xC2A6090)->v)) + 0x1);
                    }
                }
                t6 = t8;
                t9 = t6 == 1;
                t6 = t8;
                t10 = 0xFFFFFFF2;
                if (t9) {
                    t10 = 0xFFFFFFFA;
                }
                if ((t6 == 1) && (t3 = (t6 == 1), t6 = 0xC2A6080, t4 = *(int *)(((t8 << 2) + t6)), t6 = t4, t6 == 9)) {
                    (((struct o0_uint *)0xC2A5574)->v) = 0xBC;
                } else {
                    t6 = 0xC2A6080;
                    t9 = *(int *)(((t8 << 2) + t6));
                    t6 = 0xC19A27C;
                    (((struct o0_uint *)0xC2A5574)->v) = (*(int *)(((t9 << 2) + t6)));
                }
                t9 = (((struct oC_int *)0xC2A6274)->v);
                t6 = t9;
                if ((t6 != 1) && (t5 = (t6 == 1), t6 = t9, t6 != 5)) {
                    t6 = 0x1C;
                    (((struct o34_uint *)0xC2A5574)->v) = 0xE;
                    *(float *)((0xC2A5574 + t6)) = 0.0f;
                    t6 = (t8 << 2);
                    if ((*(int *)((0xC2A6088 + t6))) == 0) {
                        t6 = 0x24;
                        u0 = ((float)((((struct o4_int *)0xC2A6090)->v)) * 0.25f);
                        *(float *)((0xC2A5574 + t6)) = (1.0f - u0);
                        t6 = 0x14;
                        *(float *)((0xC2A5574 + t6)) = (1.0f - u0);
                    } else {
                        t6 = 0x24;
                        *(float *)((0xC2A5574 + t6)) = 1.0f;
                        t6 = 0x14;
                        *(float *)((0xC2A5574 + t6)) = 1.0f;
                    }
                    t6 = 0x4;
                    *(float *)((0xC2A5574 + t6)) = (float)(((((((0x1 - t8) << 2) + (0x1 - t8)) << 2) << 1) + t10) + 0x1FA);
                    t6 = 0xC047C04;
                    u0 = (*(float *)((t6 + 0x0)));
                } else {
                    t6 = 0x1C;
                    (((struct o34_uint *)0xC2A5574)->v) = 0x6;
                    u1 = (((((struct o8_float *)0xC2A6274)->v)) * 0.5f);
                    *(float *)((0xC2A5574 + t6)) = (1.0f - u1);
                    t6 = 0x24;
                    *(float *)((0xC2A5574 + t6)) = 1.0f;
                    t6 = 0x14;
                    *(float *)((0xC2A5574 + t6)) = (((((struct o8_float *)0xC2A6274)->v)) * 0.5f);
                    t6 = 0x4;
                    *(float *)((0xC2A5574 + t6)) = (float)(((((((0x1 - t8) << 2) + (0x1 - t8)) << 2) << 1) + t10) + 0x1FA);
                    t6 = 0xC047C00;
                    u0 = (*(float *)((t6 + 0x0)));
                }
                t6 = 0x8;
                *(float *)((0xC2A5574 + t6)) = u0;
                (((struct o28_uint *)0xC2A5574)->v) = 0x0;
                t6 = (nlSprPut(0xC2A5574));
                t6 = ((((struct oC_int *)0xC2A6274)->v));
                if (t6 != 1) {
                    t6 = ((((struct oC_int *)0xC2A6274)->v));
                    if (t6 != 5) {
                        t6 = (t8 << 2);
                        if ((*(int *)((0xC2A6088 + t6))) == 0) {
                            t6 = 0x8;
                            *(float *)((0xC2A5574 + t6)) = ((*(float *)((0xC2A5574 + t6))) - 64.0f);
                            t6 = 0xC2A6080;
                            t9 = *(int *)(((t8 << 2) + t6));
                            t6 = 0xA;
                            t6 = ((int)((int)(t9 + 0x1) % (int)t6));
                            t6 = (t6 << 2);
                            t9 = *(int *)((0xC19A27C + t6));
                            t6 = 0x14;
                            (((struct o0_uint *)0xC2A5574)->v) = t9;
                            (((struct o34_uint *)0xC2A5574)->v) = 0x6;
                            *(float *)((0xC2A5574 + t6)) = ((float)((((struct o4_int *)0xC2A6090)->v)) * 0.25f);
                            t6 = 0x1C;
                            u0 = ((float)((((struct o4_int *)0xC2A6090)->v)) * 0.25f);
                            *(float *)((0xC2A5574 + t6)) = (1.0f - u0);
                            t6 = 0x24;
                            *(float *)((0xC2A5574 + t6)) = 1.0f;
                            (((struct o28_uint *)0xC2A5574)->v) = 0x0;
                            t6 = (nlSprPut(0xC2A5574));
                        }
                    }
                }
                t8 = (t8 + 0x1);
                if ((int)t8 <= (int)0x1) continue;
                break;
            }
            (((struct o0_uint *)0xC2A6274)->v) = (((((struct o0_int *)0xC2A6274)->v)) + 0x1);
            t7 = t6;
        }
        return t7;
    }
    return t0;
}
