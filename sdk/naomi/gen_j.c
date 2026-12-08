/* Straight-line functions with calls and guards (batch gen_j): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_ushort { unsigned short v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int FUN_0c066ae0(int, int);
int FUN_0c066bd0(int, int);
int FUN_0c067ac8(int, int);
int FUN_0c068374(int, int);
int FUN_0c070ea0(int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);
int nlCalcPoint(int, int);
int nlCalcVector(int, int);
int nlGetMatrix(int);
int nlLoadMatrix(int);
float nlScalor(int);
float nlTan(int);
float math_cot_angle16(int a4);
float nlMultiMatrixRevOrder(int a4);
int nlPopMatrix(int a4);
int FUN_0c0687be(int a4);
int nlMvLoadFlatMatrix(void);
float FUN_0c9dfce0(int a4);
int nlaROMTypeSet(int a4, int a5);
float nlScaleUnitVector(int a4, int a5, float f4);
int FUN_0c0683cc(void);
float FUN_0c091f60(int a4);
int FUN_0c068392(void);
int FUN_0c0667d0(int a4, float f4);
int FUN_0c0672c0(int a4);
void FUN_0c06a732(void);
int FUN_0c06a946(void);
int FUN_0c06af94(void);
int FUN_0c062d80(int a4, int a5, int a6);
int FUN_0c062de0(int a4, int a5, int a6);
int FUN_0c066c90(int a4, int a5);
int FUN_0c066b90(int a4, int a5);
int FUN_0c06888e(int a4);
int FUN_0c068a8c(int a4);
int FUN_0c06bfa0(int a4, int a5);
float nlLineClipPoint(int a4, int a5, int a6);
int nl_set_virtual_screen(float f4, float f5);
int nlObjPutVtxBufScan(int a4, int a5, int a6, int a7);
int FUN_0c067ed2(int a4);
void FUN_0c06a6d2(void);
void FUN_0c067980(void);
int FUN_0c068a5e(int a4);
void FUN_0c06a3b8(void);
void FUN_0c06a704(void);

float math_cot_angle16(int a4)
{
    register float t0;

    if ((unsigned short)a4 != 0) {
        if ((unsigned short)a4 != 0x4000) {
            if ((unsigned short)a4 == 0x8000) {
                return 3.40282347e+38f;
            }
            if ((unsigned short)a4 == 0xC000) {
                return 0.0f;
            }
            t0 = nlTan((unsigned short)a4);
            return (1.0f / t0);
        }
        return 0.0f;
    }
    return 3.40282347e+38f;
}

float nlMultiMatrixRevOrder(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u13;
    register float u14;
    register float u15;
    float u16[16];
    float u17[4];
    float u18[16];
    float u19[16];
    float u20[4];
    float u21[16];
    float u22[4];
    float u23[16];
    float u24[4];
    float u25[16];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    u4 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)(((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)(((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u16[0] = u0;
    u16[1] = u1;
    u16[2] = u2;
    u16[3] = u3;
    u16[4] = u4;
    u16[5] = u5;
    u16[6] = u6;
    u16[7] = u7;
    u16[8] = u8;
    u16[9] = u9;
    u16[10] = u10;
    u16[11] = u11;
    u16[12] = u12;
    u16[13] = u13;
    u16[14] = u14;
    u16[15] = u15;
    _builtin_st_ext((float (*)[4])u18);
    u17[0] = u18[0];
    u17[1] = u18[1];
    u17[2] = u18[2];
    u17[3] = u18[3];
    _builtin_ld_ext((float (*)[4])u16);
    _builtin_ftrv(u17, u17);
    u19[0] = u0;
    u19[1] = u1;
    u19[2] = u2;
    u19[3] = u3;
    u19[4] = u4;
    u19[5] = u5;
    u19[6] = u6;
    u19[7] = u7;
    u19[8] = u8;
    u19[9] = u9;
    u19[10] = u10;
    u19[11] = u11;
    u19[12] = u12;
    u19[13] = u13;
    u19[14] = u14;
    u19[15] = u15;
    u20[0] = u18[4];
    u20[1] = u18[5];
    u20[2] = u18[6];
    u20[3] = u18[7];
    _builtin_ld_ext((float (*)[4])u19);
    _builtin_ftrv(u20, u20);
    u21[0] = u0;
    u21[1] = u1;
    u21[2] = u2;
    u21[3] = u3;
    u21[4] = u4;
    u21[5] = u5;
    u21[6] = u6;
    u21[7] = u7;
    u21[8] = u8;
    u21[9] = u9;
    u21[10] = u10;
    u21[11] = u11;
    u21[12] = u12;
    u21[13] = u13;
    u21[14] = u14;
    u21[15] = u15;
    u22[0] = u18[8];
    u22[1] = u18[9];
    u22[2] = u18[10];
    u22[3] = u18[11];
    _builtin_ld_ext((float (*)[4])u21);
    _builtin_ftrv(u22, u22);
    u23[0] = u0;
    u23[1] = u1;
    u23[2] = u2;
    u23[3] = u3;
    u23[4] = u4;
    u23[5] = u5;
    u23[6] = u6;
    u23[7] = u7;
    u23[8] = u8;
    u23[9] = u9;
    u23[10] = u10;
    u23[11] = u11;
    u23[12] = u12;
    u23[13] = u13;
    u23[14] = u14;
    u23[15] = u15;
    u24[0] = u18[12];
    u24[1] = u18[13];
    u24[2] = u18[14];
    u24[3] = u18[15];
    _builtin_ld_ext((float (*)[4])u23);
    _builtin_ftrv(u24, u24);
    _builtin_st_ext((float (*)[4])u25);
    u25[0] = u17[0];
    u25[1] = u17[1];
    u25[2] = u17[2];
    u25[3] = u17[3];
    u25[4] = u20[0];
    u25[5] = u20[1];
    u25[6] = u20[2];
    u25[7] = u20[3];
    u25[8] = u22[0];
    u25[9] = u22[1];
    u25[10] = u22[2];
    u25[11] = u22[3];
    u25[12] = u24[0];
    u25[13] = u24[1];
    u25[14] = u24[2];
    u25[15] = u24[3];
    _builtin_ld_ext((float (*)[4])u25);
    return u0;
}

int nlPopMatrix(int a4)
{
    register int t4;
    register int t6;
    register int t0;
    register int t2;
    register int t3;
    float u10[16];

    t0 = a4;
    if ((int)a4 <= 0) {
        t0 = 0x1;
    }
    t2 = (((struct o0_short *)0xC2ADA3C)->v);
    t3 = (((struct o2_short *)0xC2ADA3C)->v);
    t4 = (t2 - t0);
    if ((int)t2 < (int)t0) {
        t4 = 0x0;
    }
    t6 = (((struct o4_int *)0xC2ADA3C)->v);
    (((struct o0_ushort *)0xC2ADA3C)->v) = t4;
    if ((int)t4 < (int)t3) {
        (((struct o8_uint *)0xC2ADA3C)->v) = (t6 + ((unsigned int)(t4 << 8) >> 2));
    }
    u10[0] = (*(float *)(((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x0)));
    u10[1] = (*(float *)((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x0) + 4)));
    u10[2] = ((((struct o8_float *)((t6 + ((unsigned int)(t4 << 8) >> 2))))->v));
    u10[3] = (*(float *)(((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x0) + 4)));
    u10[4] = ((((struct o8_float *)(((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8)))->v));
    u10[5] = (*(float *)((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x0) + 4)));
    u10[6] = ((((struct o8_float *)((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8)))->v));
    u10[7] = (*(float *)(((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u10[8] = ((((struct o8_float *)(((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8)))->v));
    u10[9] = (*(float *)((((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u10[10] = ((((struct o8_float *)((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u10[11] = (*(float *)(((((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u10[12] = ((((struct o8_float *)(((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u10[13] = (*(float *)((((((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    u10[14] = ((((struct o8_float *)((((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v));
    u10[15] = (*(float *)(((((((((((t6 + ((unsigned int)(t4 << 8) >> 2)) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4)));
    _builtin_ld_ext((float (*)[4])u10);
    return ((((int)t2 >= (int)t0)) ? 1 : 0);
}

int FUN_0c0687be(int a4)
{
    register int t0;

    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a4 + 0x4)) = (t0 + 0x1);
    if ((*(signed char *)(((t0 + 0x1) + 0x0))) != 0) {
        for (;;) {
            t0 = *(int *)((a4 + 0x4));
            *(unsigned int *)((a4 + 0x4)) = (t0 + 0x1);
            if ((*(signed char *)(((t0 + 0x1) + 0x0))) == 0) {
                break;
            }
        }
    }
    return 0x1;
}

int nlMvLoadFlatMatrix(void)
{
    int stk[16];

    nlGetMatrix(((int)stk + 0));
    (((struct o8_float *)(((int)stk + 0)))->v) = ((((struct oC_float *)(((int)stk + 0)))->v));
    (((struct o18_float *)(((int)stk + 0)))->v) = ((((struct o1C_float *)(((int)stk + 0)))->v));
    (((struct o28_float *)(((int)stk + 0)))->v) = ((((struct o2C_float *)(((int)stk + 0)))->v));
    (((struct o38_float *)(((int)stk + 0)))->v) = ((((struct o3C_float *)(((int)stk + 0)))->v));
    return (nlLoadMatrix(((int)stk + 0)));
}

float FUN_0c9dfce0(int a4)
{
    register int t0;
    register float u2;
    register int t1;

    t0 = *(short *)(((a4 + 0x4) + 0x0));
    t1 = *(short *)((((a4 + 0x4) + 0x2) + 0x0));
    *(unsigned int *)(((int)_builtin_get_gbr() + 96)) = ((((unsigned int)t0) << 16) | (((unsigned int)((((unsigned int)t0) << 16) | (((unsigned int)t0) >> 16))) >> 16));
    u2 = *(float *)0xC0920A8;
    (((struct oC_float *)0xC1FDE60)->v) = ((float)(unsigned char)t0 * u2);
    (((struct o8_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t0 >> 8) * u2);
    (((struct o4_float *)0xC1FDE60)->v) = ((float)(unsigned char)t1 * u2);
    (((struct o0_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t1 >> 8) * u2);
    return ((float)(unsigned char)t0 * u2);
}

int nlaROMTypeSet(int a4, int a5)
{
    if (a4 != 0) {
        if (a4 != 1) {
            return 0x0;
        }
        *(unsigned int *)0xC2BDD04 = 0x2000;
    } else {
        *(unsigned int *)0xC2BDD04 = 0x0;
    }
    if (a5 != 0) {
        if (a5 == 1) {
            *(unsigned int *)0xC2BDD04 = ((*(int *)0xC2BDD04) | 0x1000);
        } else {
            return 0x0;
        }
    }
    *(volatile unsigned int *)0xA05F7000 = (*(int *)0xC2BDD04);
    return 0x1;
}

float nlScaleUnitVector(int a4, int a5, float f4)
{
    register float t0;

    t0 = nlScalor(a5);
    *(float *)((a4 + 0x0)) = ((*(float *)((a5 + 0x0))) * (f4 / t0));
    (((struct o4_float *)(a4))->v) = (((((struct o4_float *)(a5))->v)) * (f4 / t0));
    (((struct o8_float *)(a4))->v) = (((((struct o8_float *)(a5))->v)) * (f4 / t0));
    return t0;
}

int FUN_0c0683cc(void)
{
    register int t0;
    register int t2;

    t0 = (((struct o4_int *)0xC2BCD58)->v);
    t2 = (((struct o8_int *)0xC2BCD58)->v);
    *(unsigned int *)((t2 + 0x0)) = (unsigned short)(FUN_0c067ac8((t0 + 0x8), ((-((t0 + 0x8) - ((((struct o0_int *)0xC2BCD58)->v)))) + 0xF8)));
    return FUN_0c068374(t2, t0);
}

float FUN_0c091f60(int a4)
{
    register float u0;
    register int t4;
    register float u6;
    register float u1;
    register int t5;
    register float u7;
    register float u8;

    u0 = *(float *)0xC0920A8;
    u1 = (((struct o0_float *)0xC2ADD38)->v);
    t4 = *(short *)(((a4 + 0x4) + 0x0));
    t5 = *(short *)((((a4 + 0x4) + 0x2) + 0x0));
    u6 = (((((struct o8_float *)0xC2ADD38)->v)) * u0);
    u7 = (((((struct o4_float *)0xC2ADD38)->v)) * u0);
    (((struct o8_float *)0xC1FDE74)->v) = ((float)(unsigned char)t4 * u6);
    u8 = (u1 * u0);
    (((struct o4_float *)0xC1FDE74)->v) = ((float)(unsigned char)((unsigned int)t4 >> 8) * u7);
    (((struct o0_float *)0xC1FDE74)->v) = ((float)(unsigned char)t5 * u8);
    return ((float)(unsigned char)t4 * u6);
}

int FUN_0c068392(void)
{
    register int t1;
    register int t0;

    t0 = (((struct o8_int *)0xC2BCD58)->v);
    t1 = (((struct o4_int *)0xC2BCD58)->v);
    *(unsigned int *)((t1 + 0x0)) = (unsigned short)(FUN_0c067ac8((t1 + 0x8), ((-((t1 + 0x8) - ((((struct o0_int *)0xC2BCD58)->v)))) + 0xF8)));
    return FUN_0c068374(t1, t0);
}

int FUN_0c0667d0(int a4, float f4)
{
    register int t2;
    register int t3;

    (((struct o2C_float *)((a4 + 0x18)))->v) = f4;
    *(unsigned int *)(((a4 + 0x18) + 0x8)) = ((*(int *)(((a4 + 0x18) + 0x8))) & 0xFFEFFFFF);
    if (1.0f > f4) {
        *(unsigned int *)(((a4 + 0x18) + 0x0)) = ((*(int *)(((a4 + 0x18) + 0x0))) | 0x2000000);
        t2 = *(int *)(((a4 + 0x18) + 0x8));
        *(unsigned int *)(((a4 + 0x18) + 0x8)) = (((((t2 & 0x1FFFFFFF) | 0x80000000) | 0x14000000) | 0xC0) | 0x100000);
        return (((((t2 & 0x1FFFFFFF) | 0x80000000) | 0x14000000) | 0xC0) | 0x100000);
    }
    return t3;
}

int FUN_0c0672c0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t3;

    if (a4 != 0) {
        t0 = *(int *)((a4 + 0x4));
        t1 = *(int *)((a4 + 0x0));
        if (t0 != 0) {
            t2 = a4;
            t3 = t0;
            t0 = t1;
            for (;;) {
                t4 = *(short *)0xC1FDEC4;
                t1 = t4;
                if ((int)(*(int *)((t0 + 0x0))) < (int)t4) {
                    t2 = (*(int *)((t0 + 0x0)));
                    t1 = (FUN_0c070ea0(t2));
                } else {
                    t4 = t2;
                }
                t3 = (t3 - 0x1);
                t2 = t4;
                t0 = (t0 + 0xC);
                if (t3 == 0) {
                    break;
                }
            }
            t0 = t1;
        }
        return t0;
    }
    return t1;
}

void FUN_0c06a732(void)
{
    register int t1;
    register int t0;
    register int t3;
    register int t2;
    register int t4;

    t0 = 0xC2BDD4C;
    t1 = ((((struct o8_int *)0xC2BDD44)->v));
    t2 = 0xC2BCDC0;
    t3 = ((((struct o0_int *)0xC2BDD44)->v));
    for (;;) {
        t4 = t1 == 0;
        t1 = (t1 - 1);
        if (t4) {
            break;
        }
        t0 = (*(signed char *)((t3 + 0x0)));
        t3 = (t3 + 0x1);
        *(unsigned char *)((t2 + 0x0)) = t0;
        t2 = (t2 + 0x1);
    }
    t1 = (((struct o8_int *)0xC2BDD44)->v);
    t2 = t0;
    t0 = ((((struct o0_int *)0xC2BDD44)->v));
    t3 = t1;
    t4 = ((0xC2BCD94 + t1) + 0x2C);
    for (;;) {
        t1 = t3 == 0;
        t3 = (t3 - 1);
        if (t1) {
            break;
        }
        t2 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t4 + 0x0)) = t2;
        t4 = (t4 + 0x1);
    }
}

int FUN_0c06a946(void)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register int t4;

    *(unsigned int *)0xC2BDD50 = 0xAC018000;
    t0 = 0xA0060000;
    t1 = 0x0;
    for (;;) {
        t2 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        if ((t2 & 0xFFF0000) == 0xC010000) {
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)0x8) {
                break;
            }
            continue;
        }
        return 0xC010000;
    }
    t0 = 0xAC018000;
    t1 = 0x1C00;
    t2 = 0xAC018000;
    t3 = 0xA0060000;
    for (;;) {
        t4 = t1 == 0;
        t1 = (t1 - 1);
        if (t4) {
            break;
        }
        t0 = (*(int *)((t3 + 0x0)));
        t3 = (t3 + 0x4);
        *(unsigned int *)((t2 + 0x0)) = t0;
        t2 = (t2 + 0x4);
    }
    return 0xC010000;
}

int FUN_0c06af94(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    *(unsigned int *)0xC2BDD58 = 0x0;
    t0 = 0x0;
    t1 = 0xC1B0044;
    t2 = 0xA01FFD00;
    for (;;) {
        t4 = (int)((int)t0 % (int)0x8);
        if (((*(signed char *)((t1 + 0x0))) - t4) == (*(signed char *)((t2 + 0x0)))) {
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x1);
            if ((int)t0 >= (int)0x70) {
                break;
            }
            continue;
        }
        return t4;
    }
    *(unsigned int *)0xC2BDD58 = 0x1;
    return t4;
}

int FUN_0c062d80(int a4, int a5, int a6)
{
    int stk[3];
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    for (;;) {
        t1 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 8)) = (t1 - 1);
        if ((int)(t1 - 1) < 0) {
            break;
        }
        t2 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t2 + 0xC);
        t3 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = (t3 + 0xC);
        t0 = (nlCalcPoint(((t3 + 0xC) - 12), ((t2 + 0xC) - 12)));
    }
    return t0;
}

int FUN_0c062de0(int a4, int a5, int a6)
{
    int stk[3];
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    for (;;) {
        t1 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 8)) = (t1 - 1);
        if ((int)(t1 - 1) < 0) {
            break;
        }
        t2 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t2 + 0xC);
        t3 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = (t3 + 0xC);
        t0 = (nlCalcVector(((t3 + 0xC) - 12), ((t2 + 0xC) - 12)));
    }
    return t0;
}

int FUN_0c066c90(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = a4;
    for (;;) {
        if ((*(int *)((t2 + 0x4))) != 0) {
            t1 = a5;
            t0 = (*(int *)((t2 + 0x4)));
            t3 = (FUN_0c066bd0(t0, t1));
        } else {
            t4 = t0;
            t5 = t1;
        }
        t6 = (*(int *)((t2 + 0x2C)));
        t0 = t4;
        t1 = t5;
        if (t6 != 0) {
            t1 = a5;
            t0 = (*(int *)((t2 + 0x2C)));
            t3 = (((int (*)(int, int))(FUN_0c066c90))(t0, t1));
        } else {
            t4 = t0;
            t5 = t1;
        }
        t6 = (*(int *)((t2 + 0x30)));
        t0 = t4;
        t1 = t5;
        if (t6 != 0) {
            t0 = a5;
            t2 = (*(int *)((t2 + 0x30)));
            continue;
        }
        break;
    }
    return t3;
}

int FUN_0c066b90(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = a4;
    for (;;) {
        if ((*(int *)((t2 + 0x4))) != 0) {
            t1 = a5;
            t0 = (*(int *)((t2 + 0x4)));
            t3 = (FUN_0c066ae0(t0, t1));
        } else {
            t4 = t0;
            t5 = t1;
        }
        t6 = (*(int *)((t2 + 0x2C)));
        t0 = t4;
        t1 = t5;
        if (t6 != 0) {
            t1 = a5;
            t0 = (*(int *)((t2 + 0x2C)));
            t3 = (((int (*)(int, int))(FUN_0c066b90))(t0, t1));
        } else {
            t4 = t0;
            t5 = t1;
        }
        t6 = (*(int *)((t2 + 0x30)));
        t0 = t4;
        t1 = t5;
        if (t6 != 0) {
            t0 = a5;
            t2 = (*(int *)((t2 + 0x30)));
            continue;
        }
        break;
    }
    return t3;
}

int FUN_0c06888e(int a4)
{
    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + 0x1);
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    return 0x1;
}

int FUN_0c068a8c(int a4)
{
    register int t6;

    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    t6 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a4 + 0x4)) = (t6 + 0x1);
    *(unsigned int *)((a4 + 0x4)) = ((t6 + 0x1) + ((unsigned char)(*(signed char *)(((t6 + 0x1) + 0x0))) << 1));
    return 0x1;
}

int FUN_0c06bfa0(int a4, int a5)
{
    if ((int)a4 > (int)0xC) {
        return 0x0;
    }
    *(unsigned int *)((a5 + 0x0)) = (((unsigned int)(unsigned short)(*(short *)(((0xFFD00004 + (*(signed char *)((((a4 << 2) + 0xC1B0158) + 0x0)))) + 0x0))) << (int)(-(*(signed char *)((((a4 << 2) + 0xC1B0158) + 0x1))))) & 0xF);
    return 0x1;
}

float nlLineClipPoint(int a4, int a5, int a6)
{
    register float u5;
    register float u0;
    register float u3;
    register float u1;
    register float u2;
    register float u4;

    u0 = (((struct o8_float *)(a4))->v);
    u1 = *(float *)0xC1FDEDC;
    u2 = (((struct o8_float *)(a5))->v);
    (((struct o8_float *)(a6))->v) = u1;
    u3 = *(float *)((a4 + 0x0));
    u4 = ((*(float *)((a5 + 0x0))) - u3);
    u5 = u3;
    u5 = u5 + (((u1 - u0) / (u2 - u0))) * u4;
    *(float *)((a6 + 0x0)) = u5;
    u3 = (((struct o4_float *)(a4))->v);
    u4 = (((((struct o4_float *)(a5))->v)) - u3);
    u5 = u3;
    u5 = u5 + (((u1 - u0) / (u2 - u0))) * u4;
    (((struct o4_float *)(a6))->v) = u5;
    return ((u1 - u0) / (u2 - u0));
}

int nl_set_virtual_screen(float f4, float f5)
{
    int stk[2];

    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    *(float *)(((int)stk + 0)) = f5;
    (((struct o0_float *)0xC2BE0B4)->v) = (1.0f / (*(float *)(((int)stk + 4))));
    (((struct o4_float *)0xC2BE0B4)->v) = (1.0f / (*(float *)(((int)stk + 0))));
    (((struct o8_float *)0xC2BE0B4)->v) = (*(float *)(((int)stk + 4)));
    (((struct oC_float *)0xC2BE0B4)->v) = (*(float *)(((int)stk + 0)));
    return 0x4;
}

int nlObjPutVtxBufScan(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)(((*(int *)0xC1FEFBC) + 0x0))) - ((((struct o0_int *)0xC2A9628)->v)));
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)(((*(int *)0xC1FEFBC) + 0x4))) - ((((struct o4_int *)0xC2A9628)->v)));
    *(unsigned int *)((a6 + 0x0)) = ((*(int *)(((*(int *)0xC1FEFBC) + 0x8))) - ((((struct o8_int *)0xC2A9628)->v)));
    *(unsigned int *)((a7 + 0x0)) = ((*(int *)(((*(int *)0xC1FEFBC) + 0xC))) - ((((struct oC_int *)0xC2A9628)->v)));
    return 0xC1FEFBC;
}

int FUN_0c067ed2(int a4)
{
    register int t0;

    for (;;) {
        t0 = *(volatile int *)0xA05F6C18;
        if (t0 == 0) {
            break;
        }
    }
    if (a4 != 0) {
        if (a4 != 1) {
        } else {
            *(volatile unsigned int *)0xA05F6C10 = 0x1;
            *(volatile unsigned int *)0xA05F6C80 = 0x3A980002;
        }
    } else {
        *(volatile unsigned int *)0xA05F6C10 = 0x0;
        *(volatile unsigned int *)0xA05F6C80 = 0x3A980000;
    }
    return a4;
}

void FUN_0c06a6d2(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x4;
    t1 = 0xC2BDD3C;
    t2 = 0xC2BCDB8;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
    }
    t0 = 0x4;
    t1 = 0xC2BDD40;
    t2 = 0xC2BCDBC;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
    }
}

void FUN_0c067980(void)
{
    *(volatile unsigned int *)0xA05F74B8 = 0x8843007F;
    *(volatile unsigned int *)0xA05F7480 = 0x600;
    *(volatile unsigned int *)0xA05F7484 = 0x600;
    *(volatile unsigned int *)0xA05F7488 = 0x200;
    *(volatile unsigned int *)0xA05F748C = 0x200;
    *(volatile unsigned int *)0xA05F7490 = 0x811;
    *(volatile unsigned int *)0xA05F7494 = 0x811;
    *(volatile unsigned int *)0xA05F74A4 = 0x1009;
    *(volatile unsigned int *)0xA05F74A0 = 0x1009;
}

int FUN_0c068a5e(int a4)
{
    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    *(unsigned int *)((a4 + 0x4)) = (((*(int *)((a4 + 0x4))) + 0x1) + 0x3);
    return 0x1;
}

void FUN_0c06a3b8(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x4;
    t1 = 0xC2BDD0C;
    t2 = 0xA02001F8;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
    }
    t0 = 0x4;
    t1 = 0xC2BDD1C;
    t2 = 0xA0200208;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x4);
    }
}

void FUN_0c06a704(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x4;
    t1 = 0xC2BCDB8;
    t2 = 0xC2BDD3C;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
    }
    t0 = 0x4;
    t1 = 0xC2BCDBC;
    t2 = 0xC2BDD40;
    for (;;) {
        t3 = t0 == 0;
        t0 = (t0 - 1);
        if (t3) {
            break;
        }
        t3 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
    }
}
