/* Straight-line functions with calls and guards (batch gen_ah): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
float FUN_0c061b10(int, float);
int FUN_0c062960(int);
int nlSetWindowSize(float, float, float, float);
int FUN_0c06aa80(int);
int FUN_0c071a80(int, int);
int FUN_0c072560(int, int);
int kmSetUserClipping(int, int, int, int, int, int);
int kmChangeDisplayFilterMode(int, int, int, int);
int syChainAddHandler(int, int, int, int);
int FUN_0c08ebde(int);
extern float _builtin_sqrtf(float);
int kmfSetVertexBufferBaseAddress(int, int);
int nlArcTan(float);
int nlFreeTextureAll(void);
int nlGetMatrix(int);
int nlInitMatrixStack(int, int, int);
int nlLoadMatrix(int, int);
int nlMultiPushedMatrix(void);
int nlPopMatrix(int);
int nlSetBackColor(int, int, int);
float nlSinfReduce(int, float);
int snd_send_command(int);
int FUN_0c06abfc(int a4, int a5, int a6);
int FUN_0c0611a0(float f4);
int nlSetDisplayConfig(int a4, int a5, int a6, int a7);
int FUN_0c067e7c(void);
int nlaCheckWaitROMDMA(void);
int nlFreeCommonTextureAll(void);
int nlSysSetVertexBufferBaseAddress(int a4);
int FUN_0c0629f0(void);
int nlSetUserTileClip(int a4, int a5, int a6, int a7, int a8);
int FUN_0c0705c8(int a4, int a5);
int FUN_0c0704ec(int a4, int a5);
int FUN_0c07062c(int a4, int a5);
int FUN_0c065b60(int a4);
int FUN_0c068982(int a4);
int FUN_0c06a2fa(int a4, int a5, int a6, int a7);
int nlMatrixMode(int a4);
int FUN_0c0ed78c(int a4, int a5, int a6, int a7);
float FUN_0c091f00(int a4);
float nlSinf(float f4);
float math_tan_float(float f4);
int FUN_0c06ad80(int a4, int a5, int a6, int a7);
void sys_init(void);
int nlInitMatrix(int a4, int a5);
int FUN_0c06bd20(int a4, int a5);
int FUN_0c06bd70(int a4, int a5);

int FUN_0c06abfc(int a4, int a5, int a6)
{
    *(unsigned int *)((a5 + 0x0)) = a6;
    *(unsigned int *)((a5 + 0xC)) = 0x1;
    if (((unsigned char)(*(signed char *)0xC2BDD5C) & 0x1) == 0) {
        *(unsigned int *)((a5 + 0xC)) = 0x0;
    }
    *(unsigned int *)((a5 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)((a4 + 0x0))) >> 2) >> 2) & 0xF);
    *(unsigned int *)((a5 + 0x8)) = ((unsigned char)(*(signed char *)((a4 + 0x0))) & 0xF);
    (((struct o10_uchar *)(a5))->v) = (*(signed char *)((a4 + 0x1)));
    (((struct o11_uchar *)(a5))->v) = (*(signed char *)((a4 + 0x2)));
    (((struct o12_uchar *)(a5))->v) = (*(signed char *)((a4 + 0x3)));
    (((struct o13_uchar *)(a5))->v) = (*(signed char *)((a4 + 0x4)));
    return (FUN_0c06aa80(a5));
}

int FUN_0c0611a0(float f4)
{
    register float u0;
    register int t1;

    if (_builtin_fabsf(f4) > 1.0f) {
        return 0x0;
    }
    u0 = (f4 * f4);
    if (_builtin_sqrtf((1.0f - u0)) != 0.0f) {
        return nlArcTan((f4 / _builtin_sqrtf((1.0f - u0))));
    }
    t1 = 0xC000;
    if (f4 > 0.0f) {
        return 0x4000;
    }
    return t1;
}

int nlSetDisplayConfig(int a4, int a5, int a6, int a7)
{
    (((struct o0_ushort *)0xC2AD9F0)->v) = 0x0;
    if ((0x80 & a4) != 0) {
        (((struct o0_ushort *)0xC2AD9F0)->v) = 0x1;
    }
    (((struct o2_ushort *)0xC2AD9F0)->v) = 0x0;
    if ((a4 & 0x8000) != 0) {
        (((struct o2_ushort *)0xC2AD9F0)->v) = 0x1;
    }
    kmChangeDisplayFilterMode(((((struct o0_short *)0xC2AD9F0)->v)), ((((struct o2_short *)0xC2AD9F0)->v)), 0x0, a7);
    nlSetBackColor(((((struct o0_int *)0xC1AF820)->v)), ((((struct o4_int *)0xC1AF820)->v)), ((((struct o8_int *)0xC1AF820)->v)));
    return nlSetWindowSize(((((struct o8_float *)0xC2ADCF8)->v)), ((((struct oC_float *)0xC2ADCF8)->v)), ((((struct o0_float *)0xC2ADCF8)->v)), ((((struct o4_float *)0xC2ADCF8)->v)));
}

int FUN_0c067e7c(void)
{
    register int t1;

    (((struct o0_uint *)0xC2BCD40)->v) = 0xC2BBD60;
    (((struct o4_uint *)0xC2BCD40)->v) = 0xC2BC560;
    (((struct o8_uint *)0xC2BCD40)->v) = (((((struct o0_int *)0xC2BCD40)->v)) | 0xA0000000);
    t1 = (((struct o4_int *)0xC2BCD40)->v);
    (((struct oC_uint *)0xC2BCD40)->v) = (0xA0000000 | t1);
    (((struct o10_uint *)0xC2BCD40)->v) = (0xA0000000 | t1);
    *(volatile unsigned int *)0xFFA00020 = 0x0;
    *(volatile unsigned int *)0xFFA0002C = 0x12C1;
    *(volatile unsigned int *)0xA05F6C14 = 0x0;
    *(volatile unsigned int *)0xA05F6C8C = 0x6155407F;
    *(volatile unsigned int *)0xA05F6C80 = 0x3A980000;
    *(volatile unsigned int *)0xA05F6C10 = 0x0;
    *(volatile unsigned int *)0xA05F6C04 = ((((struct o4_int *)0xC2BCD40)->v));
    return 0xA05F6C04;
}

int nlaCheckWaitROMDMA(void)
{
    register int t0;

    t0 = *(volatile int *)0xA05F7418;
    if (t0 != 0) {
        return 0x0;
    }
    *(volatile unsigned int *)0xA05F700C = 0xC000;
    return 0x1;
}

int nlFreeCommonTextureAll(void)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    nlFreeTextureAll();
    t0 = 0xC1AF810;
    if (((((struct o0_int *)0xC1AF810)->v)) != 0) {
        t1 = 0xFFFFFFF8;
        t2 = 0xFFFFFFFF;
        for (;;) {
            if ((int)t2 >= (int)((((struct o0_int *)0xC1AF810)->v))) {
                break;
            }
            t2 = (t2 + 0x1);
            *(unsigned int *)(((((((struct o0_int *)0xC2A94F8)->v)) + t1) + 0x0)) = 0x0;
            t3 = ((((struct o0_int *)0xC2A94F8)->v));
            t3 = (t3 + t1);
            t1 = (t1 + 0x8);
            *(unsigned int *)((t3 + 0x4)) = 0xFFFFFFFF;
        }
        t1 = 0xC1AF810;
        t2 = 0x0;
        t3 = 0x0;
        for (;;) {
            if ((int)t3 >= (int)((((struct o4_int *)0xC1AF810)->v))) {
                break;
            }
            t1 = ((((struct o4_int *)0xC2A94F8)->v));
            t3 = (t3 + 0x1);
            *(unsigned int *)((t2 + t1)) = 0x0;
            t2 = (t2 + 0x4);
        }
        return t1;
    }
    return t0;
}

int nlSysSetVertexBufferBaseAddress(int a4)
{
    register int t0;

    t0 = *(int *)0xC2A95B0;
    if (t0 == 1) {
        *(unsigned int *)0xC2A9564 = (0xA0000000 | a4);
        return t0;
    }
    return kmfSetVertexBufferBaseAddress((0xA0000000 | a4), 0x0);
}

int FUN_0c0629f0(void)
{
    register int t1;
    register int t0;

    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)0xC2ADA1C)) {
            break;
        }
        t0 = (FUN_0c062960(t1));
        t1 = (t1 + 0x1);
    }
    return t0;
}

int nlSetUserTileClip(int a4, int a5, int a6, int a7, int a8)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t0;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t1 = a4;
    t2 = a5;
    t3 = a6;
    t4 = a7;
    t5 = 0x0;
    t6 = a8;
    for (;;) {
        if ((t6 & 0x1) != 0) {
            t1 = 0xC2A9BC0;
            t3 = a4;
            t4 = a5;
            t2 = t5;
            t0 = (kmSetUserClipping(t1, t2, t3, t4, a6, a7));
        } else {
            t9 = t1;
            t10 = t2;
            t11 = t3;
            t12 = t4;
        }
        t5 = (t5 + 0x1);
        t1 = t9;
        t2 = t10;
        t3 = t11;
        t4 = t12;
        t6 = (t6 >> 1);
        if ((int)t5 >= (int)0x5) {
            break;
        }
    }
    return t0;
}

int FUN_0c0705c8(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t3;

    *(unsigned short *)(((((int)stk + 0) + 0x2) + 0x0)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = *(signed char *)(((int)stk + 2));
    t3 = *(short *)((0xC2BE0F8 + (unsigned char)((((t0 << 1) + t0) << 2) << 1)));
    if (t3 != 1) {
        return t3;
    }
    return (snd_send_command((((((*(short *)(((int)stk + 0))) + 0x40) << 16) | ((((*(short *)(((int)stk + 2))) << 8) << 2) << 2)) | 0x8A1)));
}

int FUN_0c0704ec(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t3;

    *(unsigned short *)(((((int)stk + 0) + 0x2) + 0x0)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = *(signed char *)(((int)stk + 2));
    t3 = *(short *)((0xC2BE0F8 + (unsigned char)((((t0 << 1) + t0) << 2) << 1)));
    if (t3 != 1) {
        return t3;
    }
    return (snd_send_command((((((*(short *)(((int)stk + 0))) + 0x40) << 16) | ((((*(short *)(((int)stk + 2))) << 8) << 2) << 2)) | 0xCA1)));
}

int FUN_0c07062c(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t3;

    *(unsigned short *)(((((int)stk + 0) + 0x2) + 0x0)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = *(signed char *)(((int)stk + 2));
    t3 = *(short *)((0xC2BE0F8 + (unsigned char)((((t0 << 1) + t0) << 2) << 1)));
    if (t3 != 1) {
        return t3;
    }
    return (snd_send_command((((((*(short *)(((int)stk + 0))) + 0x40) << 16) | ((((*(short *)(((int)stk + 2))) << 8) << 2) << 2)) | 0x9A1)));
}

int FUN_0c065b60(int a4)
{
    register int t1;

    nlMultiPushedMatrix();
    t1 = *(int *)((a4 + 0x0));
    if ((t1 == 0)) {
        FUN_0c071a80(a4, 0xC2AD9A8);
        return (nlPopMatrix(0x1));
    }
    if (t1 == 1) {
        FUN_0c072560(a4, 0xC2AD9A8);
        return (nlPopMatrix(0x1));
    }
    return (nlPopMatrix(0x1));
}

int FUN_0c068982(int a4)
{
    register int t0;
    register int t1;

    if ((unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0))) != 1) {
        return (unsigned char)(*(signed char *)(((*(int *)((a4 + 0x8))) + 0x0)));
    }
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - 1);
    t0 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a4 + 0x4)) = (t0 + 0x1);
    t1 = *(signed char *)(((t0 + 0x1) + 0x0));
    *(unsigned int *)((a4 + 0x4)) = ((t0 + 0x1) + 0x1);
    if ((int)((unsigned char)t1 << 1) > 0) {
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + 0x1);
            if ((int)t0 >= (int)((unsigned char)t1 << 1)) {
                break;
            }
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) - ((unsigned char)t1 << 1));
    return 0x1;
}

int FUN_0c06a2fa(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register int t7;

    if (a6 != 0) {
        for (;;) {
            t0 = *(volatile int *)0xA05F7418;
            if (t0 == 0) {
                break;
            }
        }
        *(volatile unsigned int *)0xA05F701C = a4;
        t1 = *(volatile int *)0xA05F7018;
        *(volatile unsigned int *)0xA05F7018 = (t1 & 0xFFFFBFFF);
        *(volatile unsigned int *)0xA05F7404 = a5;
        *(volatile unsigned int *)0xA05F7408 = a6;
        *(volatile unsigned int *)0xA05F740C = 0x1;
        *(volatile unsigned int *)0xA05F7414 = 0x1;
        *(volatile unsigned int *)0xA05F7418 = 0x1;
        if (a7 == 0) {
            for (;;) {
                t2 = *(volatile int *)0xA05F7418;
                if (t2 == 0) {
                    break;
                }
            }
            t3 = *(volatile int *)0xA05F7018;
            *(volatile unsigned int *)0xA05F7018 = (t3 | 0x4000);
        }
        return (t1 & 0xFFFFBFFF);
    }
    return t7;
}

int nlMatrixMode(int a4)
{
    register int t0;

    nlGetMatrix(0x0);
    t0 = *(signed char *)0xC2ADA38;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(((signed char)(((t0 << 1) + t0) << 2) + 0xC2ADA3C)) = *(struct mv3 *)(0xC2ADA3C); }
    (((struct o0_uchar *)0xC2ADA38)->v) = a4;
    t0 = *(signed char *)0xC2ADA38;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2ADA3C) = *(struct mv3 *)(((signed char)(((t0 << 1) + t0) << 2) + 0xC2ADA3C)); }
    return nlLoadMatrix(((((struct oC_int *)0xC2ADA38)->v)), 0xC2ADA3C);
}

int FUN_0c0ed78c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)((((*(int *)((((((struct o10_int *)0xC1B15D8)->v)) + 0x0))) + ((((*(int *)((a4 + 0x0))) << 2) << 2) << 1)) + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x1;
    t0 = *(int *)((a4 + 0x0));
    t1 = (((struct o10_int *)0xC1B15D8)->v);
    *(unsigned int *)((((t0 << 2) + (0xEC + t1)) + 0x0)) = ((*(int *)((((t0 << 2) + (0xEC + t1)) + 0x0))) + 0x1);
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((((((struct o0_int *)0xC1B15D8)->v)) + 0x0)) = ((int)0x1 << (int)(t0 + 0xF));
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t2 = *(int *)((a4 + 0x20));
        t3 = *(int *)((a4 + 0x1C));
        return ((int (*)(int, int, int, int))(t3))(t2, ((int)0x1 << (int)(t0 + 0xF)), 0x0, a7);
    }
    return t1;
}

float FUN_0c091f00(int a4)
{
    register float u0;
    register int t0;
    register int t1;
    register float u1;
    register float u2;
    register float u3;
    register float u4;

    u0 = *(float *)0xC0920A8;
    t0 = *(short *)(((a4 + 0x4) + 0x0));
    t1 = *(short *)((((a4 + 0x4) + 0x2) + 0x0));
    *(volatile float *)0xC2ADD38;
    u1 = (((struct o0_float *)0xC2ADD3C)->v);
    u2 = (((struct o4_float *)0xC2ADD3C)->v);
    *(unsigned int *)(((int)_builtin_get_gbr() + 96)) = ((((unsigned int)t1) << 16) | (((unsigned int)((((unsigned int)t0) << 16) | (((unsigned int)t0) >> 16))) >> 16));
    u3 = (u2 * u0);
    u4 = (u1 * u0);
    (((struct oC_float *)0xC1FDE60)->v) = ((float)(unsigned char)t0 * u3);
    u1 = (u2 * u0);
    (((struct o8_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t0 >> 8) * u4);
    (((struct o4_float *)0xC1FDE60)->v) = ((float)(unsigned char)t1 * u1);
    (((struct o0_float *)0xC1FDE60)->v) = ((float)(unsigned char)((unsigned int)t1 >> 8) * u0);
    return ((float)(unsigned char)((unsigned int)t1 >> 8) * u0);
}

float nlSinf(float f4)
{
    int stk[2];
    register float t1;
    register float u4;
    register float u2;

    *(float *)(((int)stk + 4)) = f4;
    t1 = nlSinfReduce(((int)stk + 0), (f4 / (*(float *)0xC061B6C)));
    u2 = *(float *)0xC061B6C;
    u4 = 1.0f;
    u4 = u4 + t1 * t1;
    if (((int)((int)(*(int *)(((int)stk + 0))) % (int)0x2)) == 0) {
        return ((t1 * u2) / u4);
    }
    return (-((t1 * u2) / u4));
}

float math_tan_float(float f4)
{
    int stk[1];
    register float t0;

    t0 = FUN_0c061b10(((int)stk + 0), f4);
    if (((int)((int)(*(int *)(((int)stk + 0))) % (int)0x2)) == 0) {
        return t0;
    }
    if (t0 != 0.0f) {
        return (((((struct o0_float *)0xC061B98)->v)) / t0);
    }
    return ((((struct o4_float *)0xC061B98)->v));
}

int FUN_0c06ad80(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t4;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = a7;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 8)));
    t4 = FUN_0c06aa80((((int)stk + 0) + 0x10));
    if (t4 == 0) {
        (((struct o0_uint *)0xC2BDD60)->v) = (*(int *)(((int)stk + 12)));
        (((struct o4_uint *)0xC2BDD60)->v) = (*(int *)(((int)stk + 0)));
        (((struct o8_uint *)0xC2BDD60)->v) = (*(int *)(((int)stk + 4)));
        (((struct oC_uint *)0xC2BDD60)->v) = (*(int *)(((int)stk + 8)));
        return 0x0;
    }
    return t4;
}

void sys_init(void)
{
    int stk[2];
    register int t0;
    register int t1;

    *(volatile unsigned int *)0xFFA00020 = 0x0;
    *(volatile unsigned int *)0xFFA0002C = 0x1201;
    *(volatile unsigned int *)0xFFA00040 = 0x8201;
    t0 = 0x1201;
    for (;;) {
        t1 = *(volatile int *)0xFFA00040;
        *(unsigned int *)(((int)stk + 4)) = t1;
        if (t1 == 0x8201) {
            break;
        }
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 0))) >= (int)0x10000) {
                break;
            }
            t0 = (*(int *)(((int)stk + 0)));
            t0 = (t0 + 0x1);
            *(unsigned int *)(((int)stk + 0)) = t0;
        }
        *(volatile unsigned int *)0xFFA00040 = 0x8201;
    }
}

int nlInitMatrix(int a4, int a5)
{
    register int t2;

    nlInitMatrixStack(0xC2ADA54, 0xC2ADA6C, 0x3);
    nlInitMatrixStack(0xC2ADA60, 0xC2ADB2C, 0x3);
    t2 = nlInitMatrixStack(0xC2ADA48, a4, (a5 + 0x1));
    *(unsigned char *)0xC2ADA38 = 0x1;
    { struct mv3 { int w[3]; }; *(struct mv3 *)(0xC2ADA3C) = *(struct mv3 *)(0xC2ADA48); }
    return t2;
}

int FUN_0c06bd20(int a4, int a5)
{
    if (((((struct o0_int *)0xC2BDFB0)->v)) != 0) {
        (((struct o0_uint *)0xC2BDFB0)->v) = 0x0;
        FUN_0c08ebde(((((struct o30_int *)0xC2BDFB0)->v)));
        (((struct o30_uint *)0xC2BDFB0)->v) = 0xFFFFFFFF;
    }
    if (a5 != 0) {
        (((struct o0_uint *)0xC2BDFB0)->v) = a5;
        (((struct o30_uint *)0xC2BDFB0)->v) = (syChainAddHandler(0x920, a5, 0x0, 0x0));
    }
    return 0x1;
}

int FUN_0c06bd70(int a4, int a5)
{
    if (((((struct o0_int *)0xC2BDFB4)->v)) != 0) {
        (((struct o0_uint *)0xC2BDFB4)->v) = 0x0;
        FUN_0c08ebde(((((struct o30_int *)0xC2BDFB4)->v)));
        (((struct o30_uint *)0xC2BDFB4)->v) = 0xFFFFFFFF;
    }
    if (a5 != 0) {
        (((struct o0_uint *)0xC2BDFB4)->v) = a5;
        (((struct o30_uint *)0xC2BDFB4)->v) = (syChainAddHandler(0xB00, a5, 0x0, 0x0));
    }
    return 0x1;
}
