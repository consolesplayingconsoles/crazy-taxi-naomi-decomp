/* Library code: C that behaves like this game's own bytes. */
/* Straight-line functions with calls and guards (batch gen_is): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10_ushort { char p[0x10]; unsigned short v; };
struct o118_int { char p[0x118]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_float { char p[0x20]; float v; };
struct o20C_int { char p[0x20C]; int v; };
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int gdFsCreateHnG(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSetGlobalErrG(int);
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
int nlArcTan(float);
float nlCos(int);
int nlFreePalette(int);
int nlMultiMatrix(int);
int nlSearchPalette(int, int);
int nlSetPaletteData(int, int, int);
int nlSetPaletteMap(int, int);
float nlTan(int);
int nl_set_cnv_proj_pers(void);
int nlPerspective_L(int a4, float f4, float f5, float f6);
int nlPerspective_L_0c079730(int a4, float f4, float f5, float f6);
int nlSetPalette(int a4, int a5);
int kmSetSystemConfiguration(int, int, int, int);
int nlLoadDummyTexture(void);
int nlCreateVertexBuffer_clx22(int a4, int a5, int a6, int a7);
int nlIntrSetVectorFunction(int a4, int a5);
int nlSpriteLoadTextureOnce_Sub(int, int, int, int);
int nlSpriteSetGarbagedTextureOnce_Sub(int, int, int);
int nlSpriteLoadTextureGI(int a4, int a5);
int nlSpriteSetGarbagedTexture(int a4);
int nlSpriteSetGarbagedTextureGI(int a4);
int nlSetCommonTextureParameter(int a4, int a5);
int nlGetMatrix8(int a4);
int kdSetGetMediaInfoEx(int, int, int, int);
int kmSetBorderColor(int, int, int, int, int);
int kmSetEORCallback(int, int);
int kmSetTexOverflowCallback(int, int);
int kmiBGPlaneCountWords(int);
int kmiBGPlanePutColor2(int, int, int, int);
int kmiBGPlanePutWord(int, int, int);
int kmiBGPlaneSetPCW(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiMemCopy8(int, int, int);
int kmtex_ConvertSmallVQToMem(int, int, int, int);
int kmtex_CopyTextureToMem(int, int, int);
int nlArcTan(float);
float nlCos(int);
int nlIntrSetHSynchLine(int);
int nlLoadDummyTexture(void);
int nlMultiMatrix(int);
int nlSetIntrFunction(int, int);
int nlSetIntrPriority(int, int);
int nlSynchFunction(void);
float nlTan(int);
int nl_set_cnv_proj_pers(void);
int pdVibSetUnitInfo(int, int, int, int, int, int);
int syChainAddHandler(int, int, int, int);
int kmiProcessVertex_07(int a4);
int kmiProcessVertex_13(int a4);
int kmiProcessVertex_11(int a4);
int kmiProcessVertex_03(int a4);
float displayStrip_tex_spd(int a4, int a5, int a6);
float displayStrip_tex_spd_ofst(int a4, int a5, int a6);
float displayTriangle_tex_spd(int a4, int a5, int a6);
float displayTriangle_tex_spd_ofst(int a4, int a5, int a6);
int nlInitInterrupt0(int a4);
int ADXAMP_Create(int a4, int a5, int a6);
int nlSysMetricsGetFrameBuffer(int a4);
int gdFsOpenG(int a4, int a5);
void nlFatalErrorTrap(int a4, int a5, int a6, int a7);
int kmLoadTexturePart(int a4, int a5, int a6, int a7);
int pdVibEnumUnitCallback(int a4, int a5, int a6, int a7);
int kmSetVertex(int a4, int a5, int a6, int a7);
float kmiExCallBackFunc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmLoadTexture(int a4, int a5, int a6, int a7);
void nlSysMetricsInitSetClock(int a4);
void kmiRegisterPhIntHandler(int a4);
int nlAtan256(float f4, float f5);
void kmiDefaultFatalErrorCallback(int a4, int a5, int a6, int a7);
int memcpy8(int a4, int a5, int a6);
int nlGetMatrix33on44(int a4);
int nlGetMatrix34(int a4);
int nlGetMatrix(int a4);
float nlMultiMatrixRevOrder8(int a4);
float nlOuterProductLength(int a4, int a5);
void pdVibGetUnitInfoCallback(int a4, int a5, int a6, int a7);
int nlObjPutVtxBufScan(int a4, int a5, int a6, int a7);
float nlRotateAX_L(int a4);
void nlScaleV(int a4);
float nlRotateAZ_L(int a4);
float nlRotateAY_L(int a4);
int nlObjPutSetSpecularEyeDirectionF(float f4, float f5, float f6);
int syCachePurgeAll(void);
int syCachePurgeAll(void);
int _destructFiber(int a4, int a5, int a6, int a7);
int kmChangeContextTextureShadingMode(int a4);
void nlObjPutVtxBufScanInit(void);
void nlSetTrnslMode(int a4, int a5);
void nlObjPutSetTrnslMode(int a4, int a5);
int fmMngSncmp_tail_0c170880(int a4, int a5, int a6, int a7);


static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}

static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}



void nlSysMetricsInitSetClock(int a4)
{
    register int t1;
    int t2;

    _builtin_set_imask(0xE);
    t1 = 0x2;
    if (((int)a4 >= 0) && ((int)a4 <= (int)0x4)) {
        t1 = a4;
    }
    t2 = *(signed char *)0xFFD80004;
    (((struct o4_uchar *)0xFFD80000)->v) = (0xFFFFFFFE & t2);
    (((struct o0_uchar *)0xFFD80000)->v) = 0x1;
    (((struct o10_ushort *)0xFFD80000)->v) = t1;
    (((struct o8_uint *)0xFFD80000)->v) = 0xFFFFFFFF;
    (((struct oC_uint *)0xFFD80000)->v) = 0xFFFFFFFF;
    (((struct o4_uchar *)0xFFD80000)->v) = (t2 | 0x1);
    *(float *)0x0C2A9620 = (*(float *)(((t1 << 2) + 0x0C1AF96C)));
    _builtin_set_imask(0x0);
}



int memcpy8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    if (a6 != 0) {
        if ((((a4 | a5) | a6) & 7) == 0) {
            t0 = a4;
            t1 = a5;
            t2 = ((unsigned int)((unsigned int)a6 >> 2) >> 1);
            for (;;) {
                u0 = *(float *)((t1 + 0x0));
                u1 = *(float *)(((t1 + 0x0) + 4));
                t1 = (t1 + 0x8);
                t2 = (t2 - 0x1);
                *(float *)((t0 + 0x0)) = u0;
                *(float *)(((t0 + 0x0) + 4)) = u1;
                t0 = (t0 + 0x8);
                if (t2 == 0) {
                    break;
                }
            }
            return ((a4 | a5) | a6);
        }
        t0 = a4;
        t1 = a5;
        t2 = ((unsigned int)a6 >> 2);
        for (;;) {
            t3 = *(int *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            t2 = (t2 - 0x1);
            *(unsigned int *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x4);
            if (t2 == 0) {
                break;
            }
        }
        return t3;
    }
    return ((a4 | a5) | a6);
}



int nlGetMatrix33on44(int a4)
{
    float u0[16];
    float u1[16];

    if (a4 == 0) {
        return 0x0;
    }
    _builtin_st_ext((float (*)[4])u0);
    *(float *)((((a4 + 0x2C) - 0x4) + 0x0)) = u0[10];
    *(float *)(((((a4 + 0x2C) - 0x4) - 0x4) + 0x0)) = u0[9];
    *(float *)((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[8];
    *(float *)((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) + 0x0)) = u0[6];
    *(float *)(((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = u0[5];
    *(float *)((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[4];
    *(float *)((((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) + 0x0)) = u0[2];
    *(float *)(((((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = u0[1];
    *(float *)((((((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[0];
    _builtin_st_ext((float (*)[4])u1);
    u1[0] = u0[0];
    u1[1] = u0[1];
    u1[2] = u0[2];
    u1[3] = u0[3];
    u1[4] = u0[4];
    u1[5] = u0[5];
    u1[6] = u0[6];
    u1[7] = u0[7];
    u1[8] = u0[8];
    u1[9] = u0[9];
    u1[10] = u0[10];
    u1[11] = u0[11];
    u1[12] = u0[12];
    u1[13] = u0[13];
    u1[14] = u0[14];
    u1[15] = u0[15];
    _builtin_ld_ext((float (*)[4])u1);
    return ((((((((((((a4 + 0x2C) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4) - 4) - 0x4) - 0x4) - 0x4);
}


int nlGetMatrix34(int a4)
{
    float u0[16];
    float u1[16];

    if (a4 == 0) {
        return 0x0;
    }
    _builtin_st_ext((float (*)[4])u0);
    *(float *)((((a4 + 0x30) - 0x4) + 0x0)) = u0[14];
    *(float *)(((((a4 + 0x30) - 0x4) - 0x4) + 0x0)) = u0[13];
    *(float *)((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[12];
    *(float *)(((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[10];
    *(float *)((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[9];
    *(float *)(((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[8];
    *(float *)((((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[6];
    *(float *)(((((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[5];
    *(float *)((((((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[4];
    *(float *)(((((((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[2];
    *(float *)((((((((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[1];
    *(float *)(((((((((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u0[0];
    _builtin_st_ext((float (*)[4])u1);
    u1[0] = u0[0];
    u1[1] = u0[1];
    u1[2] = u0[2];
    u1[3] = u0[3];
    u1[4] = u0[4];
    u1[5] = u0[5];
    u1[6] = u0[6];
    u1[7] = u0[7];
    u1[8] = u0[8];
    u1[9] = u0[9];
    u1[10] = u0[10];
    u1[11] = u0[11];
    u1[12] = u0[12];
    u1[13] = u0[13];
    u1[14] = u0[14];
    u1[15] = u0[15];
    _builtin_ld_ext((float (*)[4])u1);
    return (((((((((((((a4 + 0x30) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4);
}


int nlGetMatrix(int a4)
{
    register int t1;
    float u3[16];
    float u4[16];

    t1 = a4;
    if (a4 == 0) {
        t1 = (*(int *)0xC2B31E4);
    }
    _builtin_st_ext((float (*)[4])u3);
    *(float *)((((t1 + 0x40) - 0x4) + 0x0)) = u3[15];
    *(float *)(((((t1 + 0x40) - 0x4) - 0x4) + 0x0)) = u3[14];
    *(float *)((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[13];
    *(float *)(((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[12];
    *(float *)((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[11];
    *(float *)(((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[10];
    *(float *)((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[9];
    *(float *)(((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[8];
    *(float *)((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[7];
    *(float *)(((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[6];
    *(float *)((((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[5];
    *(float *)(((((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[4];
    *(float *)((((((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[3];
    *(float *)(((((((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[2];
    *(float *)((((((((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[1];
    *(float *)(((((((((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u3[0];
    _builtin_st_ext((float (*)[4])u4);
    u4[0] = u3[0];
    u4[1] = u3[1];
    u4[2] = u3[2];
    u4[3] = u3[3];
    u4[4] = u3[4];
    u4[5] = u3[5];
    u4[6] = u3[6];
    u4[7] = u3[7];
    u4[8] = u3[8];
    u4[9] = u3[9];
    u4[10] = u3[10];
    u4[11] = u3[11];
    u4[12] = u3[12];
    u4[13] = u3[13];
    u4[14] = u3[14];
    u4[15] = u3[15];
    _builtin_ld_ext((float (*)[4])u4);
    return (((((((((((((((((t1 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4);
}


float nlMultiMatrixRevOrder8(int a4)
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
    u1 = *(float *)(((a4 + 0x0) + 4));
    u2 = (((struct o8_float *)(a4))->v);
    u3 = *(float *)((((a4 + 0x8) + 0x0) + 4));
    u4 = (((struct o8_float *)((a4 + 0x8)))->v);
    u5 = *(float *)(((((a4 + 0x8) + 0x8) + 0x0) + 4));
    u6 = (((struct o8_float *)(((a4 + 0x8) + 0x8)))->v);
    u7 = *(float *)((((((a4 + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u8 = (((struct o8_float *)((((a4 + 0x8) + 0x8) + 0x8)))->v);
    u9 = *(float *)(((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u10 = (((struct o8_float *)(((((a4 + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u11 = *(float *)((((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u12 = (((struct o8_float *)((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u13 = *(float *)(((((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
    u14 = (((struct o8_float *)(((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8)))->v);
    u15 = *(float *)((((((((((a4 + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x8) + 0x0) + 4));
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


float nlOuterProductLength(int a4, int a5)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u9[4];
    float u10[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = *(float *)((a5 + 0x0));
    u4 = (((struct o4_float *)(a5))->v);
    u5 = (((struct o4_float *)((a5 + 0x4)))->v);
    u6 = (-(u1 * u3));
    u6 = u6 + u0 * u4;
    u7 = (-(u0 * u5));
    u7 = u7 + u2 * u3;
    u0 = (-(u2 * u4));
    u0 = u0 + u1 * u5;
    u9[0] = 0.0f;
    u9[1] = u0;
    u9[2] = u7;
    u9[3] = u6;
    u10[0] = 0.0f;
    u10[1] = u0;
    u10[2] = u7;
    u10[3] = u6;
    return _builtin_sqrtf((_builtin_fipr(u9, u10)));
}


float nlRotateAX_L(int a4)
{
    register float u0;
    register float u1;
    float u2[4];
    float u3[4];
    float u4[16];

    u0 = iaFscaS(a4);
    u1 = iaFscaC(a4);
    u2[0] = 0.0f;
    u2[1] = u1;
    u2[2] = (-u0);
    u2[3] = 0.0f;
    _builtin_ftrv(u2, u2);
    u3[0] = 0.0f;
    u3[1] = u0;
    u3[2] = u1;
    u3[3] = 0.0f;
    _builtin_ftrv(u3, u3);
    _builtin_st_ext((float (*)[4])u4);
    u4[4] = u2[0];
    u4[5] = u2[1];
    u4[6] = u2[2];
    u4[7] = u2[3];
    u4[8] = u3[0];
    u4[9] = u3[1];
    u4[10] = u3[2];
    u4[11] = u3[3];
    _builtin_ld_ext((float (*)[4])u4);
    return u2[0];
}


void nlScaleV(int a4)
{
    register float u2;
    register float u3;
    register float u4;
    int t5;
    float u0[16];
    float u6[16];

    _builtin_st_ext((float (*)[4])u0);
    u2 = *(float *)((a4 + 0x0));
    u3 = (((struct o4_float *)(a4))->v);
    u4 = (((struct o4_float *)((a4 + 0x4)))->v);
    t5 = (*(int *)&(u0[15]));
    _builtin_st_ext((float (*)[4])u6);
    u6[0] = (u0[0] * u2);
    u6[1] = (u0[1] * u2);
    u6[2] = (u0[2] * u2);
    u6[3] = (u0[3] * u2);
    u6[4] = (u0[4] * u3);
    u6[5] = (u0[5] * u3);
    u6[6] = (u0[6] * u3);
    u6[7] = (u0[7] * u3);
    u6[8] = (u0[8] * u4);
    u6[9] = (u0[9] * u4);
    u6[10] = (u0[10] * u4);
    u6[11] = (u0[11] * u4);
    u6[12] = u0[12];
    u6[13] = u0[13];
    u6[14] = u0[14];
    u6[15] = (*(float *)&t5);
    _builtin_ld_ext((float (*)[4])u6);
}


float nlRotateAZ_L(int a4)
{
    register float u0;
    register float u1;
    float u2[4];
    float u3[4];
    float u4[16];

    u0 = iaFscaS(a4);
    u1 = iaFscaC(a4);
    u2[0] = u1;
    u2[1] = (-u0);
    u2[2] = 0.0f;
    u2[3] = 0.0f;
    _builtin_ftrv(u2, u2);
    u3[0] = u0;
    u3[1] = u1;
    u3[2] = 0.0f;
    u3[3] = 0.0f;
    _builtin_ftrv(u3, u3);
    _builtin_st_ext((float (*)[4])u4);
    u4[0] = u2[0];
    u4[1] = u2[1];
    u4[2] = u2[2];
    u4[3] = u2[3];
    u4[4] = u3[0];
    u4[5] = u3[1];
    u4[6] = u3[2];
    u4[7] = u3[3];
    _builtin_ld_ext((float (*)[4])u4);
    return u2[0];
}


float nlRotateAY_L(int a4)
{
    register float u0;
    register float u1;
    float u2[4];
    float u3[4];
    float u4[16];

    u0 = iaFscaS(a4);
    u1 = iaFscaC(a4);
    u2[0] = u1;
    u2[1] = 0.0f;
    u2[2] = u0;
    u2[3] = 0.0f;
    _builtin_ftrv(u2, u2);
    u3[0] = (-u0);
    u3[1] = 0.0f;
    u3[2] = u1;
    u3[3] = 0.0f;
    _builtin_ftrv(u3, u3);
    _builtin_st_ext((float (*)[4])u4);
    u4[0] = u2[0];
    u4[1] = u2[1];
    u4[2] = u2[2];
    u4[3] = u2[3];
    u4[8] = u3[0];
    u4[9] = u3[1];
    u4[10] = u3[2];
    u4[11] = u3[3];
    _builtin_ld_ext((float (*)[4])u4);
    return u2[0];
}



int nlSetCommonTextureParameter(int a4, int a5)
{
    register int t3;
    register int t4;
    register int t6;

    t3 = *(int *)0x0C2AD218;
    t4 = *(int *)(((((a5 << 2) << 1) + (*(int *)0x0C2A94F8)) + 0x4));
    t6 = *(int *)((((t4 * 0x3C) + t3) + 0x34));
    *(unsigned int *)((a4 + 0x8)) = (((*(int *)((a4 + 0x8))) & 0xFFFFFFC0) | (*(int *)((((t4 * 0x3C) + t3) + 0x30))));
    *(unsigned int *)((a4 + 0xC)) = (0x0 | t6);
    return 0x0C2AD218;
}
