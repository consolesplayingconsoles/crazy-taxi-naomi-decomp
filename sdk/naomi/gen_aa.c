/* Straight-line functions with calls and guards (batch gen_aa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_short { char p[0x2]; short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c067ba0(int, int, int, int, int);
int nlLineClipPoint(int, int, int);
int kmCreateVertexBuffer(int, int, int, int, int);
int kmChangeLatencyModel(int, int, int, int);
int kmActivateFrameBuffer(int, int, int);
int kmCreateFrameBufferSurface(int, int, int, int);
extern void _builtin_ld_ext(float (*)[4]);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int kmLoadTexture(int, int, int, int);
int nlLoadDummyTexture(void);
int nlSetIntrFunction(int, int);
int nlSetIntrPriority(int, int, int, int);
int nlSynchFunction(int);
int nlCreateVertexBuffer_clx16(int a4, int a5, int a6, int a7);
int FUN_0c0e6400(void);
int FUN_0c067400(int a4, float f4);
int nlLineClipNear(int a4, int a5);
void nlLoadMatrix(int a4);
int nlSysSetDirectListTypeLatency2V(int a4, int a5, int a6, int a7);
int FUN_0c068c70(int a4);
int nl_system_config_init(int a4);
float nlMvClipEdge(int a4, int a5, int a6, float f4, float f5, float f6);
int FUN_0c06aaaa(int a4, int a5);
float nlSinfReduce(int a4, float f4);
float FUN_0c061b10(int a4, float f4);
int nlDecMatrixPtr(int a4);
int FUN_0c06c4a0(int a4);
int nlCommonTextureReloadA(int a4, int a5);

int nlCreateVertexBuffer_clx16(int a4, int a5, int a6, int a7)
{
    *(volatile int *)0xC2A95A8;
    kmCreateVertexBuffer(0xC2A9BC0, a4, a5, a6, a7);
    kmCreateFrameBufferSurface(0xC2A95B4, 0x0, 0x0, 0x0);
    kmCreateFrameBufferSurface(0xC2A95DC, 0x0, 0x0, 0x0);
    kmActivateFrameBuffer(0xC2A95B4, 0xC2A95DC, 0x0);
    if ((*(int *)0xC2A9624) == 0) {
        nlLoadDummyTexture();
        *(unsigned int *)0xC2A9624 = 0x1;
    }
    return 0x1;
}

int FUN_0c0e6400(void)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = _builtin_get_cr();
    _builtin_set_cr((_builtin_get_cr() & 0xFFFFFFFF) | 0x10000000);
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t2 = (t2 + 0x1);
        *(unsigned int *)((0xC2BDFA8 + t1)) = 0x0;
        *(unsigned int *)((0xC2BDFD8 + t1)) = 0xFFFFFFFF;
        t1 = (t1 + 0x4);
        if ((int)t2 >= (int)0xC) {
            break;
        }
    }
    t1 = 0x0;
    t2 = 0xC1B00C6;
    for (;;) {
        nlSetIntrPriority((*(short *)((t2 + 0x0))), (*(short *)((t2 + 0x2))), 0xFFFFFFFF, 0xC2BDFA8);
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x4);
        if ((int)t1 >= (int)0xC) {
            break;
        }
    }
    t1 = 0x0;
    for (;;) {
        nlSetIntrFunction(t1, 0x0);
        t1 = (t1 + 0x1);
        if ((int)t1 >= (int)0xC) {
            break;
        }
    }
    t1 = nlSynchFunction(0x0);
    _builtin_set_cr((t0 & 0xFFFFFFFF));
    return t1;
}

int FUN_0c067400(int a4, float f4)
{
    register float u0;

    u0 = (f4 * f4);
    (((struct oA4_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = _builtin_sqrtf((1.0f - u0));
    (((struct o58_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = f4;
    (((struct o9C_float *)(((short)((short)a4 * (short)0xB0) + 0xC2ADD20)))->v) = (1.0f / (1.0f - f4));
    return 0x9C;
}

int nlLineClipNear(int a4, int a5)
{
    register float u1;
    register int t22;

    u1 = *(float *)0xC1FDEDC;
    if (u1 > ((((struct o8_float *)(a4))->v))) {
        t22 = 0x0;
        if (u1 > ((((struct o8_float *)(a5))->v))) {
        } else {
            nlLineClipPoint(a4, a5, a4);
            return 0x1;
        }
    } else {
        if (u1 > ((((struct o8_float *)(a5))->v))) {
            nlLineClipPoint(a4, a5, a5);
        }
        return 0x1;
    }
    return t22;
}

void nlLoadMatrix(int a4)
{
    register int t1;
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
    register float u16;
    register float u17;
    register float u18;
    float u19[16];

    t1 = a4;
    if (a4 == 0) {
        t1 = (*(int *)0xC2ADA44);
    }
    u3 = *(float *)((t1 + 0x0));
    u4 = (((struct o4_float *)(t1))->v);
    u5 = (((struct o4_float *)((t1 + 0x4)))->v);
    u6 = (((struct o4_float *)(((t1 + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)((((t1 + 0x4) + 0x4) + 0x4)))->v);
    u8 = (((struct o4_float *)(((((t1 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u9 = (((struct o4_float *)((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u10 = (((struct o4_float *)(((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u11 = (((struct o4_float *)((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u12 = (((struct o4_float *)(((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u13 = (((struct o4_float *)((((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u14 = (((struct o4_float *)(((((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u15 = (((struct o4_float *)((((((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u16 = (((struct o4_float *)(((((((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u17 = (((struct o4_float *)((((((((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u18 = (((struct o4_float *)(((((((((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u19);
    u19[0] = u3;
    u19[1] = u4;
    u19[2] = u5;
    u19[3] = u6;
    u19[4] = u7;
    u19[5] = u8;
    u19[6] = u9;
    u19[7] = u10;
    u19[8] = u11;
    u19[9] = u12;
    u19[10] = u13;
    u19[11] = u14;
    u19[12] = u15;
    u19[13] = u16;
    u19[14] = u17;
    u19[15] = u18;
    _builtin_ld_ext((float (*)[4])u19);
}

int nlSysSetDirectListTypeLatency2V(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;

    t0 = 0x20;
    if (a4 != 0) {
        t1 = 0x22;
        if (a4 != 2) {
            t1 = 0x24;
            if (a4 != 4) {
                t1 = 0x20;
            }
        }
        t0 = t1;
    }
    t1 = (((struct o14_int *)0xC2A959C)->v);
    if (t1 == 1) {
        (((struct o0_uint *)0xC2A959C)->v) = t0;
        return t1;
    }
    return kmChangeLatencyModel(0x1, t0, a6, a7);
}

int FUN_0c068c70(int a4)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;
    register int t4;

    (((struct o0_uchar *)0xC2BDBB8)->v) = 0x15;
    (((struct o1_uchar *)0xC2BDBB8)->v) = a4;
    (((struct o2_uchar *)0xC2BDBB8)->v) = 0x0;
    (((struct o3_uchar *)0xC2BDBB8)->v) = 0x0;
    t0 = FUN_0c067ba0(0x86, 0x0, 0x20, 0xC2BDBB8, 0x1);
    t1 = 0xC2BBD28;
    t2 = (t0 + 0x5);
    t3 = 0x0;
    for (;;) {
        t4 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        t3 = (t3 + 0x2);
        *(unsigned char *)((t1 + 0x0)) = t4;
        t1 = (t1 + 0x1);
        t4 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t4;
        t1 = (t1 + 0x1);
        if ((int)t3 >= (int)0x10) {
            break;
        }
    }
    *(unsigned int *)0xC2B3CC0 = (unsigned char)(*(signed char *)((t0 + 0x16)));
    return (t0 + 0x15);
}

int nl_system_config_init(int a4)
{
    (((struct o0_uint *)0xC2A9540)->v) = 0x60;
    (((struct o4_uint *)0xC2A9540)->v) = 0x0;
    (((struct o4_uint *)0xC2A959C)->v) = 0xC2A95B4;
    (((struct o8_uint *)0xC2A959C)->v) = 0xC2A95DC;
    (((struct o8_uint *)0xC2A9540)->v) = 0xC2A95A0;
    (((struct oC_uint *)0xC2A9540)->v) = 0x2;
    (((struct o10_uint *)0xC2A9540)->v) = 0x280;
    (((struct o14_uint *)0xC2A9540)->v) = 0x0;
    (((struct o18_uint *)0xC2A9540)->v) = 0x0;
    (((struct o1C_uint *)0xC2A9540)->v) = a4;
    (((struct o20_uint *)0xC2A9540)->v) = 0xC2A9BC0;
    (((struct o24_uint *)0xC2A9540)->v) = 0xACC00000;
    (((struct o28_uint *)0xC2A9540)->v) = 0x100000;
    (((struct o2C_float *)0xC2A9540)->v) = ((((struct o0_float *)0xC060804)->v));
    (((struct o30_float *)0xC2A9540)->v) = ((((struct o4_float *)0xC060804)->v));
    (((struct o34_float *)0xC2A9540)->v) = ((((struct o8_float *)0xC060804)->v));
    (((struct o38_float *)0xC2A9540)->v) = 0.0f;
    (((struct o3C_float *)0xC2A9540)->v) = 0.0f;
    (((struct o0_uint *)0xC2A959C)->v) = 0x0;
    (((struct oC_uint *)0xC2A959C)->v) = 0x3;
    (((struct o10_uint *)0xC2A959C)->v) = 0x0;
    return 0x5C;
}

float nlMvClipEdge(int a4, int a5, int a6, float f4, float f5, float f6)
{
    register float u4;
    register float u7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u5;
    register float u6;

    if ((int)((*(int *)((a4 + 0xC))) ^ (*(int *)((a5 + 0xC)))) >= 0) {
        (((struct oC_float *)(a6))->v) = -1.0f;
    } else {
        u0 = *(float *)0xC1FDEDC;
        u1 = (((struct o8_float *)(a4))->v);
        u2 = (((struct o8_float *)(a5))->v);
        (((struct oC_float *)(a6))->v) = (1.0f / u0);
        (((struct o8_float *)(a6))->v) = u0;
        u3 = (((struct o8_float *)(a5))->v);
        u4 = *(float *)((a5 + 0x0));
        u5 = ((u0 - u3) * (1.0f / (u1 - u2)));
        u6 = ((*(float *)((a4 + 0x0))) - u4);
        u7 = u4;
        u7 = u7 + u5 * u6;
        *(float *)((a6 + 0x0)) = u7;
        u4 = (((struct o4_float *)(a5))->v);
        u5 = ((u0 - u3) * (1.0f / (u1 - u2)));
        u6 = (((((struct o4_float *)(a4))->v)) - u4);
        u7 = u4;
        u7 = u7 + u5 * u6;
        (((struct o4_float *)(a6))->v) = u7;
        u4 = ((u0 - u3) * (1.0f / (u1 - u2)));
    }
    return u4;
}

int FUN_0c06aaaa(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t0;

    *(unsigned char *)((a5 + 0x1)) = ((*(signed char *)((a4 + 0x8))) + (((*(int *)((a4 + 0x4))) << 2) << 2));
    *(unsigned char *)((a5 + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned char *)((a5 + 0x2)) = (*(int *)((a4 + 0x10)));
    *(unsigned char *)((a5 + 0x3)) = (*(signed char *)((a4 + 0x40)));
    *(unsigned char *)((a5 + 0x4)) = (*(int *)((a4 + 0x34)));
    *(unsigned char *)((a5 + 0x5)) = (*(int *)((a4 + 0x38)));
    t0 = *(int *)((a4 + 0x3C));
    *(unsigned char *)((a5 + 0x6)) = t0;
    t1 = (a4 + 0x14);
    t2 = ((0x0 + a5) + 0x7);
    t3 = 0x0;
    for (;;) {
        t4 = *(int *)((t1 + 0x0));
        t3 = (t3 + 0x2);
        t5 = *(int *)((t1 + 0x4));
        t1 = (t1 + 0x8);
        *(unsigned char *)((t2 + 0x0)) = (((t4 << 2) << 2) + t5);
        t2 = (t2 + 0x1);
        t4 = *(int *)((t1 + 0x0));
        t5 = *(int *)((t1 + 0x4));
        t1 = (t1 + 0x8);
        *(unsigned char *)((t2 + 0x0)) = (((t4 << 2) << 2) + t5);
        t2 = (t2 + 0x1);
        if ((int)t3 >= (int)0x4) {
            break;
        }
    }
    return t0;
}

float nlSinfReduce(int a4, float f4)
{
    register float u0;
    register float u1;
    register float u3;
    register int t0;
    register int t1;
    register float u2;

    if (!(0.0f > f4)) {
        u0 = ((((struct o4_float *)0xC061B78)->v));
    } else {
        u0 = ((((struct o14_float *)0xC061B78)->v));
    }
    u1 = (((struct o0_float *)0xC061B78)->v);
    *(unsigned int *)((a4 + 0x0)) = (int)(u0 + (f4 / u1));
    u2 = ((float)(int)(u0 + (f4 / u1)) * ((((struct o18_float *)0xC061B78)->v)));
    u3 = (f4 - u2);
    u3 = u3 + ((((struct o1C_float *)0xC061B78)->v)) * ((float)(int)(u0 + (f4 / u1)));
    t0 = 0xB;
    u0 = 0.0f;
    for (;;) {
        t1 = t0;
        t0 = (t0 - 2);
        u1 = ((float)t1 - u0);
        u0 = (u3 * u3);
        u0 = (u0 / u1);
        if ((int)t0 < (int)0x3) {
            break;
        }
    }
    return (u3 / (1.0f - u0));
}

float FUN_0c061b10(int a4, float f4)
{
    register float u0;
    register float u2;
    register int t0;
    register float u1;
    register int t1;

    u0 = -0.5f;
    if (!(0.0f > f4)) {
        u0 = 0.5f;
    }
    *(unsigned int *)((a4 + 0x0)) = (int)(u0 + (f4 / 1.57079625f));
    u1 = ((float)(int)(u0 + (f4 / 1.57079625f)) * 1.57080078f);
    u2 = (f4 - u1);
    u2 = u2 + 4.45445494e-06f * ((float)(int)(u0 + (f4 / 1.57079625f)));
    t0 = 0xB;
    u0 = 0.0f;
    for (;;) {
        t1 = t0;
        t0 = (t0 - 2);
        u1 = ((float)t1 - u0);
        u0 = (u2 * u2);
        u0 = (u0 / u1);
        if ((int)t0 < (int)0x3) {
            break;
        }
    }
    return (u2 / (1.0f - u0));
}

int nlDecMatrixPtr(int a4)
{
    register int t1;
    register int t4;
    register int t0;
    register int t3;
    register int t6;

    t0 = (((struct o0_short *)0xC2ADA3C)->v);
    t1 = a4;
    if ((int)a4 <= 0) {
        t1 = 0x1;
    }
    t3 = (((struct o2_short *)0xC2ADA3C)->v);
    t4 = (t0 - t1);
    if ((int)t0 < (int)t1) {
        t4 = 0x0;
    }
    t6 = (((struct o4_int *)0xC2ADA3C)->v);
    (((struct o0_ushort *)0xC2ADA3C)->v) = t4;
    if ((int)t4 < (int)t3) {
        (((struct o8_uint *)0xC2ADA3C)->v) = (t6 + ((unsigned int)(t4 << 8) >> 2));
    }
    return ((((int)t0 >= (int)t1)) ? 1 : 0);
}

int FUN_0c06c4a0(int a4)
{
    register int t1;
    register int t0;
    register float u1;
    register float u0;
    register float u4;
    register float u2;
    register float u3;
    register float u5;

    u0 = (((struct o4_float *)(a4))->v);
    u1 = (((struct o8_float *)(a4))->v);
    u2 = (((struct o4_float *)0xC2BE008)->v);
    u3 = (((struct o8_float *)0xC2BE008)->v);
    u4 = *(float *)((a4 + 0x0));
    u5 = (((struct oC_float *)0xC2BE008)->v);
    t0 = 0x2;
    if (u4 > (u1 * ((((struct o0_float *)0xC2BE008)->v)))) {
    } else {
        t1 = 0x0;
        if ((u1 * u3) > u4) {
            t1 = 0x1;
        }
        t0 = t1;
    }
    t1 = (t0 | 0x8);
    if (u0 > (u1 * u2)) {
    } else {
        t1 = t0;
        if ((u1 * u5) > u0) {
            return (t0 | 0x4);
        }
    }
    return t1;
}

int nlCommonTextureReloadA(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t3;
    register int t2;
    register int t4;

    t0 = a4;
    if ((int)a4 >= 0) {
        t0 = (a4 + (*(int *)0xC2AD9E0));
    }
    t1 = *(int *)0xC2A94F8;
    t2 = 0x0;
    if ((*(int *)(((((t0 << 2) << 1) + t1) + 0x0))) != 0) {
        t3 = *(int *)(((((t0 << 2) << 1) + t1) + 0x4));
        t0 = *(int *)0xC2AD218;
        t1 = 0x0;
        if ((*(int *)((((t3 * 0x3C) + t0) + 0x28))) == 0) {
            t4 = kmLoadTexture(((t3 * 0x3C) + t0), a5, 0x0, 0x0);
            t0 = 0x1;
            if (t4 != 0) {
                t0 = 0x0;
            }
            t1 = t0;
        }
        return t1;
    }
    return t2;
}
