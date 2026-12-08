/* Straight-line functions with calls and guards (batch gen_bt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c068392(void);
int FUN_0c06a9b8(int, int, int);
int FUN_0c06af50(void);
int FUN_0c070ea0(int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_prefetch(void *);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmFreeTexture(int);
int nlCommonTextureClearTextureIndex(int);
int FUN_0c0dd6c0(int a4);
float FUN_0c094a40(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float FUN_0c06e8e4(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_0c0e4454(float f4, float f5, float f6, float f7);
float nl_display_triangle_spd(int a4, int a5, int a6);
int FUN_0c06ab08(int a4, int a5, int a6);
float nl_display_triangle_spd_ofst(int a4, int a5, int a6);
int FUN_0c06b4a0(int a4, int a5);

int FUN_0c0dd6c0(int a4)
{
    int stk[2];
    register int t3;
    register int t5;
    register int t8;
    int t4;
    register int t7;
    register int t6;
    register int t9;
    register int t10;
    int t1;
    int t2;
    register int t0;
    register int t44;
    register int t45;
    register int t31;
    register int t59;
    register int t11;
    register int t12;
    register int t14;
    register int t30;
    register int t49;
    register int t52;
    register int t53;
    register int t54;
    register int t13;
    register int t15;

    *(unsigned int *)(((int)stk + 4)) = 0x0;
    t0 = *(int *)((a4 + 0x0));
    t59 = 0x0;
    if (((int)t0 >= 0) && (t1 = *(int *)((a4 + 0x18)), t1 != 0)) {
        t3 = t1;
        t4 = t0;
        t5 = 0x0;
        t7 = (a4 + 0x18);
        for (;;) {
            t9 = *(int *)((t7 + 0x20));
            t10 = t7;
            t7 = (t7 + 0x50);
            if (((int)t9 >= 0) && (t4 = 0xC2AD9E0, t11 = *(int *)0xC2A94F8, t3 = t11, t12 = *(int *)((t4 + 0x0)), t5 = t12, t8 = (t9 + t5), t8 = (t8 << 2), t13 = (int)(((unsigned int)t8) >> 31), t8 = (t8 << 1), t3 = (t3 + t8), t14 = *(int *)((t3 + 0x0)), t2 = t14, t15 = (t9 + t5), t5 = 0x0, (unsigned int)t2 > (unsigned int)t5)) {
                t3 = (*(int *)0xC2A94F8);
                t3 = (t3 + t8);
                t2 = (*(int *)((t3 + 0x0)));
                t2 = (t2 - 1);
                *(unsigned int *)((t3 + 0x0)) = t2;
                t3 = (*(int *)0xC2A94F8);
                t3 = (t3 + t8);
                t2 = (*(int *)((t3 + 0x0)));
                if (t2 == 0) {
                    t2 = (*(int *)0xC2A94F8);
                    t2 = (t2 + t8);
                    t3 = (*(int *)((t2 + 0x4)));
                    *(unsigned int *)(((int)stk + 0)) = t3;
                    t3 = 0x3C;
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (*(int *)0xC2AD218);
                    t6 = (t2 * t3);
                    t4 = (t4 + t6);
                    t2 = (*(int *)((t4 + 0x28)));
                    if (t2 == 0) {
                        t4 = 0xC08542E;
                        t2 = (kmFreeTexture(((*(int *)0xC2AD218) + t6)));
                        if (t2 != 0) {
                            t4 = 0x1;
                            *(unsigned int *)(((int)stk + 4)) = t4;
                            t31 = t4;
                        }
                    } else {
                        t30 = t3;
                        t31 = t4;
                    }
                    t3 = t30;
                    t4 = t31;
                    t5 = (*(int *)0xC2AD218);
                    t4 = 0x0;
                    t5 = (t5 + t6);
                    *(unsigned int *)((t5 + 0x2C)) = t4;
                    t5 = (*(int *)0xC2AD218);
                    t5 = (t5 + t6);
                    *(unsigned int *)((t5 + 0x38)) = 0xFFFFFFFF;
                    t5 = 0xC05F860;
                    t2 = (nlCommonTextureClearTextureIndex((*(int *)(((int)stk + 0)))));
                    t4 = (*(int *)0xC2A94F8);
                    t4 = (t4 + t8);
                    *(unsigned int *)((t4 + 0x4)) = 0xFFFFFFFF;
                } else {
                    t44 = t3;
                    t45 = t5;
                }
            } else {
                t44 = t3;
                t45 = t5;
            }
            t2 = (*(int *)((t10 + 0xC)));
            t3 = t44;
            t5 = t45;
            t5 = 0xFFFFFFE5;
            t2 = ((unsigned int)t2 << (int)t5);
            t5 = 0xC2ADD10;
            t4 = (*(int *)((t5 + 0x0)));
            if ((t4 != 0) && ((t49 = (0x7 & t2), t2 = (0x7 & t2), t2 == 5) || (t2 = t49, t2 == 6))) {
                t5 = 0xC070EA0;
                t2 = (FUN_0c070ea0((*(int *)((t10 + 0x3C)))));
            } else {
                t52 = t3;
                t53 = t4;
                t54 = t5;
            }
            t2 = 0x4C;
            t3 = t52;
            t4 = t53;
            t5 = t54;
            t4 = (*(int *)((t10 + t2)));
            t7 = (t7 + t4);
            if ((*(int *)((t7 + 0x0))) == 0) {
                break;
            }
        }
        return (*(int *)(((int)stk + 4)));
    }
    return t59;
}

float FUN_0c094a40(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t2;
    register int t1;
    register int t3;
    register float u0;
    register float u5;
    register float u7;
    register float u8;
    register float u12;
    register int t0;
    register float u6;
    register float u4;
    register float u9;
    register float u15;
    register float u16;
    register float u1;
    register float u2;
    register float u3;
    register float u10;
    register float u13;
    register float u11;
    register float u17;
    float u14[4];
    float u18[4];
    float u19[4];
    float u29[4];
    float u30[4];
    float u43[4];
    float u47[4];
    float u48[4];
    float u52[4];
    float u53[4];

    _builtin_prefetch((void *)a4);
    t0 = (((struct o4_int *)0xC1FDEE8)->v);
    u0 = (((struct o0_float *)0xC1FDEE8)->v);
    u1 = (((struct o0_float *)0xC2ADDA0)->v);
    u2 = (((struct o4_float *)0xC2ADDA0)->v);
    u3 = (((struct o8_float *)0xC2ADDA0)->v);
    if ((0x4 & (*(int *)((a7 + 0x0)))) == 0) {
        *(unsigned int *)0xC090AAC = 0x0;
        u4 = *(float *)0xC2AE820;
        t1 = a4;
        t2 = (t0 - 16);
        t3 = a6;
        u5 = f11;
        for (;;) {
            u7 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            t2 = (t2 + 0x1C);
            u8 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u9 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            _builtin_prefetch((void *)t2);
            u14[0] = u7;
            u14[1] = u8;
            u14[2] = u9;
            u14[3] = 1.0f;
            _builtin_ftrv(u14, u14);
            u6 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u7 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u8 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u18[0] = u6;
            u18[1] = u7;
            u18[2] = u8;
            u18[3] = 0.0f;
            u19[0] = (u1 * (1.0f / u0));
            u19[1] = (u2 * (1.0f / u0));
            u19[2] = (u3 * (1.0f / u0));
            u19[3] = u5;
            u5 = (_builtin_fipr(u18, u19));
            _builtin_prefetch((void *)t1);
            if (0.0f > u5) {
                u5 = 0.0f;
            }
            u5 = (u5 + u4);
            *(float *)((t2 + 0x0)) = u5;
            t3 = (t3 - 0x1);
            *(float *)(((t2 - 0x4) + 0x0)) = (1.0f / u14[3]);
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = (u14[1] * (1.0f / u14[3]));
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = (u14[0] * (1.0f / u14[3]));
            t2 = (t2 - 0x4);
            if (t3 == 0) {
                break;
            }
        }
        (((struct o8_uint *)0xC1FDEE8)->v) = (t2 + 0x10);
        return u6;
    }
    *(unsigned int *)0xC090AAC = 0x1;
    u4 = (0.0f * (1.0f / u0));
    u5 = (u1 * (1.0f / u0));
    u6 = (0.0f * (1.0f / u0));
    u7 = (u2 * (1.0f / u0));
    u8 = (0.0f * (1.0f / u0));
    u9 = (u3 * (1.0f / u0));
    u29[0] = (u4 + u5);
    u29[1] = (u6 + u7);
    u29[2] = (u8 + u9);
    u29[3] = 0.0f;
    u30[0] = (u4 + u5);
    u30[1] = (u6 + u7);
    u30[2] = (u8 + u9);
    u30[3] = 0.0f;
    u10 = iaFsrra((_builtin_fipr(u29, u30)));
    u11 = *(float *)0xC2AE820;
    t1 = (((((struct o10_int *)0xC1FDEE8)->v)) + 0x4);
    t2 = a4;
    t3 = (t0 - 16);
    t0 = a6;
    u12 = f11;
    for (;;) {
        u15 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        t3 = (t3 + 0x1C);
        u16 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        u17 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        _builtin_prefetch((void *)t3);
        u43[0] = u15;
        u43[1] = u16;
        u43[2] = u17;
        u43[3] = 1.0f;
        _builtin_ftrv(u43, u43);
        u13 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        u15 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        u16 = *(float *)((t2 + 0x0));
        t2 = (t2 + 0x4);
        u47[0] = u13;
        u47[1] = u15;
        u47[2] = u16;
        u47[3] = 0.0f;
        u48[0] = (u1 * (1.0f / u0));
        u48[1] = (u2 * (1.0f / u0));
        u48[2] = (u3 * (1.0f / u0));
        u48[3] = u12;
        u12 = (_builtin_fipr(u47, u48));
        _builtin_prefetch((void *)t2);
        if (0.0f > u12) {
            u12 = 0.0f;
        }
        u12 = (u12 + u11);
        *(float *)((t3 + 0x0)) = u12;
        u52[0] = ((u4 + u5) * u10);
        u52[1] = ((u6 + u7) * u10);
        u52[2] = ((u8 + u9) * u10);
        u52[3] = u11;
        u53[0] = u13;
        u53[1] = u15;
        u53[2] = u16;
        u53[3] = 0.0f;
        *(float *)((t1 + 0x0)) = (_builtin_fipr(u52, u53));
        t1 = (t1 + 0x8);
        t0 = (t0 - 0x1);
        *(float *)(((t3 - 0x4) + 0x0)) = (1.0f / u43[3]);
        t3 = (t3 - 0x4);
        *(float *)(((t3 - 0x4) + 0x0)) = (u43[1] * (1.0f / u43[3]));
        t3 = (t3 - 0x4);
        *(float *)(((t3 - 0x4) + 0x0)) = (u43[0] * (1.0f / u43[3]));
        t3 = (t3 - 0x4);
        if (t0 == 0) {
            break;
        }
    }
    (((struct o8_uint *)0xC1FDEE8)->v) = (t3 + 0x10);
    (((struct o14_uint *)0xC1FDEE8)->v) = t1;
    return u13;
}

float FUN_0c06e8e4(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9)
{
    int stk[15];
    register int t20;
    register int t21;
    register float u24;
    register float u26;
    register float u27;
    register float u28;
    register float u29;
    register float u23;
    register int t19;
    register float u25;
    register float u0;
    register float u2;
    register int t11;
    register int t22;
    register float u37;
    register float u41;
    register float u43;
    register int t7;
    register float u15;
    register float u16;
    register float u17;
    register int t46;
    register float u1;
    register float u3;
    register float u4;
    register float u5;
    register float u36;
    register float u40;
    register float u42;

    *(unsigned int *)(((int)stk + 56)) = a4;
    *(unsigned int *)(((int)stk + 52)) = a5;
    *(unsigned int *)(((int)stk + 48)) = a6;
    (((struct o2C_float *)(((int)stk + 0)))->v) = f4;
    (((struct o28_float *)(((int)stk + 0)))->v) = f5;
    (((struct o24_float *)(((int)stk + 0)))->v) = f6;
    (((struct o20_float *)(((int)stk + 0)))->v) = f7;
    u0 = *(float *)(((int)stk + 32));
    u1 = *(float *)(((int)stk + 44));
    u2 = *(float *)(((int)stk + 36));
    u3 = *(float *)(((int)stk + 40));
    u4 = *(float *)(((int)stk + 44));
    u5 = *(float *)(((int)stk + 40));
    { struct mv8 { int w[8]; }; *(struct mv8 *)(((int)stk + 0)) = *(struct mv8 *)(0xC159508); }
    t7 = *(int *)(((*(int *)(((int)stk + 56))) + 0x34));
    t19 = t7;
    u15 = 1.0f;
    u16 = 1.0f;
    u17 = u0;
    if ((t7 & 15) == 0) {
    } else {
        t11 = *(int *)(((*(int *)(((int)stk + 56))) + 0x34));
        t19 = (((t11 >> 1) >> 1) & 0x3);
        u15 = (float)(((t11 >> 1) >> 1) & 0x3);
        u16 = (float)((*(int *)(((*(int *)(((int)stk + 56))) + 0x34))) & 0x3);
        u17 = (float)(((t11 >> 1) >> 1) & 0x3);
    }
    t20 = 0xC159508;
    t21 = ((int)stk + 0);
    t22 = 0x0;
    u24 = u2;
    u25 = u17;
    u26 = f6;
    u27 = f7;
    u28 = f8;
    u29 = f9;
    for (;;) {
        if ((int)t22 >= (int)0x4) {
            break;
        }
        u29 = (*(float *)((t21 + 0x0)));
        t21 = (t21 + 0x4);
        u28 = (*(float *)((t21 + 0x0)));
        t21 = (t21 + 0x4);
        u29 = (u29 - u16);
        u28 = (u28 - u15);
        t19 = 0x4;
        u27 = (*(float *)(((*(int *)(((int)stk + 56))) + t19)));
        t20 = (*(int *)(((int)stk + 56)));
        t19 = 0x8;
        u26 = (*(float *)((t20 + t19)));
        u25 = 0.0f;
        if (u29 != u25) {
            u23 = u29;
            u36 = (u1 * u0);
            u37 = u27;
            u37 = u37 + u23 * u36;
            u27 = u37;
            u24 = (u4 * u2);
            u24 = (u24 * u29);
            u24 = (-u24);
            u26 = (u26 + u24);
        }
        u25 = 0.0f;
        if (u28 != u25) {
            u23 = u28;
            u40 = (u3 * u2);
            u41 = u27;
            u41 = u41 + u23 * u40;
            u27 = u41;
            u23 = u28;
            u42 = (u5 * u0);
            u43 = u26;
            u43 = u43 + u23 * u42;
            u26 = u43;
        }
        t20 = (*(int *)(((int)stk + 52)));
        t20 = (t20 + 0x4);
        *(unsigned int *)(((int)stk + 52)) = t20;
        t20 = (t20 - 4);
        *(float *)((t20 + 0x0)) = u27;
        t46 = *(int *)(((int)stk + 48));
        *(unsigned int *)(((int)stk + 48)) = (t46 + 0x4);
        *(float *)((((t46 + 0x4) - 4) + 0x0)) = u26;
        t22 = (t22 + 0x1);
    }
    return u23;
}

int FUN_0c0e4454(float f4, float f5, float f6, float f7)
{
    int stk[4];
    register float u2;
    register float u4;
    register float u7;
    register float u9;
    register float u12;
    register float u17;
    register float u19;
    register float u22;
    register int t24;
    register int t26;
    register int t28;
    register int t30;
    register float u5;
    register float u10;
    register float u14;
    register float u15;
    register float u20;

    (((struct oC_float *)(((int)stk + 0)))->v) = f4;
    (((struct o8_float *)(((int)stk + 0)))->v) = f5;
    (((struct o4_float *)(((int)stk + 0)))->v) = f6;
    *(float *)(((int)stk + 0)) = f7;
    *(float *)(((int)stk + 12)) = ((*(float *)(((int)stk + 12))) * 255.0f);
    *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 8))) * 255.0f);
    u2 = *(float *)(((int)stk + 4));
    *(float *)(((int)stk + 4)) = (u2 * 255.0f);
    *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 0))) * 255.0f);
    u4 = *(float *)(((int)stk + 12));
    u7 = u4;
    if (!(2.14748365e+09f > u4)) {
        u5 = (2.14748365e+09f + 2.14748365e+09f);
        u7 = (u4 - u5);
    }
    u9 = *(float *)(((int)stk + 8));
    u12 = u9;
    if (!(2.14748365e+09f > u9)) {
        u10 = (2.14748365e+09f + 2.14748365e+09f);
        u12 = (u9 - u10);
    }
    u17 = (u2 * 255.0f);
    if (!(2.14748365e+09f > (u2 * 255.0f))) {
        u14 = (u2 * 255.0f);
        u15 = (2.14748365e+09f + 2.14748365e+09f);
        u17 = (u14 - u15);
    }
    u19 = *(float *)(((int)stk + 0));
    u22 = u19;
    if (!(2.14748365e+09f > u19)) {
        u20 = (2.14748365e+09f + 2.14748365e+09f);
        u22 = (u19 - u20);
    }
    t24 = (int)u7;
    if ((unsigned int)(int)u7 > (unsigned int)0xFF) {
        t24 = 0xFF;
    }
    t26 = (int)u12;
    if ((unsigned int)(int)u12 > (unsigned int)0xFF) {
        t26 = 0xFF;
    }
    t28 = (int)u17;
    if ((unsigned int)(int)u17 > (unsigned int)0xFF) {
        t28 = 0xFF;
    }
    t30 = (int)u22;
    if ((unsigned int)(int)u22 > (unsigned int)0xFF) {
        t30 = 0xFF;
    }
    return ((((((t24 << 8) | t26) << 8) | t28) << 8) | t30);
}

float nl_display_triangle_spd(int a4, int a5, int a6)
{
    register int t4;
    register int t3;
    register int t1;
    register float u3;
    register int t0;
    register float u4;
    register float u5;
    register int t30;
    register int t45;
    register float u0;
    register int t2;
    register float u1;
    register int t5;
    register float u2;
    register int t6;
    register float u6;
    register int t31;
    register int t46;
    float u14[4];
    register int t7;
    register float u7;
    float u38[4];
    register float u8;
    register float u9;
    float u54[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = (a4 + 0x4);
    t2 = ((a4 + 0x4) + 0x20);
    if (((*(int *)(((a4 + 0x4) + 0x0))) & 1) == 0) {
        t1 = ((*(int *)(((a4 + 0x4) + 0x4))) + (((a4 + 0x4) + 0x20) - 24));
        t2 = (((a4 + 0x4) + 0x20) - 24);
    }
    u0 = *(float *)((t1 + 0x0));
    u1 = *(float *)(((t1 + 0x0) + 4));
    u2 = (((struct o8_float *)(t1))->v);
    *(volatile float *)((((t1 + 0x8) + 0x0) + 4));
    u3 = (((struct o8_float *)((t1 + 0x8)))->v);
    *(volatile float *)(((((t1 + 0x8) + 0x8) + 0x0) + 4));
    u4 = (((struct o8_float *)(((t1 + 0x8) + 0x8)))->v);
    u5 = *(float *)((((((t1 + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u14[0] = u0;
    u14[1] = u1;
    u14[2] = u2;
    u14[3] = 1.0f;
    _builtin_ftrv(u14, u14);
    t1 = 0x3;
    t3 = t2;
    t2 = a5;
    t4 = (a6 + 0x20);
    t5 = t0;
    u0 = u4;
    u1 = u5;
    u2 = u3;
    u3 = u14[0];
    u4 = u14[1];
    u5 = u14[2];
    for (;;) {
        *(float *)(((t4 - 0x8) + 0x0)) = u2;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = 0.0f;
        t4 = (t4 - 0x8);
        t1 = (t1 - 0x1);
        t0 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        if (t1 != 0) {
            if ((t0 & 1) != 0) {
                t7 = t3;
                t3 = (t3 + 0x18);
                t30 = (t7 - 8);
                t31 = t4;
            } else {
                t30 = (t6 + t3);
                t31 = t4;
            }
        } else {
            t5 = (t5 - 0x1);
            if (t5 != 0) {
                t1 = 0x3;
                if ((t0 & 1) != 0) {
                    t0 = t3;
                    t3 = (t3 + 0x18);
                    t30 = (t0 - 8);
                    t31 = 0xFFFFFFFF;
                } else {
                    t30 = (t6 + t3);
                    t31 = 0xFFFFFFFF;
                }
            } else {
                u5 = (u5 * (1.0f / u3));
                *(float *)(((t4 - 0x8) + 0x0)) = u0;
                *(float *)((((t4 - 0x8) + 0x0) + 4)) = u1;
                t4 = (t4 - 0x8);
                u4 = (u4 * (1.0f / u3));
                *(float *)(((t4 - 0x8) + 0x0)) = u5;
                *(float *)((((t4 - 0x8) + 0x0) + 4)) = (1.0f / u3);
                t4 = (t4 - 0x8);
                t2 = (t2 + 0x20);
                *(float *)(((t4 - 0x8) + 0x0)) = u3;
                *(float *)((((t4 - 0x8) + 0x0) + 4)) = u4;
                t4 = (t4 - 0x8);
                t3 = (t3 - 8);
                *(unsigned int *)((t4 + 0x0)) = 0xFFFFFFFF;
                _builtin_prefetch((void *)t4);
                t4 = (t4 + 0x20);
                return u0;
            }
        }
        u6 = *(float *)((t30 + 0x0));
        u7 = *(float *)(((t30 + 0x0) + 4));
        t3 = (t3 + 0x20);
        _builtin_prefetch((void *)t3);
        u8 = (((struct o8_float *)(t30))->v);
        *(volatile float *)((((t30 + 0x8) + 0x0) + 4));
        u5 = (u5 * (1.0f / u3));
        u9 = (((struct o8_float *)((t30 + 0x8)))->v);
        *(volatile float *)(((((t30 + 0x8) + 0x8) + 0x0) + 4));
        u2 = u9;
        u4 = (u4 * (1.0f / u3));
        *(float *)(((t4 - 0x8) + 0x0)) = u0;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = u1;
        t4 = (t4 - 0x8);
        u38[0] = u6;
        u38[1] = u7;
        u38[2] = u8;
        u38[3] = 1.0f;
        _builtin_ftrv(u38, u38);
        *(float *)(((t4 - 0x8) + 0x0)) = u5;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = (1.0f / u3);
        t4 = (t4 - 0x8);
        t3 = (t3 - 32);
        *(float *)(((t4 - 0x8) + 0x0)) = u3;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = u4;
        t4 = (t4 - 0x8);
        t2 = (t2 + 0x20);
        *(unsigned int *)((t4 + 0x0)) = t31;
        u0 = ((((struct o8_float *)(((t30 + 0x8) + 0x8)))->v));
        u1 = (*(float *)((((((t30 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
        t1 = (t1 - 0x1);
        _builtin_prefetch((void *)t4);
        t4 = (t4 + 0x40);
        *(float *)(((t4 - 0x8) + 0x0)) = u2;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = 0.0f;
        t4 = (t4 - 0x8);
        t0 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        if (t1 != 0) {
            if ((t0 & 1) != 0) {
                t7 = t3;
                t3 = (t3 + 0x18);
                t45 = (t7 - 8);
                t46 = t4;
            } else {
                t45 = (t6 + t3);
                t46 = t4;
            }
        } else {
            t5 = (t5 - 0x1);
            if (t5 != 0) {
                t1 = 0x3;
                if ((t0 & 1) != 0) {
                    t0 = t3;
                    t3 = (t3 + 0x18);
                    t45 = (t0 - 8);
                    t46 = 0xFFFFFFFF;
                } else {
                    t45 = (t6 + t3);
                    t46 = 0xFFFFFFFF;
                }
            } else {
                break;
            }
        }
        u3 = (*(float *)((t45 + 0x0)));
        u4 = (*(float *)(((t45 + 0x0) + 4)));
        t3 = (t3 + 0x20);
        u6 = (((struct o8_float *)(t45))->v);
        *(volatile float *)((((t45 + 0x8) + 0x0) + 4));
        u5 = u6;
        _builtin_prefetch((void *)t3);
        u6 = (((struct o8_float *)((t45 + 0x8)))->v);
        *(volatile float *)(((((t45 + 0x8) + 0x8) + 0x0) + 4));
        u2 = u6;
        *(float *)(((t4 - 0x8) + 0x0)) = u0;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = u1;
        t4 = (t4 - 0x8);
        u54[0] = u3;
        u54[1] = u4;
        u54[2] = u5;
        u54[3] = 1.0f;
        _builtin_ftrv(u54, u54);
        u3 = u54[0];
        u4 = u54[1];
        u5 = u54[2];
        *(float *)(((t4 - 0x8) + 0x0)) = (u38[2] * (1.0f / u38[0]));
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = (1.0f / u38[0]);
        t4 = (t4 - 0x8);
        t3 = (t3 - 32);
        *(float *)(((t4 - 0x8) + 0x0)) = u38[0];
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = (u38[1] * (1.0f / u38[0]));
        t4 = (t4 - 0x8);
        t2 = (t2 + 0x20);
        *(unsigned int *)((t4 + 0x0)) = t46;
        u0 = ((((struct o8_float *)(((t45 + 0x8) + 0x8)))->v));
        u1 = (*(float *)((((((t45 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
        _builtin_prefetch((void *)t4);
        t4 = (t4 + 0x40);
    }
    *(float *)(((t4 - 0x8) + 0x0)) = u0;
    *(float *)((((t4 - 0x8) + 0x0) + 4)) = u1;
    *(float *)((((t4 - 0x8) - 0x8) + 0x0)) = (u38[2] * (1.0f / u38[0]));
    *(float *)(((((t4 - 0x8) - 0x8) + 0x0) + 4)) = (1.0f / u38[0]);
    *(float *)(((((t4 - 0x8) - 0x8) - 0x8) + 0x0)) = u38[0];
    *(float *)((((((t4 - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = (u38[1] * (1.0f / u38[0]));
    *(unsigned int *)(((((t4 - 0x8) - 0x8) - 0x8) + 0x0)) = 0xFFFFFFFF;
    _builtin_prefetch((void *)(((t4 - 0x8) - 0x8) - 0x8));
    return u0;
}

int FUN_0c06ab08(int a4, int a5, int a6)
{
    int stk[17];
    register int t15;
    register int t16;
    register int t21;
    register int t22;
    register int t14;
    register int t30;
    register int t31;
    register int t18;
    register int t20;
    register int t23;
    register int t24;

    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = ((((struct o0_int *)0xC159470)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = ((((struct o4_int *)0xC159470)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = ((((struct o8_int *)0xC159470)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0xC)) = ((((struct oC_int *)0xC159470)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x10)) = ((((struct o10_int *)0xC159470)->v));
    *(unsigned int *)(((int)stk + 0)) = (a4 + 0x1);
    *(unsigned int *)((a5 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((a4 + 0x1) + 0x0))) >> 2) >> 2) & 0xF);
    *(unsigned int *)((a5 + 0x8)) = ((unsigned char)(*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))) & 0xF);
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((((a6 << 2) + (((int)stk + 0) + 0x8)) + 0x0)));
    *(unsigned int *)((a5 + 0x10)) = (unsigned char)(*(signed char *)((a4 + 0x2)));
    (((struct o40_uint *)(a5))->v) = (unsigned char)(*(signed char *)((a4 + 0x3)));
    *(unsigned int *)((a5 + 0x34)) = (unsigned char)(*(signed char *)((a4 + 0x4)));
    *(unsigned int *)((a5 + 0x38)) = (unsigned char)(*(signed char *)((a4 + 0x5)));
    *(unsigned int *)((a5 + 0x3C)) = (unsigned char)(*(signed char *)((a4 + 0x6)));
    t14 = 0x0;
    t15 = (0x0 + (((int)stk + 0) + 0x1C));
    t16 = ((0x0 + a4) + 0x7);
    for (;;) {
        t14 = (t14 + 0x2);
        *(unsigned int *)((t15 + 0x0)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)((t16 + 0x0))) >> 2) >> 2) & 0xF);
        t18 = *(signed char *)((t16 + 0x0));
        t16 = (t16 + 0x1);
        *(unsigned int *)((t15 + 0x4)) = ((unsigned char)t18 & 0xF);
        t15 = (t15 + 0x8);
        *(unsigned int *)((t15 + 0x0)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)((t16 + 0x0))) >> 2) >> 2) & 0xF);
        t20 = *(signed char *)((t16 + 0x0));
        t16 = (t16 + 0x1);
        *(unsigned int *)((t15 + 0x4)) = ((unsigned char)t20 & 0xF);
        t15 = (t15 + 0x8);
        if ((int)t14 >= (int)0x4) {
            break;
        }
    }
    t21 = 0x0;
    t22 = 0x0;
    for (;;) {
        t23 = *(int *)(((((int)stk + 0) + 0x1C) + t21));
        t24 = ((a5 + 0x14) + t21);
        t21 = (t21 + 0x4);
        *(unsigned int *)((t24 + 0x0)) = t23;
        t22 = (t22 + 0x2);
        *(unsigned int *)((((a5 + 0x14) + t21) + 0x0)) = (*(int *)(((((int)stk + 0) + 0x1C) + t21)));
        t21 = (t21 + 0x4);
        if ((int)t22 >= (int)0x8) {
            break;
        }
    }
    t30 = *(int *)(((*(int *)0xC2BDD50) + 0x10));
    *(unsigned int *)(((int)stk + 4)) = t30;
    t31 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t30))(a5, a5, t22, 0x8, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned int *)(((int)stk + 0)) = t31;
    return t31;
}

float nl_display_triangle_spd_ofst(int a4, int a5, int a6)
{
    register int t4;
    register int t3;
    register int t1;
    register float u4;
    register int t0;
    register float u5;
    register float u6;
    register int t31;
    register int t46;
    register float u0;
    register int t2;
    register float u1;
    register int t5;
    register float u2;
    register float u3;
    register int t6;
    register int t32;
    register int t47;
    float u14[4];
    register int t7;
    register float u7;
    float u39[4];
    register float u8;
    register float u9;
    float u55[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = (a4 + 0x4);
    t2 = ((a4 + 0x4) + 0x20);
    if (((*(int *)(((a4 + 0x4) + 0x0))) & 1) == 0) {
        t1 = ((*(int *)(((a4 + 0x4) + 0x4))) + (((a4 + 0x4) + 0x20) - 24));
        t2 = (((a4 + 0x4) + 0x20) - 24);
    }
    u0 = *(float *)((t1 + 0x0));
    u1 = *(float *)(((t1 + 0x0) + 4));
    u2 = (((struct o8_float *)(t1))->v);
    *(volatile float *)((((t1 + 0x8) + 0x0) + 4));
    u3 = (((struct o8_float *)((t1 + 0x8)))->v);
    u4 = *(float *)(((((t1 + 0x8) + 0x8) + 0x0) + 4));
    u5 = (((struct o8_float *)(((t1 + 0x8) + 0x8)))->v);
    u6 = *(float *)((((((t1 + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u14[0] = u0;
    u14[1] = u1;
    u14[2] = u2;
    u14[3] = 1.0f;
    _builtin_ftrv(u14, u14);
    t1 = 0x3;
    t3 = t2;
    t2 = a5;
    t4 = (a6 + 0x20);
    t5 = t0;
    u0 = u5;
    u1 = u6;
    u2 = u3;
    u3 = u4;
    u4 = u14[0];
    u5 = u14[1];
    u6 = u14[2];
    for (;;) {
        *(float *)(((t4 - 0x8) + 0x0)) = u2;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = u3;
        t4 = (t4 - 0x8);
        t1 = (t1 - 0x1);
        t0 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        if (t1 != 0) {
            if ((t0 & 1) != 0) {
                t7 = t3;
                t3 = (t3 + 0x18);
                t31 = (t7 - 8);
                t32 = t4;
            } else {
                t31 = (t6 + t3);
                t32 = t4;
            }
        } else {
            t5 = (t5 - 0x1);
            if (t5 != 0) {
                t1 = 0x3;
                if ((t0 & 1) != 0) {
                    t0 = t3;
                    t3 = (t3 + 0x18);
                    t31 = (t0 - 8);
                    t32 = 0xFFFFFFFF;
                } else {
                    t31 = (t6 + t3);
                    t32 = 0xFFFFFFFF;
                }
            } else {
                u6 = (u6 * (1.0f / u4));
                *(float *)(((t4 - 0x8) + 0x0)) = u0;
                *(float *)((((t4 - 0x8) + 0x0) + 4)) = u1;
                t4 = (t4 - 0x8);
                u5 = (u5 * (1.0f / u4));
                *(float *)(((t4 - 0x8) + 0x0)) = u6;
                *(float *)((((t4 - 0x8) + 0x0) + 4)) = (1.0f / u4);
                t4 = (t4 - 0x8);
                t2 = (t2 + 0x20);
                *(float *)(((t4 - 0x8) + 0x0)) = u4;
                *(float *)((((t4 - 0x8) + 0x0) + 4)) = u5;
                t4 = (t4 - 0x8);
                t3 = (t3 - 8);
                *(unsigned int *)((t4 + 0x0)) = 0xFFFFFFFF;
                _builtin_prefetch((void *)t4);
                t4 = (t4 + 0x20);
                return u0;
            }
        }
        u7 = *(float *)((t31 + 0x0));
        u8 = *(float *)(((t31 + 0x0) + 4));
        t3 = (t3 + 0x20);
        _builtin_prefetch((void *)t3);
        u9 = (((struct o8_float *)(t31))->v);
        *(volatile float *)((((t31 + 0x8) + 0x0) + 4));
        u6 = (u6 * (1.0f / u4));
        u2 = ((((struct o8_float *)((t31 + 0x8)))->v));
        u3 = (*(float *)(((((t31 + 0x8) + 0x8) + 0x0) + 4)));
        u5 = (u5 * (1.0f / u4));
        *(float *)(((t4 - 0x8) + 0x0)) = u0;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = u1;
        t4 = (t4 - 0x8);
        u39[0] = u7;
        u39[1] = u8;
        u39[2] = u9;
        u39[3] = 1.0f;
        _builtin_ftrv(u39, u39);
        *(float *)(((t4 - 0x8) + 0x0)) = u6;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = (1.0f / u4);
        t4 = (t4 - 0x8);
        t3 = (t3 - 32);
        *(float *)(((t4 - 0x8) + 0x0)) = u4;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = u5;
        t4 = (t4 - 0x8);
        t2 = (t2 + 0x20);
        *(unsigned int *)((t4 + 0x0)) = t32;
        u0 = ((((struct o8_float *)(((t31 + 0x8) + 0x8)))->v));
        u1 = (*(float *)((((((t31 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
        t1 = (t1 - 0x1);
        _builtin_prefetch((void *)t4);
        t4 = (t4 + 0x40);
        *(float *)(((t4 - 0x8) + 0x0)) = u2;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = u3;
        t4 = (t4 - 0x8);
        t0 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        if (t1 != 0) {
            if ((t0 & 1) != 0) {
                t7 = t3;
                t3 = (t3 + 0x18);
                t46 = (t7 - 8);
                t47 = t4;
            } else {
                t46 = (t6 + t3);
                t47 = t4;
            }
        } else {
            t5 = (t5 - 0x1);
            if (t5 != 0) {
                t1 = 0x3;
                if ((t0 & 1) != 0) {
                    t0 = t3;
                    t3 = (t3 + 0x18);
                    t46 = (t0 - 8);
                    t47 = 0xFFFFFFFF;
                } else {
                    t46 = (t6 + t3);
                    t47 = 0xFFFFFFFF;
                }
            } else {
                break;
            }
        }
        u4 = (*(float *)((t46 + 0x0)));
        u5 = (*(float *)(((t46 + 0x0) + 4)));
        t3 = (t3 + 0x20);
        u7 = (((struct o8_float *)(t46))->v);
        *(volatile float *)((((t46 + 0x8) + 0x0) + 4));
        u6 = u7;
        _builtin_prefetch((void *)t3);
        u2 = ((((struct o8_float *)((t46 + 0x8)))->v));
        u3 = (*(float *)(((((t46 + 0x8) + 0x8) + 0x0) + 4)));
        *(float *)(((t4 - 0x8) + 0x0)) = u0;
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = u1;
        t4 = (t4 - 0x8);
        u55[0] = u4;
        u55[1] = u5;
        u55[2] = u6;
        u55[3] = 1.0f;
        _builtin_ftrv(u55, u55);
        u4 = u55[0];
        u5 = u55[1];
        u6 = u55[2];
        *(float *)(((t4 - 0x8) + 0x0)) = (u39[2] * (1.0f / u39[0]));
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = (1.0f / u39[0]);
        t4 = (t4 - 0x8);
        t3 = (t3 - 32);
        *(float *)(((t4 - 0x8) + 0x0)) = u39[0];
        *(float *)((((t4 - 0x8) + 0x0) + 4)) = (u39[1] * (1.0f / u39[0]));
        t4 = (t4 - 0x8);
        t2 = (t2 + 0x20);
        *(unsigned int *)((t4 + 0x0)) = t47;
        u0 = ((((struct o8_float *)(((t46 + 0x8) + 0x8)))->v));
        u1 = (*(float *)((((((t46 + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
        _builtin_prefetch((void *)t4);
        t4 = (t4 + 0x40);
    }
    *(float *)(((t4 - 0x8) + 0x0)) = u0;
    *(float *)((((t4 - 0x8) + 0x0) + 4)) = u1;
    *(float *)((((t4 - 0x8) - 0x8) + 0x0)) = (u39[2] * (1.0f / u39[0]));
    *(float *)(((((t4 - 0x8) - 0x8) + 0x0) + 4)) = (1.0f / u39[0]);
    *(float *)(((((t4 - 0x8) - 0x8) - 0x8) + 0x0)) = u39[0];
    *(float *)((((((t4 - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = (u39[1] * (1.0f / u39[0]));
    *(unsigned int *)(((((t4 - 0x8) - 0x8) - 0x8) + 0x0)) = 0xFFFFFFFF;
    _builtin_prefetch((void *)(((t4 - 0x8) - 0x8) - 0x8));
    return u0;
}

int FUN_0c06b4a0(int a4, int a5)
{
    register int t1;
    register int t0;

    *(unsigned int *)((((a4 << 2) + 0xC2BDDB8) + 0x0)) = a5;
    FUN_0c06a9b8(0xC2BDD74, 0xC2BDDB8, 0xC2BDE94);
    t0 = 0x0;
    if ((unsigned char)(*(signed char *)((((a4 << 2) + 0xC2BDE94) + 0x3))) == 2) {
        t1 = a4;
        if (((((struct o0_int *)0xC2BDD7C)->v)) == 0) {
            t1 = 0x0;
        }
        if (((((struct o4_int *)0xC2BDD7C)->v)) != 1) {
            if (((((struct o0_int *)0xC2BDD7C)->v)) == 0) {
                (((struct o4_uint *)0xC2BDDE8)->v) = 0x0;
                (((struct o0_uint *)0xC2BDDE8)->v) = 0x0;
            } else {
                *(unsigned int *)(((0xC2BDDE8 + (t1 << 2)) + 0x0)) = 0x0;
            }
            *(unsigned int *)(((0xC2BDDC8 + (t1 << 2)) + 0x0)) = ((*(int *)(((0xC2BDDC8 + (t1 << 2)) + 0x0))) - (*(int *)(((0xC2BDD88 + (a5 << 2)) + 0x0))));
        }
        FUN_0c06a9b8(0xC2BDD74, 0xC2BDDB8, 0xC2BDE94);
        if ((*(int *)(((((((a4 << 2) << 2) << 1) + 0xC2BDF00) + (a5 << 2)) + 0x0))) != -1) {
            *(unsigned int *)(((((((a4 << 2) << 2) << 1) + 0xC2BDF00) + (a5 << 2)) + 0x0)) = ((*(int *)(((((((a4 << 2) << 2) << 1) + 0xC2BDF00) + (a5 << 2)) + 0x0))) + 0x1);
        }
        *(unsigned int *)(((0xC2BDEC0 + (t1 << 2)) + 0x0)) = (*(int *)(((0xC2BDDC8 + (t1 << 2)) + 0x0)));
        for (;;) {
            t1 = *(volatile int *)0xA05F7418;
            if (t1 == 0) {
                break;
            }
        }
        FUN_0c06af50();
        FUN_0c068392();
        return 0x1;
    }
    return t0;
}
