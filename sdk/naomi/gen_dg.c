/* Straight-line functions with calls and guards (batch gen_dg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_0c068392(void);
int FUN_0c06a9c6(int, int, int, int, int, int);
int FUN_0c06af50(void);
int nlLineSendQuadA(int, int, int, int, float, float);
int nlLineSendQuadB(int, int, int, int, float, float);
int nlLineSendQuadC(int, int, int, int, float, float);
int nlLineSendQuadD(int, int, int, int, float, float);
int nlLineSendQuadE(int, int, int, float);
extern float _builtin_sqrtf(float);
int FUN_0c06b9b0(int a4, int a5, int a6, int a7);
int nlLineDrawThick(int a4, int a5, int a6, int a7);

int FUN_0c06b9b0(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t9;
    register int t8;
    register int t0;
    register int t1;
    register int t2;
    register int t109;
    register int t10;
    register int t90;
    register int t94;
    register int t102;
    register int t107;
    register int t115;
    register int t91;
    register int t103;
    register int t104;
    register int t105;

    t0 = (((int)stk + 8) + 0x4);
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t1 = (t1 + 0x2);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x4) {
            break;
        }
    }
    t2 = *(int *)0xC2B3CC8;
    t115 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((short)((short)t2 * (short)0xB0) + 0xC2AEA18)))))(t2, 0xC2BDEB8, (((int)stk + 8) + 0x4), a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
    *(unsigned char *)0xC2BBD3C = 0x0;
    if ((*(int *)0xC2BDD54) == 0) {
        *(int *)((int)stk + 4) = 0xC2BDEC0;
        *(int *)((int)stk + 0) = (((int)stk + 8) + 0x4);
        *(unsigned int *)(((int)stk + 8)) = (FUN_0c06a9c6(0xC2BDD74, 0xC2BDDB8, 0xC2BDE94, (*(int *)0xC2BDEB8), (((int)stk + 8) + 0x4), 0xC2BDEC0));
        if (t2 == 0) {
            t9 = 0x0;
            for (;;) {
                t10 = *(int *)((0xC2BDEA8 + (t9 << 2)));
                if ((int)t10 > (int)0x6) {
                    *(unsigned char *)0xC2BBD3C = ((*(signed char *)0xC2BBD3C) | ((int)0x1 << (int)t9));
                    *(unsigned int *)((0xC2BDEA8 + (t9 << 2))) = ((*(int *)((0xC2BDEA8 + (t9 << 2)))) - 1);
                } else {
                    if ((int)t10 > 0) {
                        *(unsigned int *)((0xC2BDEA8 + (t9 << 2))) = ((*(int *)((0xC2BDEA8 + (t9 << 2)))) - 1);
                        *(unsigned int *)((((t9 << 2) + 0xC2BDE1C) + 0x0)) = 0x0;
                    } else {
                        t8 = (*(int *)((((t9 << 2) + 0xC2BDE1C) + 0x0)));
                        if (t8 != 0) {
                            *(unsigned int *)((0xC2BDEA8 + (t9 << 2))) = 0xC;
                        }
                    }
                }
                t9 = (t9 + 0x1);
                if ((int)(*(int *)((((t9 << 2) + 0xC2BDEA8) + 0x0))) > (int)0x6) {
                    t8 = 0x1;
                    t8 = ((int)t8 << (int)t9);
                    *(unsigned char *)0xC2BBD3C = ((*(signed char *)0xC2BBD3C) | t8);
                    *(unsigned int *)((0xC2BDEA8 + (t9 << 2))) = ((*(int *)((0xC2BDEA8 + (t9 << 2)))) - 1);
                } else {
                    t8 = (*(int *)((((t9 << 2) + 0xC2BDEA8) + 0x0)));
                    if ((int)t8 > 0) {
                        *(unsigned int *)((0xC2BDEA8 + (t9 << 2))) = ((*(int *)((0xC2BDEA8 + (t9 << 2)))) - 1);
                        *(unsigned int *)((((t9 << 2) + 0xC2BDE1C) + 0x0)) = 0x0;
                    } else {
                        t8 = (*(int *)((((t9 << 2) + 0xC2BDE1C) + 0x0)));
                        if (t8 != 0) {
                            *(unsigned int *)((((t9 << 2) + 0xC2BDEA8) + 0x0)) = 0xC;
                        }
                    }
                }
                t9 = (t9 + 0x1);
                if ((int)(*(int *)((((t9 << 2) + 0xC2BDEA8) + 0x0))) > (int)0x6) {
                    t8 = 0x1;
                    t8 = ((int)t8 << (int)t9);
                    *(unsigned char *)0xC2BBD3C = ((*(signed char *)0xC2BBD3C) | t8);
                    *(unsigned int *)((0xC2BDEA8 + (t9 << 2))) = ((*(int *)((0xC2BDEA8 + (t9 << 2)))) - 1);
                } else {
                    t8 = (*(int *)((((t9 << 2) + 0xC2BDEA8) + 0x0)));
                    if ((int)t8 > 0) {
                        *(unsigned int *)((0xC2BDEA8 + (t9 << 2))) = ((*(int *)((0xC2BDEA8 + (t9 << 2)))) - 1);
                        *(unsigned int *)((((t9 << 2) + 0xC2BDE1C) + 0x0)) = 0x0;
                    } else {
                        t8 = (*(int *)((((t9 << 2) + 0xC2BDE1C) + 0x0)));
                        if (t8 != 0) {
                            *(unsigned int *)((((t9 << 2) + 0xC2BDEA8) + 0x0)) = 0xC;
                        }
                    }
                }
                t9 = (t9 + 0x1);
                t8 = 0xC2BDEA8;
                if ((int)(*(int *)((t8 + (t9 << 2)))) > (int)0x6) {
                    *(unsigned char *)0xC2BBD3C = ((*(signed char *)0xC2BBD3C) | ((int)0x1 << (int)t9));
                    *(unsigned int *)((0xC2BDEA8 + (t9 << 2))) = ((*(int *)((0xC2BDEA8 + (t9 << 2)))) - 1);
                } else {
                    if ((int)(*(int *)((t8 + (t9 << 2)))) > 0) {
                        *(unsigned int *)((t8 + (t9 << 2))) = ((*(int *)((t8 + (t9 << 2)))) - 1);
                        *(unsigned int *)(((0xC2BDE1C + (t9 << 2)) + 0x0)) = 0x0;
                    } else {
                        if ((*(int *)(((0xC2BDE1C + (t9 << 2)) + 0x0))) != 0) {
                            *(unsigned int *)((t8 + (t9 << 2))) = 0xC;
                        }
                    }
                }
                t9 = (t9 + 0x1);
                if ((int)t9 < (int)0x4) continue;
                break;
            }
        }
        t90 = *(int *)(((int)stk + 8));
        t94 = t90;
        if (t90 == 1) {
            for (;;) {
                t91 = *(volatile int *)0xA05F7418;
                if (t91 == 0) {
                    break;
                }
            }
            FUN_0c06af50();
            t94 = (FUN_0c068392());
        }
        t102 = (((struct o4_int *)0xC2BDFA0)->v);
        (((struct o4_uint *)0xC2BDFA0)->v) = (t102 + 0x1);
        t109 = t94;
        if ((unsigned char)(t102 + 0x1) == 0) {
            for (;;) {
                t103 = *(volatile int *)0xA05F7418;
                if (t103 == 0) {
                    break;
                }
            }
            t104 = *(volatile short *)0xA0710000;
            t105 = *(volatile short *)0xA0710004;
            t107 = *(int *)0xC2BCD64;
            t109 = *(int *)((t107 + 0x4));
            *(unsigned int *)((t107 + 0x0)) = (((((unsigned short)t104 << 16) | (unsigned short)t105) - ((((struct o0_int *)0xC2BDFA0)->v))) + t109);
        }
        return t109;
    }
    return t115;
}

int nlLineDrawThick(int a4, int a5, int a6, int a7)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u5;
    register int t2;
    register int t3;
    register float u4;
    register int t1;
    register float u7;
    register int t5;
    register float u6;
    register float u8;
    register int t0;
    register int t4;

    u0 = *(float *)((a5 + 0x0));
    u1 = *(float *)((a6 + 0x0));
    u2 = (((struct o4_float *)(a5))->v);
    u3 = (((struct o4_float *)(a6))->v);
    u4 = (((struct o4_float *)0xC1B0188)->v);
    u5 = (u0 - u1);
    u6 = (u0 - u1);
    u7 = ((u2 - u3) * (u2 - u3));
    u7 = u7 + u5 * u6;
    if (u7 == 0.0f) {
        t0 = a6;
        if (!(((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)(a6))->v)))) {
            t0 = a5;
        }
        nlLineSendQuadE(a4, t0, a7, (u4 * 0.5f));
        return (a4 + 0x80);
    } else {
        u5 = (((struct o0_float *)0xC1B0188)->v);
        u6 = (u4 * 0.5f);
        u4 = ((1.0f / _builtin_sqrtf(u7)) * u6);
        u8 = ((1.0f / _builtin_sqrtf(u7)) * u6);
        t1 = (int)((1.0f / u5) * (u0 - u1));
        if ((int)(int)((1.0f / u5) * (u0 - u1)) < 0) {
            t1 = (-(int)((1.0f / u5) * (u0 - u1)));
        }
        t2 = (int)((1.0f / u5) * (u2 - u3));
        if ((int)(int)((1.0f / u5) * (u2 - u3)) < 0) {
            t2 = (-(int)((1.0f / u5) * (u2 - u3)));
        }
        t3 = t2;
        if ((int)t1 < (int)t2) {
            t3 = t1;
        }
        (((struct o8_float *)(a5))->v) = (1.0f / ((((struct o8_float *)(a5))->v)));
        (((struct o8_float *)(a6))->v) = (1.0f / ((((struct o8_float *)(a6))->v)));
        if ((int)t3 <= (int)0x1) {
            nlLineSendQuadA(a4, a5, a6, a7, ((u0 - u1) * u4), ((u2 - u3) * u8));
            t1 = a4;
        } else {
            (((struct o0_float *)0xC2BE018)->v) = ((1.0f / (float)t3) * (u0 - u1));
            (((struct o4_float *)0xC2BE018)->v) = ((1.0f / (float)t3) * (u2 - u3));
            (((struct o8_float *)0xC2BE018)->v) = ((((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a6))->v))) * (1.0f / (float)t3));
            (((struct oC_float *)0xC2BE018)->v) = (*(float *)((a6 + 0x0)));
            (((struct o18_float *)0xC2BE018)->v) = (((((struct oC_float *)0xC2BE018)->v)) + ((((struct o0_float *)0xC2BE018)->v)));
            (((struct o10_float *)0xC2BE018)->v) = ((((struct o4_float *)(a6))->v));
            (((struct o1C_float *)0xC2BE018)->v) = (((((struct o10_float *)0xC2BE018)->v)) + ((((struct o4_float *)0xC2BE018)->v)));
            (((struct o14_float *)0xC2BE018)->v) = ((((struct o8_float *)(a6))->v));
            (((struct o20_float *)0xC2BE018)->v) = (((((struct o14_float *)0xC2BE018)->v)) + ((((struct o8_float *)0xC2BE018)->v)));
            nlLineSendQuadD(a4, 0xC2BE030, 0xC2BE024, a7, ((u0 - u1) * u4), ((u2 - u3) * u8));
            t2 = (a4 + 0x80);
            if ((int)0x1 < (int)(t3 - 1)) {
                t4 = 0x1;
                t5 = (a4 + 0x80);
                for (;;) {
                    (((struct oC_float *)0xC2BE018)->v) = (((((struct oC_float *)0xC2BE018)->v)) + ((((struct o0_float *)0xC2BE018)->v)));
                    (((struct o18_float *)0xC2BE018)->v) = (((((struct o18_float *)0xC2BE018)->v)) + ((((struct o0_float *)0xC2BE018)->v)));
                    (((struct o10_float *)0xC2BE018)->v) = (((((struct o10_float *)0xC2BE018)->v)) + ((((struct o4_float *)0xC2BE018)->v)));
                    (((struct o1C_float *)0xC2BE018)->v) = (((((struct o1C_float *)0xC2BE018)->v)) + ((((struct o4_float *)0xC2BE018)->v)));
                    (((struct o14_float *)0xC2BE018)->v) = (((((struct o14_float *)0xC2BE018)->v)) + ((((struct o8_float *)0xC2BE018)->v)));
                    (((struct o20_float *)0xC2BE018)->v) = (((((struct o20_float *)0xC2BE018)->v)) + ((((struct o8_float *)0xC2BE018)->v)));
                    nlLineSendQuadC(t5, 0xC2BE030, 0xC2BE024, a7, ((u0 - u1) * u4), ((u2 - u3) * u8));
                    t4 = (t4 + 0x1);
                    t5 = (t5 + 0x80);
                    if ((int)t4 >= (int)(t3 - 1)) {
                        break;
                    }
                }
                t2 = t5;
            }
            (((struct oC_float *)0xC2BE018)->v) = (((((struct oC_float *)0xC2BE018)->v)) + ((((struct o0_float *)0xC2BE018)->v)));
            (((struct o18_float *)0xC2BE018)->v) = (((((struct o18_float *)0xC2BE018)->v)) + ((((struct o0_float *)0xC2BE018)->v)));
            (((struct o10_float *)0xC2BE018)->v) = (((((struct o10_float *)0xC2BE018)->v)) + ((((struct o4_float *)0xC2BE018)->v)));
            (((struct o1C_float *)0xC2BE018)->v) = (((((struct o1C_float *)0xC2BE018)->v)) + ((((struct o4_float *)0xC2BE018)->v)));
            (((struct o14_float *)0xC2BE018)->v) = (((((struct o14_float *)0xC2BE018)->v)) + ((((struct o8_float *)0xC2BE018)->v)));
            (((struct o20_float *)0xC2BE018)->v) = (((((struct o20_float *)0xC2BE018)->v)) + ((((struct o8_float *)0xC2BE018)->v)));
            nlLineSendQuadB(t2, 0xC2BE030, 0xC2BE024, a7, ((u0 - u1) * u4), ((u2 - u3) * u8));
            t1 = t2;
        }
        return (t1 + 0x80);
    }
    return t0;
}
