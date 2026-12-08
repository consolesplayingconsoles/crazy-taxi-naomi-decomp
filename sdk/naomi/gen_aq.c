/* Straight-line functions with calls and guards (batch gen_aq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
extern float _builtin_fipr(float *, float *);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
int kmFreeTexture(int);
int nlCalcPoint(int, int);
int nlCommonTextureClearTextureIndex(int);
int nlMultiMatrix(int);
int nlMvClipEdge(int, int, int);
int snd_bank_check_slot(int, int);
int snd_bank_place(int, int, int, int);
int snd_driver_memmove_busy(void);
int snd_driver_memmove_start(int, int, int);
int snd_send_command(int);
int FUN_0c067110(int a4);
int FUN_0c068eae(int a4, int a5, int a6, int a7);
int nlMvCalcEdgeA(int a4, int a5);
int nlRotateAxeSC(int a4, float f4, float f5);
int FUN_0c067ba0(int a4, int a5, int a6, int a7, int a8);
int snd_bank_load(int a4, int a5);
int FUN_0c0649e0(float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_0c064aa0(float f4, float f5, float f6, float f7, float f8, float f9);
int nlLightCheckEffective(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_0c067110(int a4)
{
    int stk[10];
    register int t4;
    register int t2;
    register int t5;
    register int t3;
    register int t1;
    register int t7;
    register int t8;
    register int t12;
    register int t59;
    register int t23;

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    t59 = 0x0;
    if (a4 != 0) {
        *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x0)));
        t1 = *(int *)((a4 + 0x4));
        if (t1 != 0) {
            t3 = t1;
            for (;;) {
                t7 = *(int *)0xC2AD9E0;
                t8 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
                if ((unsigned int)(*(int *)(((((t8 + t7) << 2) << 1) + (*(int *)0xC2A94F8)))) > (unsigned int)0x0) {
                    t4 = (t8 + t7);
                    t12 = *(int *)0xC2A94F8;
                    t4 = (t4 << 2);
                    t4 = (t4 << 1);
                    *(unsigned int *)(((t12 + t4) + 0x0)) = ((*(int *)(((t12 + t4) + 0x0))) - 1);
                    if ((*(int *)((((*(int *)0xC2A94F8) + t4) + 0x0))) == 0) {
                        t2 = (*(int *)0xC2A94F8);
                        t5 = 0x3C;
                        t2 = (t2 + t4);
                        t2 = (*(int *)((t2 + 0x4)));
                        t5 = (t2 * t5);
                        if ((*(int *)((((*(int *)0xC2AD218) + t5) + 0x28))) == 0) {
                            t23 = kmFreeTexture(((*(int *)0xC2AD218) + t5));
                            if (t23 != 0) {
                                *(unsigned int *)(((int)stk + 4)) = 0x1;
                            }
                        }
                        *(unsigned int *)((((*(int *)0xC2AD218) + t5) + 0x2C)) = 0x0;
                        *(unsigned int *)((((*(int *)0xC2AD218) + t5) + 0x38)) = 0xFFFFFFFF;
                        nlCommonTextureClearTextureIndex(t2);
                        *(unsigned int *)((((*(int *)0xC2A94F8) + t4) + 0x4)) = 0xFFFFFFFF;
                    }
                }
                t3 = (t3 - 0x1);
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0xC);
                if (t3 == 0) {
                    break;
                }
            }
        }
        return (*(int *)(((int)stk + 4)));
    }
    return t59;
}

int FUN_0c068eae(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;
    register int t4;

    if (((int)a6 >= 0) && ((int)a6 <= (int)0xC)) {
        t0 = ((((a5 << 2) << 2) << 2) + 0xC2BD3F8);
        if ((int)(*(int *)((((a5 << 2) + 0xC2B3CCC) + 0x0))) > 0) {
            t1 = 0x0;
            t2 = ((((a5 << 2) << 2) << 2) + 0xC2BD3F8);
            for (;;) {
                t3 = *(signed char *)((((((a5 << 2) << 2) << 1) + 0xC2B3D48) + t1));
                t1 = (t1 + 0x1);
                *(unsigned char *)((t2 + 0x0)) = t3;
                t2 = (t2 + 0x1);
                if ((int)t1 >= (int)(*(int *)((((a5 << 2) + 0xC2B3CCC) + 0x0)))) {
                    break;
                }
            }
            t0 = t2;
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
            t1 = 0x0;
            t2 = 0xC2BDBC0;
            t3 = a7;
            t4 = t0;
            for (;;) {
                t1 = (t1 + 0x1);
                *(unsigned char *)((t2 + 0x0)) = (*(signed char *)((t3 + 0x0)));
                t2 = (t2 + 0x1);
                t0 = *(signed char *)((t3 + 0x0));
                t3 = (t3 + 0x1);
                *(unsigned char *)((t4 + 0x0)) = t0;
                t4 = (t4 + 0x1);
                if ((int)t1 >= (int)a6) {
                    break;
                }
            }
        }
        t0 = (a6 + 0x7);
        if ((int)(a6 + 0x7) < 0) {
            t0 = ((a6 + 0x7) + 0x3);
        }
        return (FUN_0c067ba0(0x86, 0x0, 0x20, 0xC2BDBB8, (((t0 >> 1) >> 1) + 0x1)));
    }
    return t1;
}

int nlMvCalcEdgeA(int a4, int a5)
{
    register int t2;
    register int t1;
    register float u2;
    register int t0;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register int t3;

    t0 = (((struct o0_int *)0xC2BE040)->v);
    u0 = *(float *)0xC06D288;
    t1 = (((struct o8_int *)0xC2BE040)->v);
    u1 = *(float *)0xC1FDEDC;
    t2 = (((struct o4_int *)0xC2BE040)->v);
    t3 = 0xC06D288;
    if ((int)a5 > 0) {
        t4 = a4;
        t5 = 0x0;
        t6 = t1;
        t1 = t2;
        t2 = t0;
        for (;;) {
            nlCalcPoint(t4, t2);
            *(float *)((t1 + 0x0)) = ((*(float *)((t2 + 0x0))) + ((((struct o0_float *)0xC2BE080)->v)));
            (((struct o4_float *)(t1))->v) = (((((struct o4_float *)(t2))->v)) + ((((struct o4_float *)0xC2BE080)->v)));
            (((struct o8_float *)(t1))->v) = (((((struct o8_float *)(t2))->v)) + ((((struct o8_float *)0xC2BE080)->v)));
            u2 = (((struct o8_float *)(t2))->v);
            if (u1 > u2) {
                (((struct oC_float *)(t2))->v) = u0;
            } else {
                (((struct oC_float *)(t2))->v) = (1.0f / u2);
            }
            u2 = (((struct o8_float *)(t1))->v);
            if (u1 > u2) {
                (((struct oC_float *)(t1))->v) = u0;
            } else {
                (((struct oC_float *)(t1))->v) = (1.0f / u2);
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

int nlRotateAxeSC(int a4, float f4, float f5)
{
    int stk[17];
    register float u2;
    register float u0;
    register float u1;
    register float u8;
    register float u19;
    register float u26;
    register float u3;
    register float u5;
    register float u6;
    register float u4;
    register float u7;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u20;
    register float u21;
    register float u22;
    register float u23;
    register float u24;
    register float u25;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a4))->v);
    u3 = ((1.0f - f5) * u0);
    u4 = (u0 * u0);
    u5 = ((1.0f - f5) * u0);
    u6 = ((1.0f - f5) * u1);
    u7 = (1.0f - u4);
    u8 = (u0 * u0);
    u8 = u8 + f5 * u7;
    *(float *)(((int)stk + 0)) = ((1.0f - f5) * u0);
    u9 = (f4 * u2);
    u10 = (u3 * u1);
    *(float *)(((int)stk + 4)) = u8;
    u11 = (u3 * u1);
    u12 = (f4 * u2);
    *(float *)(((int)stk + 8)) = (u9 + u10);
    u13 = (u5 * u2);
    u14 = (f4 * u1);
    u15 = (f4 * u1);
    u16 = (u5 * u2);
    *(float *)(((int)stk + 12)) = (u13 - u14);
    u17 = (u1 * u1);
    *(float *)(((int)stk + 20)) = (u11 - u12);
    u18 = (1.0f - u17);
    u19 = (u1 * u1);
    u19 = u19 + f5 * u18;
    u20 = (f4 * u0);
    u21 = (u6 * u2);
    u22 = (u6 * u2);
    u23 = (f4 * u0);
    *(float *)(((int)stk + 24)) = u19;
    *(float *)(((int)stk + 28)) = (u20 + u21);
    u24 = (u2 * u2);
    *(float *)(((int)stk + 36)) = (u15 + u16);
    *(float *)(((int)stk + 40)) = (u22 - u23);
    u25 = (1.0f - u24);
    u26 = (u2 * u2);
    u26 = u26 + f5 * u25;
    *(float *)(((int)stk + 44)) = u26;
    (((struct o38_float *)((((int)stk + 0) + 0x4)))->v) = 0.0f;
    (((struct o34_float *)((((int)stk + 0) + 0x4)))->v) = 0.0f;
    (((struct o30_float *)((((int)stk + 0) + 0x4)))->v) = 0.0f;
    (((struct o2C_float *)((((int)stk + 0) + 0x4)))->v) = 0.0f;
    (((struct o1C_float *)((((int)stk + 0) + 0x4)))->v) = 0.0f;
    (((struct oC_float *)((((int)stk + 0) + 0x4)))->v) = 0.0f;
    *(float *)(((int)stk + 64)) = 1.0f;
    return (nlMultiMatrix((((int)stk + 0) + 0x4)));
}

int FUN_0c067ba0(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    for (;;) {
        t0 = *(volatile int *)0xA05F6C18;
        if (t0 == 0) {
            break;
        }
    }
    *(unsigned int *)((((((struct o8_int *)0xC2BCD40)->v)) + 0x0)) = 0xFFFFFFFF;
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = (((a5 << 8) << 2) | 0x80000000);
    t0 = (((struct o10_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = ((((struct o0_int *)0xC2BCD40)->v));
    t0 = (((struct o10_int *)0xC2BCD40)->v);
    (((struct o10_uint *)0xC2BCD40)->v) = (t0 + 0x4);
    *(unsigned int *)((((t0 + 0x4) - 4) + 0x0)) = (((a5 << 16) | (a6 << 8)) | a4);
    if ((int)a8 > 0) {
        t0 = 0x0;
        t1 = a7;
        for (;;) {
            t2 = (((struct o10_int *)0xC2BCD40)->v);
            (((struct o10_uint *)0xC2BCD40)->v) = (t2 + 0x4);
            t3 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            *(unsigned int *)((((t2 + 0x4) - 4) + 0x0)) = t3;
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)a8) {
                break;
            }
        }
    }
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    t1 = (((struct o10_int *)0xC2BCD40)->v);
    t2 = (t1 - t0);
    if ((int)(t1 - t0) < 0) {
        t2 = ((t1 - t0) + 0x3);
    }
    *(unsigned int *)((t0 + 0x0)) = ((*(int *)((t0 + 0x0))) | (((t2 >> 1) >> 1) - 3));
    t0 = (((struct oC_int *)0xC2BCD40)->v);
    *(unsigned int *)((t0 + 0x8)) = ((*(int *)((t0 + 0x8))) | (((unsigned char)(*(int *)((t0 + 0x0))) << 16) << 8));
    for (;;) {
        t0 = *(volatile int *)0xA05F6C18;
        if (t0 == 0) {
            break;
        }
    }
    *(volatile unsigned int *)0xA05F6C04 = ((((struct o4_int *)0xC2BCD40)->v));
    *(volatile unsigned int *)0xA05F6C14 = 0x1;
    *(volatile unsigned int *)0xA05F6C18 = 0x1;
    for (;;) {
        t0 = *(volatile int *)0xA05F6C18;
        if (t0 == 0) {
            break;
        }
    }
    *(volatile unsigned int *)0xA05F6C14 = 0x0;
    return ((((struct o8_int *)0xC2BCD40)->v));
}

int snd_bank_load(int a4, int a5)
{
    int stk[7];
    register int t2;
    register int t26;
    register int t27;
    register int t28;
    register int t3;
    register int t13;
    register int t25;
    register int t33;
    register int t10;
    register int t11;
    register int t19;
    register int t30;
    register int t32;

    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    t2 = snd_bank_check_slot((*(int *)(((int)stk + 24))), (*(int *)(((int)stk + 20))));
    *(unsigned int *)(((int)stk + 4)) = t2;
    t33 = t2;
    if (t2 == 0) {
        t3 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((int)stk + 12)) = (*(int *)((t3 + 0x8)));
        *(unsigned int *)(((int)stk + 8)) = (*(int *)((t3 + 0x4)));
        *(unsigned int *)(((int)stk + 16)) = (snd_bank_place((*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), ((int)stk + 0)));
        for (;;) {
            t10 = snd_send_command(0x18A0);
            if (t10 != -1) {
                break;
            }
        }
        for (;;) {
            t11 = *(volatile int *)0xA08000B4;
            if (t11 != 0) {
                break;
            }
        }
        t13 = *(int *)(((int)stk + 0));
        if (t13 != 0) {
            snd_driver_memmove_start((*(int *)(((int)stk + 16))), ((*(int *)(((int)stk + 16))) + (*(int *)(((int)stk + 12)))), (*(int *)(((int)stk + 0))));
            for (;;) {
                t19 = snd_driver_memmove_busy();
                if (t19 == 0) {
                    break;
                }
            }
        } else {
            t25 = t13;
        }
        t26 = (*(int *)(((int)stk + 16)));
        t27 = (*(int *)(((int)stk + 24)));
        t28 = 0x0;
        for (;;) {
            if ((unsigned int)t28 >= (unsigned int)((unsigned int)(*(int *)(((int)stk + 12))) >> 2)) {
                break;
            }
            t30 = t26;
            t26 = (t26 + 0x4);
            t25 = *(int *)((t27 + 0x0));
            t27 = (t27 + 0x4);
            *(unsigned int *)((t30 + 0x0)) = t25;
            t28 = (t28 + 0x1);
        }
        *(volatile unsigned int *)0xA08000B0 = 0x1;
        for (;;) {
            t32 = *(volatile int *)0xA08000B4;
            if (t32 == 0) {
                break;
            }
        }
        *(volatile unsigned int *)0xA08000B0 = 0x0;
        return 0x0;
    }
    return t33;
}

int FUN_0c0649e0(float f4, float f5, float f6, float f7, float f8, float f9)
{
    int stk[18];
    register float u0;
    register float u4;

    u0 = (((struct o0_float *)0xC064C68)->v);
    *(float *)(((int)stk + 0)) = (f8 * u0);
    *(float *)(((int)stk + 8)) = ((f8 * u0) / (f5 - f4));
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = (f7 - f6);
    *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 0))) / (f7 - f6));
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 40)) = ((f4 + f5) / (f5 - f4));
    *(float *)(((int)stk + 44)) = ((f6 + f7) / (*(float *)(((int)stk + 4))));
    *(float *)(((int)stk + 48)) = (((-f8) - f9) / (f9 - f8));
    *(float *)(((int)stk + 52)) = ((((struct o4_float *)0xC064C68)->v));
    *(float *)(((int)stk + 56)) = 0.0f;
    *(float *)(((int)stk + 60)) = 0.0f;
    u4 = (f8 * f9);
    *(float *)(((int)stk + 64)) = ((-(u4 * u0)) / (f9 - f8));
    *(float *)(((int)stk + 68)) = 0.0f;
    (((struct o0_float *)0xC1FDEDC)->v) = f8;
    (((struct o4_float *)0xC1FDEDC)->v) = f9;
    (((struct o8_float *)0xC1FDEDC)->v) = (1.0f / f8);
    (((struct o18_float *)0xC2AD9B4)->v) = f8;
    (((struct o0_float *)0xC2AD9B4)->v) = (-f8);
    (((struct o1C_float *)0xC2AD9B4)->v) = f9;
    (((struct o14_float *)0xC2AD9B4)->v) = (1.0f / f8);
    return (nlMultiMatrix((((int)stk + 0) + 0x8)));
}

int FUN_0c064aa0(float f4, float f5, float f6, float f7, float f8, float f9)
{
    int stk[18];
    register float u0;
    register float u3;

    u0 = *(float *)0xC064C68;
    *(float *)(((int)stk + 0)) = (f8 * u0);
    *(float *)(((int)stk + 8)) = ((f8 * u0) / (f5 - f4));
    *(float *)(((int)stk + 12)) = 0.0f;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 20)) = 0.0f;
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 4)) = (f7 - f6);
    *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 0))) / (f7 - f6));
    *(float *)(((int)stk + 32)) = 0.0f;
    *(float *)(((int)stk + 36)) = 0.0f;
    *(float *)(((int)stk + 40)) = ((f4 + f5) / (f5 - f4));
    *(float *)(((int)stk + 44)) = ((f6 + f7) / (*(float *)(((int)stk + 4))));
    *(float *)(((int)stk + 48)) = (((-f8) - f9) / (f9 - f8));
    *(float *)(((int)stk + 52)) = 1.0f;
    *(float *)(((int)stk + 56)) = 0.0f;
    *(float *)(((int)stk + 60)) = 0.0f;
    u3 = (f8 * f9);
    *(float *)(((int)stk + 64)) = ((u3 * u0) / (f9 - f8));
    *(float *)(((int)stk + 68)) = 0.0f;
    (((struct o0_float *)0xC1FDEDC)->v) = f8;
    (((struct o4_float *)0xC1FDEDC)->v) = f9;
    (((struct o8_float *)0xC1FDEDC)->v) = (1.0f / f8);
    (((struct o18_float *)0xC2AD9B4)->v) = f8;
    (((struct o0_float *)0xC2AD9B4)->v) = (-f8);
    (((struct o1C_float *)0xC2AD9B4)->v) = f9;
    (((struct o14_float *)0xC2AD9B4)->v) = (1.0f / f8);
    return (nlMultiMatrix((((int)stk + 0) + 0x8)));
}

int nlLightCheckEffective(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t7;
    register float u11;
    register int t3;
    register int t4;
    register float u7;
    register float u13;
    register int t0;
    register float u4;
    register float u6;
    register int t5;
    register float u5;
    register int t2;
    register float u8;
    register float u9;
    register float u10;
    register float u12;
    register int t6;
    register int t8;
    register float u3;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    float u30[4];
    float u31[4];
    float u37[4];
    float u38[4];

    t0 = *(int *)0xC1AFB20;
    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    t1 = (int)(((unsigned int)t0) & 1);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    t2 = ((((a4 + 0x4) + 0x4) + 0x4) + 0x4);
    t3 = a5;
    t4 = 0x0;
    t5 = 0x1;
    t6 = ((unsigned int)t0 >> 1);
    t0 = 0xC2ADD20;
    u4 = f8;
    u5 = f9;
    u6 = f10;
    u7 = f11;
    for (;;) {
        if (t1 != 0) {
            t7 = (*(short *)((t0 + 0x2)));
            t3 = t0;
            t3 = (t3 + 0x74);
            t2 = 0xA0;
            if (t7 != 2) {
                t8 = 0;
                if (t7 != 3) {
                    t8 = ((t7 == 4));
                } else {
                    t8 = (1);
                }
                if (t8) {
                    u8 = (*(float *)((t3 + 0x0)));
                    t3 = (t3 + 0x4);
                    u9 = (*(float *)((t3 + 0x0)));
                    t3 = (t3 + 0x4);
                    t2 = (t2 + t0);
                    u10 = (*(float *)((t3 + 0x0)));
                    t3 = (t3 + 0x4);
                    u8 = (u8 - u0);
                    _builtin_prefetch((void *)t2);
                    u9 = (u9 - u1);
                    u11 = 0.0f;
                    u10 = (u10 - u2);
                    u12 = (*(float *)((t2 + 0x0)));
                    u12 = (u12 + u3);
                    u30[0] = u8;
                    u30[1] = u9;
                    u30[2] = u10;
                    u30[3] = u11;
                    u31[0] = u8;
                    u31[1] = u9;
                    u31[2] = u10;
                    u31[3] = u11;
                    u11 = (_builtin_fipr(u30, u31));
                    u11 = _builtin_sqrtf(u11);
                    if ((t7 != 3)) {
                        if (!(u11 > u12)) {
                            u7 = 0.0f;
                            if (!(u3 > u11)) {
                                t7 = 0xFFFFFF80;
                                u13 = 1.0f;
                                t7 = (unsigned char)t7;
                                u13 = (u13 / u11);
                                t7 = (t7 + t0);
                                u4 = (*(float *)((t7 + 0x0)));
                                t7 = (t7 + 0x4);
                                u5 = (*(float *)((t7 + 0x0)));
                                t7 = (t7 + 0x4);
                                u11 = (u11 - u11);
                                u6 = (*(float *)((t7 + 0x0)));
                                t7 = (t7 + 0x4);
                                u37[0] = u8;
                                u37[1] = u9;
                                u37[2] = u10;
                                u37[3] = u11;
                                u38[0] = u4;
                                u38[1] = u5;
                                u38[2] = u6;
                                u38[3] = u7;
                                u7 = (_builtin_fipr(u37, u38));
                                u7 = (-u7);
                                if (!(u11 > u7)) {
                                    t7 = (t7 - 52);
                                    u7 = (u7 * u13);
                                    u4 = (*(float *)((t7 + 0x0)));
                                    t7 = (t7 + 0x4C);
                                    u5 = (*(float *)((t7 + 0x0)));
                                    t7 = (t7 + 0x4);
                                    if (!(u4 > u7)) {
                                        u13 = (u13 * u3);
                                        u5 = (u5 * u13);
                                        u6 = 1.0f;
                                        u13 = (u13 * u13);
                                        u6 = (u6 - u13);
                                        u6 = _builtin_sqrtf(u6);
                                        u4 = (u4 * u6);
                                        u4 = (u4 - u5);
                                        if (!(u4 > u7)) {
                                            t4 = (t4 | t5);
                                        }
                                    } else {
                                        t4 = (t4 | t5);
                                    }
                                }
                            } else {
                                t4 = (t4 | t5);
                            }
                        }
                    } else {
                        if (!(u11 > u12)) {
                            t4 = (t4 | t5);
                        }
                    }
                }
            } else {
                t4 = (t4 | t5);
            }
        }
        t5 = (t5 << 1);
        t0 = (t0 + 0xB0);
        t7 = t6 == 0;
        t6 = ((unsigned int)t6 >> 1);
        if (t7) {
            break;
        }
    }
    return t4;
}
