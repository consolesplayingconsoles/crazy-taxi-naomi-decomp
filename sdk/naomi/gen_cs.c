/* Straight-line functions with calls and guards (batch gen_cs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int nlLineSendHeader(int);
int nlLineCalcColor(int, int);
int nlLineClipNear(int, int);
int nlLineDrawThick(int, int, int, int);
int nlCalcPoint4(int, int);
int nlMultiMatrix8(int);
int nlMultiPushedMatrix(void);
int nlPopMatrix(int);
int nlPushMatrix(int);
int nlMultiLineSub(int a4, int a5);
int snd_bank_place(int a4, int a5, int a6, int a7);

int nlMultiLineSub(int a4, int a5)
{
    int stk[15];
    register int t10;
    register int t12;
    register int t17;
    register int t16;
    register float u29;
    register float u33;
    register float u38;
    register float u42;
    register int t48;
    register int t14;
    register float u25;
    register float u34;
    register int t47;
    register int t20;
    register float u26;
    register float u30;
    register float u35;
    register float u40;
    register int t13;
    register int t11;

    t16 = nlLineSendHeader(a5);
    nlPushMatrix(0xC1B0190);
    nlMultiMatrix8(((((struct oC_int *)0xC2ADA5C)->v)));
    if ((0x2 & a5) != 0) {
        nlMultiMatrix8(((((struct o0_int *)0xC2ADA5C)->v)));
    }
    t10 = (nlMultiPushedMatrix());
    t12 = t11;
    t17 = a4;
    for (;;) {
        if ((*(int *)((t17 + 0x0))) == 0) {
            break;
        }
        t13 = (*(int *)((t17 + 0x0)));
        t17 = (t17 + 0x4);
        t12 = 0x0;
        t20 = *(int *)((t17 + 0x0));
        t17 = (t17 + 0x4);
        *(unsigned int *)(((int)stk + 0)) = t20;
        t14 = t12;
        for (;;) {
            if ((unsigned int)t14 >= (unsigned int)t13) {
                break;
            }
            t12 = t17;
            t10 = (nlCalcPoint4(t12, (((int)stk + 0) + 0x14)));
            t12 = t17;
            t12 = (t12 + 0xC);
            t10 = (nlCalcPoint4(t12, (((int)stk + 0) + 0x4)));
            t12 = ((int)stk + 0);
            t12 = (t12 + 0x14);
            t10 = (nlLineClipNear(t12, (((int)stk + 0) + 0x4)));
            if (t10 != 0) {
                t12 = ((int)stk + 0);
                t12 = (t12 + 0x14);
                t10 = (nlLineCalcColor(t12, (((int)stk + 0) + 0x4)));
                if (t10 != 0) {
                    t10 = 0x1C;
                    u25 = *(float *)((((int)stk + 0) + t10));
                    t10 = 0x14;
                    t12 = 0xC2BE008;
                    u26 = *(float *)((((int)stk + 0) + t10));
                    t10 = 0x14;
                    u29 = (*(float *)((t12 + 0x0)));
                    u29 = u29 + ((1.0f / u25)) * u26;
                    *(float *)((((int)stk + 0) + t10)) = u29;
                    t10 = 0x18;
                    u30 = *(float *)((((int)stk + 0) + t10));
                    t10 = 0x18;
                    u33 = (*(float *)0xC2BE00C);
                    u33 = u33 + ((1.0f / u25)) * u30;
                    *(float *)((((int)stk + 0) + t10)) = u33;
                    t10 = 0xC;
                    u34 = *(float *)((((int)stk + 0) + t10));
                    t10 = 0x4;
                    u35 = *(float *)((((int)stk + 0) + t10));
                    t10 = 0x4;
                    u38 = (*(float *)((t12 + 0x0)));
                    u38 = u38 + ((1.0f / u34)) * u35;
                    *(float *)((((int)stk + 0) + t10)) = u38;
                    t10 = 0x8;
                    u40 = *(float *)((((int)stk + 0) + t10));
                    t10 = 0x8;
                    u42 = (*(float *)0xC2BE00C);
                    u42 = u42 + ((1.0f / u34)) * u40;
                    *(float *)((((int)stk + 0) + t10)) = u42;
                    t12 = t16;
                    t10 = (nlLineDrawThick(t12, (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x4), ((int)stk + 0)));
                    t16 = t10;
                }
            }
            t14 = (t14 + 0x1);
            t17 = (t17 + 0xC);
        }
        t17 = (t17 + 0xC);
    }
    nlPopMatrix(0x1);
    t47 = *(int *)0xC1FEFBC;
    t48 = t47;
    if ((a5 & 0x1) != 0) {
        t48 = (t47 + 0x8);
    }
    *(unsigned int *)((t48 + 0x0)) = (((*(int *)((t48 + 0x0))) & 0xFC000000) | (t16 & 0x3FFFFFF));
    return 0x1;
}

int snd_bank_place(int a4, int a5, int a6, int a7)
{
    int stk[7];

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 24)) = v0_0;
    *(unsigned int *)(((int)stk + 20)) = v0_1;
    *(unsigned int *)(((int)stk + 16)) = v0_2;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    (((struct oC_uint *)0xC2BE0CC)->v) = (((((struct oC_int *)0xC2BE0CC)->v)) + (*(int *)(((int)stk + 16))));
    v0_0 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((signed char)(((v0_0 << 1) + v0_0) << 2) + 0xC2BE1B8)) = (*(int *)(((int)stk + 20)));
    v0_0 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((signed char)(((v0_0 << 1) + v0_0) << 2) + 0xC2BE1C0)) = (*(int *)(((int)stk + 16)));
    *(unsigned int *)(((((*(int *)(((int)stk + 24))) << 2) + 0xA0800060) + 0x0)) = (*(int *)(((int)stk + 20)));
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 24))) - 1);
    L_C06EE2C:;
    if (!(((int)(*(int *)(((int)stk + 4))) >= 0))) goto L_C06EE32;
    v0_1 = *(signed char *)(((int)stk + 4));
    v0_0 = (0xC2BE1B8);
    if (((*(int *)((0xC2BE1B8 + (signed char)(((v0_1 << 1) + v0_1) << 2)))) == -1)) goto L_C06EE26;
    v0_1 = *(int *)(((int)stk + 4));
    v0_2 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((signed char)(((v0_1 << 1) + v0_1) << 2) + 0xC2BE1BC))) + (*(int *)((((signed char)(((v0_2 << 1) + v0_2) << 2) + v0_0) + 0x8))));
    goto L_C06EE32;
    L_C06EE32:;
    if (((*(int *)(((int)stk + 0))) != 0)) goto L_C06EE3E;
    *(unsigned int *)(((int)stk + 0)) = ((((struct o0_int *)0xC2BE0CC)->v));
    L_C06EE3E:;
    v0_0 = *(int *)(((int)stk + 24));
    *(unsigned int *)(((signed char)(((v0_0 << 1) + v0_0) << 2) + 0xC2BE1BC)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 24))) + 0x1);
    L_C06EEAE:;
    if (((int)(*(int *)(((int)stk + 4))) < (int)0x8)) goto L_C06EE68;
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((int)stk + 8)));
    return (*(int *)(((int)stk + 0)));
    L_C06EE68:;
    v0_0 = *(signed char *)(((int)stk + 4));
    if (((*(int *)((0xC2BE1B8 + (signed char)(((v0_0 << 1) + v0_0) << 2)))) == -1)) goto L_C06EEA8;
    v0_0 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + (*(int *)(((signed char)(((v0_0 << 1) + v0_0) << 2) + 0xC2BE1C0))));
    v0_0 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((signed char)(((v0_0 << 1) + v0_0) << 2) + 0xC2BE1BC)) = ((*(int *)(((signed char)(((v0_0 << 1) + v0_0) << 2) + 0xC2BE1BC))) + (*(int *)(((int)stk + 16))));
    L_C06EEA8:;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    goto L_C06EEAE;
    L_C06EE26:;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) - 1);
    goto L_C06EE2C;
}
