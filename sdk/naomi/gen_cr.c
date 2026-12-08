/* Straight-line functions with calls and guards (batch gen_cr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_short { char p[0x8]; short v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c067ac8(int, int);
int FUN_0c06a3b8(void);
int FUN_0c06a48a(void);
int FUN_0c06a50e(int, int);
int FUN_0c06a524(int, int);
int FUN_0c06a6d2(void);
int FUN_0c06a76a(void);
int FUN_0c06a79e(int, int);
int FUN_0c06a7b4(int, int);
extern void _builtin_prefetch(void *);
int snd_driver_memmove_busy(void);
int snd_driver_memmove_start(int, int, int);
int snd_send_command(int);
int FUN_0c06f350(int a4);
int FUN_0c0da9a0(int a4, int a5, int a6, int a7);
int FUN_0c06a7f8(int a4, int a5);
int FUN_0c06a586(int a4, int a5);

int FUN_0c06f350(int a4)
{
    register int t4;
    register int t3;
    register int t8;
    register int t2;
    register int t5;
    register int t6;
    register int t7;
    register int t9;
    register int t1;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (((int)a4 >= 0) && ((int)a4 < (int)0x8)) {
        t1 = 0xFFFFFFFE;
        if ((*(int *)((0xC2BE1B8 + (signed char)(((a4 << 1) + a4) << 2)))) == -1) {
        } else {
            *(unsigned int *)(((signed char)(((a4 << 1) + a4) << 2) + 0xC2BE1B8)) = 0xFFFFFFFF;
            t2 = *(int *)(((signed char)(((a4 << 1) + a4) << 2) + 0xC2BE1C0));
            t3 = *(int *)0xC2BE0D8;
            *(unsigned int *)0xC2BE0D8 = (t3 - t2);
            t4 = 0xC2BE1C0;
            t5 = 0xFFFFFFFF;
            t6 = (t3 - t2);
            t3 = (a4 + 0x1);
            t7 = 0x0;
            t8 = 0x0;
            for (;;) {
                if ((int)t3 >= (int)0x8) {
                    break;
                }
                t4 = t3;
                t9 = t4;
                t4 = (t4 << 1);
                t4 = (t4 + t9);
                t4 = (t4 << 2);
                t4 = (signed char)t4;
                t5 = 0xC2BE1B8;
                t4 = (*(int *)((t5 + t4)));
                if (t4 != -1) {
                    if (t8 == 0) {
                        t8 = t3;
                        t9 = t8;
                        t8 = (t8 << 1);
                        t8 = (t8 + t9);
                        t8 = (t8 << 2);
                        t8 = (signed char)t8;
                        t4 = 0xC2BE1BC;
                        t8 = (*(int *)((t8 + t4)));
                    }
                    t6 = t3;
                    t4 = 0xC2BE1C0;
                    t5 = (*(int *)(((signed char)(((t3 << 1) + t6) << 2) + t4)));
                    t7 = (t7 + t5);
                    t6 = t3;
                    t4 = 0xC2BE1BC;
                    t5 = (*(int *)(((signed char)(((t3 << 1) + t6) << 2) + t4)));
                    t5 = (t5 - t2);
                    *(unsigned int *)(((signed char)(((t3 << 1) + t6) << 2) + t4)) = t5;
                }
                t3 = (t3 + 0x1);
            }
            *(unsigned int *)((((a4 << 2) + 0xA0800060) + 0x0)) = 0xFFFFFFFF;
            for (;;) {
                t3 = snd_send_command(0x18A0);
                if (t3 != -1) {
                    break;
                }
            }
            for (;;) {
                t3 = *(volatile int *)0xA08000B4;
                if (t3 != 0) {
                    break;
                }
            }
            if (t8 != 0) {
                snd_driver_memmove_start(t8, (t8 - t2), t7);
                for (;;) {
                    t2 = snd_driver_memmove_busy();
                    if (t2 == 0) {
                        break;
                    }
                }
            }
            *(volatile unsigned int *)0xA08000B0 = 0x1;
            for (;;) {
                t2 = *(volatile int *)0xA08000B4;
                if (t2 == 0) {
                    break;
                }
            }
            *(volatile unsigned int *)0xA08000B0 = 0x0;
            t1 = 0x0;
        }
        return t1;
    }
    return t0;
}

int FUN_0c0da9a0(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register float u0;
    register int t0;
    register int t3;
    register int t4;

    t0 = (((struct o0_int *)0xC2A9924)->v);
    u0 = *(float *)0xC062108;
    t1 = (((struct o4_int *)0xC2A9924)->v);
    if ((*(int *)0xC1AF988) == 0) {
        t2 = *(short *)(((((signed char)a6 << 1) + 0xC2A99B4) + 0x2));
        t3 = *(short *)(((((signed char)a6 << 1) + 0xC2A99B4) + 0x0));
        *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
        (((struct o4_float *)(a7))->v) = (float)a4;
        (((struct o8_float *)(a7))->v) = (float)a5;
        (((struct oC_float *)(a7))->v) = u0;
        (((struct o10_float *)(a7))->v) = ((float)a4 + (float)t0);
        (((struct o14_float *)(a7))->v) = (float)a5;
        (((struct o18_float *)(a7))->v) = u0;
        (((struct o1C_float *)(a7))->v) = ((float)a4 + (float)t0);
        _builtin_prefetch((void *)a7);
        (((struct o20_float *)(a7))->v) = ((float)a5 + (float)t1);
        (((struct o4_float *)((a7 + 0x20)))->v) = u0;
        (((struct o8_float *)((a7 + 0x20)))->v) = (float)a4;
        (((struct oC_float *)((a7 + 0x20)))->v) = ((float)a5 + (float)t1);
        *(unsigned int *)(((a7 + 0x20) + 0x10)) = ((((((signed char)a6 << 16) << 8) | ((signed char)a6 << 16)) | ((signed char)a6 << 8)) | (signed char)a6);
        *(unsigned int *)(((a7 + 0x20) + 0x14)) = t3;
        *(unsigned int *)(((a7 + 0x20) + 0x18)) = (t3 | 0x3F800000);
        *(unsigned int *)(((a7 + 0x20) + 0x1C)) = (t2 | 0x3F800000);
    } else {
        t2 = *(short *)0xC2AD9EC;
        t3 = *(short *)(((((signed char)a6 << 1) + 0xC2A99B4) + 0x2));
        t4 = *(short *)(((((signed char)a6 << 1) + 0xC2A99B4) + 0x0));
        *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
        (((struct o4_float *)(a7))->v) = (float)(((-a5) - t1) + t2);
        (((struct o8_float *)(a7))->v) = (float)a4;
        (((struct oC_float *)(a7))->v) = u0;
        (((struct o10_float *)(a7))->v) = ((float)(((-a5) - t1) + t2) + (float)t1);
        (((struct o14_float *)(a7))->v) = (float)a4;
        (((struct o18_float *)(a7))->v) = u0;
        (((struct o1C_float *)(a7))->v) = ((float)(((-a5) - t1) + t2) + (float)t1);
        _builtin_prefetch((void *)a7);
        (((struct o20_float *)(a7))->v) = ((float)a4 + (float)t0);
        (((struct o4_float *)((a7 + 0x20)))->v) = u0;
        (((struct o8_float *)((a7 + 0x20)))->v) = (float)(((-a5) - t1) + t2);
        (((struct oC_float *)((a7 + 0x20)))->v) = ((float)a4 + (float)t0);
        *(unsigned int *)(((a7 + 0x20) + 0x10)) = ((((((signed char)a6 << 16) << 8) | ((signed char)a6 << 16)) | ((signed char)a6 << 8)) | (signed char)a6);
        *(unsigned int *)(((a7 + 0x20) + 0x14)) = t3;
        *(unsigned int *)(((a7 + 0x20) + 0x18)) = t4;
        *(unsigned int *)(((a7 + 0x20) + 0x1C)) = (t4 | 0x3F800000);
    }
    _builtin_prefetch((void *)(a7 + 0x20));
    return ((a7 + 0x20) + 0x20);
}

int FUN_0c06a7f8(int a4, int a5)
{
    int stk[6];
    register int t0;
    register int t27;
    register int t31;
    register int t32;
    register int t13;
    register int t56;
    register int t11;
    register int t15;
    register int t19;
    register int t34;
    register int t7;
    register int t8;
    int t9;

    (((struct o0_uint *)0xC2BDD38)->v) = 0x0;
    t0 = a4;
    if ((a4 & 0x3) != 0) {
        t0 = ((((unsigned int)a4 >> 2) + 0x1) << 2);
    }
    t56 = 0xFFFFFFFF;
    if (((unsigned int)((t0 << 1) + 0x2C) <= (unsigned int)0x80) && (a4 != 0)) {
        (((struct o0_uint *)0xC2BDD38)->v) = 0x1;
        (((struct oC_uint *)0xC2BDD38)->v) = a5;
        (((struct o10_uint *)0xC2BDD38)->v) = a4;
        (((struct o14_uint *)0xC2BDD38)->v) = t0;
        FUN_0c06a6d2();
        *(unsigned short *)(((int)stk + 0)) = ((((struct o4_short *)0xC2BDD38)->v));
        *(unsigned short *)(((int)stk + 4)) = ((((struct o8_short *)0xC2BDD38)->v));
        t27 = 0x3;
        if (((unsigned char)(*(signed char *)0xC2BDD3E) == a4) && ((t7 = *(signed char *)0xC2BDD42, (unsigned char)t7 == a4) && ((t8 = *(signed char *)0xC2BDD3F, (unsigned char)t8 == t0) && (t9 = *(signed char *)0xC2BDD43, (unsigned char)t9 == t0)))) {
            FUN_0c06a79e(t0, a5);
            t11 = FUN_0c067ac8(a5, t0);
            t13 = *(short *)(((int)stk + 4));
            if ((unsigned short)t11 == (unsigned short)(*(short *)(((int)stk + 0)))) {
                FUN_0c06a7b4(t0, a5);
                t15 = FUN_0c067ac8(a5, t0);
                t27 = 0x1;
                if ((unsigned short)t15 == (unsigned short)t13) {
                    t27 = 0x0;
                }
            } else {
                FUN_0c06a7b4(t0, a5);
                t19 = FUN_0c067ac8(a5, t0);
                t27 = 0x3;
                if ((unsigned short)t19 == (unsigned short)t13) {
                    t27 = 0x2;
                }
            }
        }
        if (t27 != 0) {
            if (t27 != 1) {
                if (t27 != 2) {
                    if (t27 != 3) {
                    } else {
                        t31 = t0;
                        t32 = a5;
                        for (;;) {
                            t34 = t31 == 0;
                            t31 = (t31 - 1);
                            if (t34) {
                                break;
                            }
                            *(unsigned char *)((t32 + 0x0)) = 0x0;
                            t32 = (t32 + 0x1);
                        }
                        FUN_0c06a76a();
                    }
                } else {
                    FUN_0c06a7b4(t0, a5);
                    FUN_0c06a76a();
                }
            } else {
                FUN_0c06a79e(t0, a5);
                FUN_0c06a76a();
            }
        }
        return t27;
    }
    return t56;
}

int FUN_0c06a586(int a4, int a5)
{
    int stk[6];
    register int t0;
    register int t27;
    register int t31;
    register int t32;
    register int t13;
    register int t56;
    register int t11;
    register int t15;
    register int t19;
    register int t34;
    register int t7;
    register int t8;
    int t9;

    (((struct o0_uint *)0xC2BDD08)->v) = 0x0;
    t0 = a4;
    if ((a4 & 0x3) != 0) {
        t0 = ((((unsigned int)a4 >> 2) + 0x1) << 2);
    }
    t56 = 0xFFFFFFFF;
    if (((unsigned int)((t0 << 1) + 0x218) <= (unsigned int)0x8000) && (a4 != 0)) {
        (((struct o0_uint *)0xC2BDD08)->v) = 0x1;
        (((struct o24_uint *)0xC2BDD08)->v) = a5;
        (((struct o28_uint *)0xC2BDD08)->v) = a4;
        (((struct o2C_uint *)0xC2BDD08)->v) = t0;
        FUN_0c06a3b8();
        *(unsigned short *)(((int)stk + 0)) = ((((struct o4_int *)0xC2BDD08)->v));
        *(unsigned short *)(((int)stk + 4)) = ((((struct o14_int *)0xC2BDD08)->v));
        t27 = 0x3;
        if ((((((struct o8_int *)0xC2BDD08)->v)) == a4) && ((t7 = (((struct o18_int *)0xC2BDD08)->v), t7 == a4) && ((t8 = (((struct oC_int *)0xC2BDD08)->v), t8 == t0) && (t9 = (((struct o1C_int *)0xC2BDD08)->v), t9 == t0)))) {
            FUN_0c06a50e(t0, a5);
            t11 = FUN_0c067ac8(a5, t0);
            t13 = *(short *)(((int)stk + 4));
            if ((unsigned short)t11 == (unsigned short)(*(short *)(((int)stk + 0)))) {
                FUN_0c06a524(t0, a5);
                t15 = FUN_0c067ac8(a5, t0);
                t27 = 0x1;
                if ((unsigned short)t15 == (unsigned short)t13) {
                    t27 = 0x0;
                }
            } else {
                FUN_0c06a524(t0, a5);
                t19 = FUN_0c067ac8(a5, t0);
                t27 = 0x3;
                if ((unsigned short)t19 == (unsigned short)t13) {
                    t27 = 0x2;
                }
            }
        }
        if (t27 != 0) {
            if (t27 != 1) {
                if (t27 != 2) {
                    if (t27 != 3) {
                    } else {
                        t31 = t0;
                        t32 = a5;
                        for (;;) {
                            t34 = t31 == 0;
                            t31 = (t31 - 1);
                            if (t34) {
                                break;
                            }
                            *(unsigned char *)((t32 + 0x0)) = 0x0;
                            t32 = (t32 + 0x1);
                        }
                        FUN_0c06a48a();
                    }
                } else {
                    FUN_0c06a524(t0, a5);
                    FUN_0c06a48a();
                }
            } else {
                FUN_0c06a50e(t0, a5);
                FUN_0c06a48a();
            }
        }
        return t27;
    }
    return t56;
}
