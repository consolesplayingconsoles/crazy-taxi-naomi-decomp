/* Straight-line functions with calls and guards (batch gen_bh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c067ba0(int, int, int, int, int);
int FUN_0c06dd80(int, int, int);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_st_ext(float (*)[4]);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int, int, int);
int nlCalcVector(int, int);
int nlCopyMatrix(int, int);
int nlLoadMatrix8(int);
int nlMatrixMode(int);
int nlPrintInitFontTexture(void);
int nlTransposeMatrix(void);
int nlVoidUnitVector(int);
int nlInitPrint(void);
int FUN_0c070824(int a4, int a5, int a6, int a7);
int nlPushMatrix(int a4);
int FUN_0c068bec(int a4, int a5, int a6, int a7);
int FUN_0c065a80(void);
int FUN_0c06dcf0(int a4);
int nlChgObjectPolyAttrOff(int a4);
int nlGetPushedMatrix(int a4);

int nlInitPrint(void)
{
    int stk[1];
    register int t1;
    register int t4;
    register float u6;

    (((struct o4_uint *)0xC2A9918)->v) = 0x0;
    (((struct o8_uint *)0xC2A9918)->v) = 0x0;
    (((struct o14_uint *)0xC2A9918)->v) = 0x0;
    (((struct o4_uint *)0xC2A9960)->v) = 0xFFFFFFFF;
    (((struct o0_ushort *)0xC2A9960)->v) = 0x8;
    (((struct oC_uint *)0xC2A9918)->v) = 0x8;
    (((struct o10_uint *)0xC2A9918)->v) = 0x8;
    (((struct o0_uint *)0xC2A9918)->v) = 0x0;
    (((struct o8_float *)0xC2A9960)->v) = 0.0f;
    (((struct oC_float *)0xC2A9960)->v) = 1.0f;
    (((struct o10_float *)0xC2A9960)->v) = (*(float *)0xC061DF8);
    t1 = 0x0;
    for (;;) {
        t4 = (t1 << 1);
        u6 = (float)t1;
        t1 = (t1 + 0x1);
        *(float *)(((int)stk + 0)) = (u6 * ((((struct o10_float *)0xC2A9960)->v)));
        *(unsigned short *)(((t4 + 0xC2A99B4) + 0x0)) = (*(short *)((((int)stk + 0) + 0x2)));
        if ((int)t1 >= (int)0x101) {
            break;
        }
    }
    kmCreateTextureSurface(0xC2A998C, 0x8, 0x400, 0x902);
    kmLoadTexture(0xC2A998C, (*(int *)0xC1AF98C), 0x0, 0x0);
    return (nlPrintInitFontTexture());
}

int FUN_0c070824(int a4, int a5, int a6, int a7)
{
    register int t8;
    register int t7;
    register int t9;

    *(volatile unsigned int *)0xA05F7004 = 0xFFF8;
    *(volatile unsigned int *)0xA05F7000 = (unsigned short)((*(int *)0xC2BE218) | 0x4001);
    *(volatile unsigned int *)0xA05F7008 = ((unsigned int)(0x1FFFF & a4) >> 1);
    *(volatile unsigned int *)0xA05F7004 = 0xFFFA;
    *(volatile unsigned int *)0xA05F7000 = (unsigned short)((*(int *)0xC2BE218) | 0x4001);
    *(volatile unsigned int *)0xA05F7008 = ((unsigned int)((unsigned int)(a4 & 0xFFFF0000) >> 16) >> 1);
    *(volatile unsigned int *)0xA05F7004 = 0xFFFC;
    *(volatile unsigned int *)0xA05F7000 = (unsigned short)((*(int *)0xC2BE218) | 0x4001);
    *(volatile unsigned int *)0xA05F7008 = (unsigned short)a7;
    *(volatile unsigned int *)0xA05F7004 = 0xFFFE;
    *(volatile unsigned int *)0xA05F7000 = (unsigned short)((*(int *)0xC2BE218) | 0x4001);
    if ((unsigned int)0x0 < (unsigned int)((unsigned int)a6 >> 1)) {
        t7 = 0x0;
        t8 = a5;
        for (;;) {
            t9 = *(volatile int *)0xA05F7008;
            *(unsigned char *)((t8 + 0x0)) = ((int)(unsigned short)t9 >> 8);
            t7 = (t7 + 0x1);
            t8 = (t8 + 0x1);
            *(unsigned char *)((t8 + 0x0)) = (unsigned short)t9;
            t8 = (t8 + 0x1);
            if ((unsigned int)t7 >= (unsigned int)((unsigned int)a6 >> 1)) {
                break;
            }
        }
    }
    return 0xC2BE218;
}

int nlPushMatrix(int a4)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u3;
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
    register float u16;
    register float u17;
    float u2[16];
    float u4[16];
    float u21[16];
    float u38[16];

    t0 = (((struct o8_int *)0xC2ADA3C)->v);
    t1 = (((struct o0_int *)0xC2ADA3C)->v);
    _builtin_st_ext((float (*)[4])u2);
    *(float *)((((t0 + 0x40) - 0x8) + 0x0)) = u2[14];
    *(float *)(((((t0 + 0x40) - 0x8) + 0x0) + 4)) = u2[15];
    *(float *)(((((t0 + 0x40) - 0x8) - 0x8) + 0x0)) = u2[12];
    *(float *)((((((t0 + 0x40) - 0x8) - 0x8) + 0x0) + 4)) = u2[13];
    *(float *)((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) + 0x0)) = u2[10];
    *(float *)(((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u2[11];
    *(float *)(((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u2[8];
    *(float *)((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u2[9];
    *(float *)((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u2[6];
    *(float *)(((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u2[7];
    *(float *)(((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u2[4];
    *(float *)((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u2[5];
    *(float *)((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u2[2];
    *(float *)(((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u2[3];
    *(float *)(((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = u2[0];
    *(float *)((((((((((((t0 + 0x40) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u2[1];
    (((struct o8_uint *)0xC2ADA3C)->v) = (t0 + 0x40);
    
    (((struct o0_ushort *)0xC2ADA3C)->v) = ((short)t1 + 0x1);
    if (a4 == 0) {
        _builtin_st_ext((float (*)[4])u4);
        u4[0] = u2[0];
        u4[1] = u2[1];
        u4[2] = u2[2];
        u4[3] = u2[3];
        u4[4] = u2[4];
        u4[5] = u2[5];
        u4[6] = u2[6];
        u4[7] = u2[7];
        u4[8] = u2[8];
        u4[9] = u2[9];
        u4[10] = u2[10];
        u4[11] = u2[11];
        u4[12] = u2[12];
        u4[13] = u2[13];
        u4[14] = u2[14];
        u4[15] = u2[15];
        _builtin_ld_ext((float (*)[4])u4);
        return ((((int)(short)((((unsigned int)t1) << 16) | (((unsigned int)t1) >> 16)) > (int)(short)t1)) ? 1 : 0);
    }
    _builtin_prefetch((void *)a4);
    if ((a4 & 0x4) != 0) {
        u0 = *(float *)((a4 + 0x0));
        u1 = (((struct o4_float *)(a4))->v);
        u3 = (((struct o4_float *)((a4 + 0x4)))->v);
        u5 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
        u6 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
        u7 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u8 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u9 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u10 = (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u11 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u12 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u13 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u14 = (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u15 = (((struct o4_float *)(((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u16 = (((struct o4_float *)((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        u17 = (((struct o4_float *)(((((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
        _builtin_st_ext((float (*)[4])u21);
        u21[0] = u0;
        u21[1] = u1;
        u21[2] = u3;
        u21[3] = u5;
        u21[4] = u6;
        u21[5] = u7;
        u21[6] = u8;
        u21[7] = u9;
        u21[8] = u10;
        u21[9] = u11;
        u21[10] = u12;
        u21[11] = u13;
        u21[12] = u14;
        u21[13] = u15;
        u21[14] = u16;
        u21[15] = u17;
        _builtin_ld_ext((float (*)[4])u21);
        return ((((int)(short)((((unsigned int)t1) << 16) | (((unsigned int)t1) >> 16)) > (int)(short)t1)) ? 1 : 0);
    }
    u0 = *(float *)((a4 + 0x0));
    u1 = *(float *)(((a4 + 0x0) + 4));
    u3 = (((struct o8_float *)(a4))->v);
    u5 = *(float *)((((a4 + 0x8) + 0x0) + 4));
    u6 = (((struct o8_float *)((a4 + 0x8)))->v);
    u7 = *(float *)(((((a4 + 0x8) + 0x8) + 0x0) + 4));
    u8 = (((struct o8_float *)(((a4 + 0x8) + 0x8)))->v);
    u9 = *(float *)((((((a4 + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u10 = (((struct o8_float *)((((a4 + 0x8) + 0x8) + 0x8)))->v);
    u11 = *(float *)(((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u12 = (((struct o8_float *)(((((a4 + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u13 = *(float *)((((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u14 = (((struct o8_float *)((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u15 = *(float *)(((((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u16 = (((struct o8_float *)(((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u17 = *(float *)((((((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    _builtin_st_ext((float (*)[4])u38);
    u38[0] = u0;
    u38[1] = u1;
    u38[2] = u3;
    u38[3] = u5;
    u38[4] = u6;
    u38[5] = u7;
    u38[6] = u8;
    u38[7] = u9;
    u38[8] = u10;
    u38[9] = u11;
    u38[10] = u12;
    u38[11] = u13;
    u38[12] = u14;
    u38[13] = u15;
    u38[14] = u16;
    u38[15] = u17;
    _builtin_ld_ext((float (*)[4])u38);
    return ((((int)(short)((((unsigned int)t1) << 16) | (((unsigned int)t1) >> 16)) > (int)(short)t1)) ? 1 : 0);
}

int FUN_0c068bec(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (((int)a6 >= 0) && ((int)a6 <= (int)0xC)) {
        (((struct o0_uchar *)0xC2BDBB8)->v) = 0x13;
        (((struct o1_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3F);
        (((struct o2_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3C);
        (((struct o3_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3D);
        (((struct o4_uchar *)0xC2BDBB8)->v) = (*(signed char *)0xC2BBD3E);
        (((struct o5_uchar *)0xC2BDBB8)->v) = a4;
        (((struct o6_uchar *)0xC2BDBB8)->v) = a5;
        (((struct o7_uchar *)0xC2BDBB8)->v) = a6;
        if ((int)a6 > 0) {
            t0 = 0x0;
            t1 = 0xC2BDBC0;
            t2 = a7;
            for (;;) {
                t3 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x1);
                *(unsigned char *)((t1 + 0x0)) = t3;
                t1 = (t1 + 0x1);
                if ((int)t0 >= (int)a6) {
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
    return 0xFFFFFFFF;
}

int FUN_0c065a80(void)
{
    nlMatrixMode(0x2);
    nlTransposeMatrix();
    (((struct o0_float *)0xC2AD9A8)->v) = 0.0f;
    (((struct o4_float *)0xC2AD9A8)->v) = 0.0f;
    (((struct o8_float *)0xC2AD9A8)->v) = 1.0f;
    nlCalcVector(0xC2AD9A8, 0xC2AD9A8);
    nlTransposeMatrix();
    nlMatrixMode(0x1);
    nlTransposeMatrix();
    nlCalcVector(0xC1AFA08, 0xC2AD9B8);
    (((struct o0_float *)0xC2AD9A8)->v) = (((((struct o0_float *)0xC2AD9A8)->v)) + ((((struct o0_float *)0xC1AFA08)->v)));
    (((struct o4_float *)0xC2AD9A8)->v) = (((((struct o4_float *)0xC2AD9A8)->v)) + ((((struct o4_float *)0xC1AFA08)->v)));
    (((struct o8_float *)0xC2AD9A8)->v) = (((((struct o8_float *)0xC2AD9A8)->v)) + ((((struct o8_float *)0xC1AFA08)->v)));
    nlCalcVector(0xC2AD9A8, 0xC2AD9A8);
    nlVoidUnitVector(0xC2AD9A8);
    return (nlTransposeMatrix());
}

int FUN_0c06dcf0(int a4)
{
    register int t2;
    register int t3;
    register int t0;
    register int t1;
    register int t7;
    register int t9;
    register int t15;

    t2 = a4;
    t3 = a4;
    for (;;) {
        if ((*(int *)((t3 + 0x4))) != 0) {
            t2 = (*(int *)((t3 + 0x4)));
            t0 = (FUN_0c06dd80(t2, 0xC0, 0x80));
            if (t0 != 0) {
                break;
            }
        } else {
            t7 = t1;
            t9 = t2;
        }
        t1 = t7;
        t2 = t9;
        if ((*(int *)((t3 + 0x2C))) != 0) {
            t2 = (*(int *)((t3 + 0x2C)));
            t0 = (((int (*)(int))(FUN_0c06dcf0))(t2));
        } else {
            t15 = t2;
        }
        t1 = (*(int *)((t3 + 0x30)));
        t2 = t15;
        if (t1 != 0) {
            t3 = (*(int *)((t3 + 0x30)));
            continue;
        }
        return t0;
    }
    for (;;) {
    }
}

int nlChgObjectPolyAttrOff(int a4)
{
    register int t2;
    register int t3;
    register int t1;
    register int t0;
    register int t9;
    register int t16;

    t2 = a4;
    t3 = a4;
    for (;;) {
        if ((*(int *)((t3 + 0x4))) != 0) {
            t2 = (*(int *)((t3 + 0x4)));
            t0 = (FUN_0c06dd80(t2, 0xC0, 0x0));
        } else {
            t9 = t2;
        }
        t1 = (*(int *)((t3 + 0x2C)));
        t2 = t9;
        if (t1 != 0) {
            t2 = (*(int *)((t3 + 0x2C)));
            t0 = (((int (*)(int))(nlChgObjectPolyAttrOff))(t2));
        } else {
            t16 = t2;
        }
        t1 = (*(int *)((t3 + 0x30)));
        t2 = t16;
        if (t1 != 0) {
            t3 = (*(int *)((t3 + 0x30)));
            continue;
        }
        break;
    }
    return t0;
}

int nlGetPushedMatrix(int a4)
{
    register int t0;

    t0 = *(int *)0xC2ADA44;
    if (a4 == 0) {
        return nlLoadMatrix8((t0 - 64));
    }
    return nlCopyMatrix(a4, (t0 - 64));
}
