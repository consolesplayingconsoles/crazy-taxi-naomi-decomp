/* Straight-line functions with calls and guards (batch gen_ac): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmtex_CopyTextureToMem(int, int, int);
int kmiFBinit(void);
int FUN_0c087580(int, int);
int FUN_0c08770e(int, int, int, int, int, int);
int kmiFBallocQueue(int, int, int, int);
int kmiInitializeDevice(void);
int kmiModuleInitialize(void);
int kmiCopyToFrameBuffer(int, int, int);
int FUN_0c08d846(int, ...);
int kmiInitInterrupt(void);
int FUN_0c10b5f2(int);
int FUN_0c10c01a(void);
extern void _builtin_prefetch(void *);
int kmiFBfree(int);
int kmiInitializeTA(void);
int kmiMemCopy8(int, int, int);
int kmiWriteRegister_0c08ada4(int, int);
int kmtex_GetTextureLevel(int, int);
int FUN_0c086c78(int a4, int a5, int a6);
int kmiInitializeHardware(void);
int kmSetFogTable(int a4);
int FUN_0c084464(int a4, int a5, int a6, int a7);
int FUN_0c08d082(int a4, int a5);
int FUN_0c084400(int a4);
int kmLoadTexture(int a4, int a5, int a6, int a7);
float kmiExCallBackFunc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmtex_ConvertSmallVQToMem(int a4, int a5, int a6, int a7);
int FUN_0c086ba0(int a4, int a5, int a6);
int kmiWriteDispModeRegisters(void);
int kmiQueryFinishDMA(int a4);

int FUN_0c086c78(int a4, int a5, int a6)
{
    register int t2;
    register int t0;
    register int t1;

    t0 = FUN_0c087580(a4, a5);
    t1 = 0x3;
    if (t0 == -1) {
    } else {
        t2 = FUN_0c08770e(0x0, t0, a4, a5, 0x1, 0x1);
        t1 = t2;
        if (t2 != 0) {
        } else {
            t2 = FUN_0c08770e(0x1, ((*(int *)0xC1B1AC4) + t0), a4, a6, 0x1, 0x1);
            if (t2 != 0) {
                kmiFBfree((*(int *)((a5 + 0x1C))));
            }
            return t2;
        }
    }
    return t1;
}

int kmiInitializeHardware(void)
{
    register int t7;

    kmiModuleInitialize();
    kmiInitializeDevice();
    kmiInitializeTA();
    kmiFBinit();
    kmiInitInterrupt();
    FUN_0c10c01a();
    (((struct o0_uint *)0xC1FF520)->v) = 0x100000;
    (((struct o4_uint *)0xC1FF520)->v) = 0x0;
    (((struct o8_uint *)0xC1FF520)->v) = 0x0;
    (((struct oC_uint *)0xC1FF520)->v) = 0x0;
    t7 = (*(int *)0xC1FF138);
    *(volatile int *)0xC1FF148;
    *(volatile int *)0xC1FF144;
    *(volatile int *)0xC1FF140;
    *(volatile int *)0xC1FF13C;
    return (FUN_0c08d846(t7));
}

int kmSetFogTable(int a4)
{
    register int t2;
    register int t3;
    register float u0;
    register int t5;

    u0 = *(float *)0xC0801B0;
    t2 = ((int)(((((struct o1FC_float *)(a4))->v)) * u0) & 0xFF);
    t3 = 0x80;
    for (;;) {
        t3 = (t3 - 1);
        t5 = t2;
        t2 = (int)((*(float *)((a4 + (t3 << 2)))) * u0);
        t2 = (t2 & 0xFF);
        kmiWriteRegister_0c08ada4(((t3 << 2) + 0x200), (unsigned short)((t2 << 8) | t5));
        if (t3 == 0) {
            break;
        }
    }
    return 0x0;
}

int FUN_0c084464(int a4, int a5, int a6, int a7)
{
    register int t1;
    int t3;
    register int t7;

    *(unsigned int *)0xC1FEFB0 = a6;
    t1 = *(int *)(((*(int *)((a4 + 0x8))) + 0x0));
    t3 = *(int *)(((t1 << 2) + (*(int *)((a4 + 0x0)))));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    kmiMemCopy8(((0x3FFFFFF & t3) | 0xE0000000), a5, a7);
    _builtin_prefetch((void *)((0x3FFFFFF & t3) | 0xE0000000));
    if (a7 == 64) {
        _builtin_prefetch((void *)(((0x3FFFFFF & t3) | 0xE0000000) + 0x20));
    }
    t7 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((t1 << 2) + t7)) = ((*(int *)(((t1 << 2) + t7))) + (((a7 >> 1) >> 1) << 2));
    return 0x0;
}

int FUN_0c08d082(int a4, int a5)
{
    register float u0;

    *(unsigned int *)(((0xA5000000 | a4) + 0x0)) = ((((unsigned int)(a4 - a5) >> 2) + 0x2) | 0x80200000);
    *(unsigned int *)(((0xA5000000 | a4) + 0x4)) = 0xF0000000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x0)) = 0x800000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x4)) = 0x24900000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x8)) = 0x0;
    (((struct oC_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o10_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    u0 = (((struct o0_float *)0xC08D144)->v);
    (((struct o14_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x18)) = 0x80FF0000;
    (((struct o1C_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o20_float *)(((0xA5000000 | a4) + 0x8)))->v) = ((((struct o8_float *)0xC08D144)->v));
    (((struct o24_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x28)) = 0x8000FF00;
    (((struct o2C_float *)(((0xA5000000 | a4) + 0x8)))->v) = ((((struct o10_float *)0xC08D144)->v));
    (((struct o30_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o34_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x38)) = 0x800000FF;
    return a4;
}

int FUN_0c084400(int a4)
{
    register int t1;
    register int t2;
    register int t0;
    int t4;
    register int t9;
    register int t5;

    t0 = *(int *)((a4 + 0x8));
    t1 = *(int *)((t0 + 0x0));
    t2 = *(int *)((t0 + 0x4));
    t4 = *(int *)(((t1 << 2) + (*(int *)((a4 + 0x0)))));
    t5 = *(int *)((a4 + 0x4));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t4 >> 16) >> 8);
    kmiMemCopy8(((0x3FFFFFF & t4) | 0xE0000000), t5, t2);
    _builtin_prefetch((void *)((0x3FFFFFF & t4) | 0xE0000000));
    if (t2 == 64) {
        _builtin_prefetch((void *)(((0x3FFFFFF & t4) | 0xE0000000) + 0x20));
    }
    t9 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((t1 << 2) + t9)) = ((*(int *)(((t1 << 2) + t9))) + (((unsigned int)t2 >> 2) << 2));
    return 0x0;
}

int kmLoadTexture(int a4, int a5, int a6, int a7)
{
    int t10;

    if ((a6 != 1) && (a7 != 1)) {
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            kmtex_ConvertSmallVQToMem((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x18))));
        } else {
            t10 = *(int *)((a4 + 0x18));
            if (((0x4 & t10) != 0) && (((0x1 & t10) != 0) && (((0x8 & t10) == 0) && ((0x20 & t10) == 0)))) {
                kmtex_CopyTextureToMem((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0xC))));
            } else {
                kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0x14))));
            }
        }
        return 0x0;
    }
    return 0x4;
}

float kmiExCallBackFunc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t6;
    register float u2;

    t0 = _builtin_get_fpscr();
    _builtin_set_fpscr((~((~t0) | 0x100000)));
    t6 = ((int (*)(int, int, float, float, float, float, float, float, float, float))(a4))(a5, a5, f4, f5, f6, f7, f8, f9, f10, f11);
    _builtin_set_fpscr((t0));
    return u2;
}

int kmtex_ConvertSmallVQToMem(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t7;
    register int t6;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((a7 & 1) != 0) {
        t6 = ((*(int *)(((t0 << 2) + 0xC15DE44))) + 0xA);
        t7 = (*(int *)(((t0 << 2) + 0xC15DD4C)));
    } else {
        t6 = (*(int *)(((t0 << 2) + 0xC15DE18)));
        t7 = (*(int *)(((t0 << 2) + 0xC15DD30)));
    }
    kmiCopyToFrameBuffer(a4, a5, t7);
    return kmiCopyToFrameBuffer((a4 + 0x800), (a5 + t7), t6);
}

int FUN_0c086ba0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = (int)((int)a4 % (int)0x20);
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    t0 = kmiFBallocQueue(0x0, (t1 << 1), a5, 0x2000);
    if (t0 == 0) {
        t1 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = (FUN_0c10b5f2(t1));
        *(unsigned int *)((a6 + 0x0)) = (FUN_0c10b5f2((t1 + 0x4)));
    }
    return t0;
}

int kmiWriteDispModeRegisters(void)
{
    kmiWriteRegister_0c08ada4(0x68, ((((struct o0_int *)0xC1FF37C)->v)));
    kmiWriteRegister_0c08ada4(0x6C, ((((struct o4_int *)0xC1FF37C)->v)));
    kmiWriteRegister_0c08ada4(0x5C, ((((struct oC_int *)0xC1FF37C)->v)));
    kmiWriteRegister_0c08ada4(0x4C, ((((struct o10_int *)0xC1FF37C)->v)));
    kmiWriteRegister_0c08ada4(0x118, ((((struct o0_int *)0xC1FF3C4)->v)));
    kmiWriteRegister_0c08ada4(0xF4, ((((struct o4_int *)0xC1FF3C4)->v)));
    kmiWriteRegister_0c08ada4(0x48, ((((struct o18_int *)0xC1FF37C)->v)));
    kmiWriteRegister_0c08ada4(0x44, (((((struct o14_int *)0xC1FF37C)->v)) & 0xFFFFFFFE));
    return (kmiWriteRegister_0c08ada4(0xE8, (((((struct o8_int *)0xC1FF3C4)->v)) | 0x8)));
}

int kmiQueryFinishDMA(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    int t7;

    t0 = 0x0;
    t1 = 0xC22A5B8;
    t2 = 0xC22A5B8;
    for (;;) {
        t3 = (0x0 + t2);
        t4 = (0x0 + t1);
        t5 = 0x0;
        for (;;) {
            if (((*(int *)((t3 + 0x0))) == a4) && (t7 = *(int *)((t4 + 0x18)), (t7 & 0x3) != 0)) {
                return 0x0;
            }
            t5 = (t5 + 0x1);
            t4 = (t4 + 0x20);
            t3 = (t3 + 0x20);
            if ((unsigned int)t5 >= (unsigned int)0x8) {
                break;
            }
        }
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x100);
        t1 = (t1 + 0x100);
        if ((unsigned int)t0 >= (unsigned int)0x2) {
            return 0x1;
        }
    }
}
