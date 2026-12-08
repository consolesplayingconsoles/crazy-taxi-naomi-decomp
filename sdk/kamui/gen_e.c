/* Straight-line functions with calls and guards (batch gen_e): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
int kmiRegisterCallback(int, int, int, int);
int FUN_0c0873ee(void);
int FUN_0c08edc0(int, int, int, int);
int kmiFBGarbageCollect(void);
int syTmrInit(void);
int kmSetPaletteMode(int a4);
int kmiResetBoard(void);
int kmiMemCopy8(int a4, int a5, int a6);
int kmiErrorISR02(void);
int FUN_0c07fed2(int a4, int a5);
int kmSetEORCallback(int a4, int a5);
int FUN_0c07feee(int a4, int a5);
int kmSetEndOfVertexCallback(int a4, int a5);
int FUN_0c07ff26(int a4, int a5);
int kmSetWaitVsyncCallback(int a4, int a5);
int FUN_0c08007a(float f4);
int FUN_0c0807d4(int a4, int a5, int a6, int a7);
int kmfSetFatalErrorCallback(int a4);
int kmiDefaultInterruptHandler(int a4, int a5, int a6, int a7);
int kmSetColorClampValue(Stk4 s);
int kmSetFogDensity(int a4);
int kmiCopyFromPVRMemory(int a4, int a5, int a6);
int FUN_0c08addc(int a4, int a5, int a6);
int kmGarbageCollectTexture(void);
int FUN_0c08dac8(void);
int kmSetBorderColor(Stk4 s);
int memcpy4(int a4, int a5, int a6);
int kmiFatalErrorEntry(int a4, int a5, int a6, int a7);
int kmiWriteRegister_0c08ada4(int a4, int a5);
int kmiSetSysConfigFlag(int a4);
int kmiGetSysConfigFlag(void);
int kmiWriteRegister(int a4, int a5);
void kmiNullCallback0(void);
void kmiNullCallback1(void);
void kmiNullCallback2(void);
void kmiNullCallback3(void);
void kmiNullCallback4(void);
void kmiNullCallback6(void);
void kmiNullCallback5(void);
void kmiNullCallback7(void);
void kmiInitRenderer(void);
void kmiUnloadDevice(void);
int kmiEnableVSyncInterrupt(void);
int kmiEnableHSyncInterrupt(void);
void kmiModuleInitialize(void);
int FUN_0c08cee6(void);
int FUN_0c08ceea(void);
int FUN_0c08ceee(void);

int kmSetPaletteMode(int a4)
{
    if ((0xFFFFFFFC & a4) == 0) {
        *(unsigned int *)0xC1FF16C = a4;
        kmiWriteRegister_0c08ada4(0x108, a4);
    }
    return 0x0;
}

int kmiResetBoard(void)
{
    kmiWriteRegister_0c08ada4(0x8, 0x3);
    kmiWriteRegister_0c08ada4(0x0, 0x0);
    return (kmiWriteRegister_0c08ada4(0x8, 0x0));
}

int kmiMemCopy8(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    register float u4;
    register float u5;

    if ((((a4 | a5) | a6) & 7) == 0) {
        t1 = a4;
        t2 = a5;
        t3 = ((unsigned int)((unsigned int)a6 >> 2) >> 1);
        for (;;) {
            u4 = *(float *)((t2 + 0x0));
            u5 = *(float *)(((t2 + 0x0) + 4));
            t2 = (t2 + 0x8);
            t3 = (t3 - 0x1);
            *(float *)((t1 + 0x0)) = u4;
            *(float *)(((t1 + 0x0) + 4)) = u5;
            t1 = (t1 + 0x8);
            if (t3 == 0) {
                break;
            }
        }
        return ((a4 | a5) | a6);
    }
    return memcpy4(a4, a5, a6);
}

int kmiErrorISR02(void)
{
    *(volatile unsigned int *)0xA05F6908 = 0x2;
    if ((*(int *)0xC22BB58) == 0) {
        *(unsigned int *)0xC1FF378 = ((*(int *)0xC1FF378) | 0x10);
    }
    *(unsigned int *)0xC22BB58 = 0x0;
    return 0x0;
}

int FUN_0c07fed2(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x3, a4, a5);
    return 0x0;
}

int kmSetEORCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x0, a4, a5);
    return 0x0;
}

int FUN_0c07feee(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x4, a4, a5);
    return 0x0;
}

int kmSetEndOfVertexCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x5, a4, a5);
    return 0x0;
}

int FUN_0c07ff26(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x6, a4, a5);
    return 0x0;
}

int kmSetWaitVsyncCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x7, a4, a5);
    return 0x0;
}

int FUN_0c08007a(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = f4;
    kmiWriteRegister_0c08ada4(0x78, ((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFFFF));
    return 0x0;
}

int FUN_0c0807d4(int a4, int a5, int a6, int a7)
{
    FUN_0c08edc0((*(int *)0xC15D980), (*(int *)0xC1B15F8), a6, a7);
    return (syTmrInit());
}

int kmfSetFatalErrorCallback(int a4)
{
    kmiRegisterCallback((*(int *)0xC1B1AB0), 0x8, a4, 0x0);
    return 0x0;
}

int kmiDefaultInterruptHandler(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = *(int *)((((a4 << 2) << 1) + 0xC1FF300));
    t2 = *(int *)(((0xC1FF300 + ((a4 << 2) << 1)) + 0x4));
    return ((int (*)(int, int, int, int))(t1))(t2, a5, a6, a7);
}

int kmSetColorClampValue(Stk4 s)
{
    kmiWriteRegister_0c08ada4(0xBC, s.w[0]);
    kmiWriteRegister_0c08ada4(0xC0, s.w[1]);
    return 0x0;
}

int kmSetFogDensity(int a4)
{
    kmiWriteRegister_0c08ada4(0xB8, a4);
    return 0x0;
}

int kmiCopyFromPVRMemory(int a4, int a5, int a6)
{
    memcpy4(a4, (a5 + 0xA5000000), a6);
    return 0x1;
}

int FUN_0c08addc(int a4, int a5, int a6)
{
    memcpy4((a4 + 0xA5000000), a5, a6);
    return 0x1;
}

int kmGarbageCollectTexture(void)
{
    FUN_0c0873ee();
    return (kmiFBGarbageCollect());
}

int FUN_0c08dac8(void)
{
    kmiWriteRegister_0c08ada4(0x8, 0x1);
    return kmiWriteRegister_0c08ada4(0x8, 0x0);
}

int kmSetBorderColor(Stk4 s)
{
    kmiWriteRegister_0c08ada4(0x40, s.w[0]);
    return 0x0;
}

int memcpy4(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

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

int kmiFatalErrorEntry(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0xC1FF340;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
}

int kmiWriteRegister_0c08ada4(int a4, int a5)
{
    *(unsigned int *)(((a4 + 0xA05F8000) + 0x0)) = a5;
    return 0x1;
}

int kmiSetSysConfigFlag(int a4)
{
    *(unsigned int *)0xC1B15F0 = a4;
    return a4;
}

int kmiGetSysConfigFlag(void)
{
    return (*(int *)0xC1B15F0);
}

int kmiWriteRegister(int a4, int a5)
{
    return kmiWriteRegister_0c08ada4(a4, a5);
}

void kmiNullCallback0(void)
{
    
}

void kmiNullCallback1(void)
{
    
}

void kmiNullCallback2(void)
{
    
}

void kmiNullCallback3(void)
{
    
}

void kmiNullCallback4(void)
{
    
}

void kmiNullCallback6(void)
{
    
}

void kmiNullCallback5(void)
{
    
}

void kmiNullCallback7(void)
{
    
}

void kmiInitRenderer(void)
{
    
}

void kmiUnloadDevice(void)
{
    
}

int kmiEnableVSyncInterrupt(void)
{
    return 0x1;
}

int kmiEnableHSyncInterrupt(void)
{
    return 0x1;
}

void kmiModuleInitialize(void)
{
    
}

int FUN_0c08cee6(void)
{
    return 0xA;
}

int FUN_0c08ceea(void)
{
    return 0xA;
}

int FUN_0c08ceee(void)
{
    return 0xA;
}
