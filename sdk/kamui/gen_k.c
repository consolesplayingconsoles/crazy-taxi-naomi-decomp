/* Straight-line functions with calls and guards (batch gen_k): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FBSortQueue(int, int);
int FUN_0c085a4e(int);
int kmiFBgetfreemem(void);
int FUN_0c08770e(int, int, int, int, int, int);
int kmiErrorRecover(void);
int FUN_0c0fcfa0(int);
int FUN_0c0fcff0(int);
int FUN_0c10acec(int, int, int);
int kmiFBfreeEx(int, int);
int kmiMemCopy8(int, int, int);
int kmiWriteRegister_0c08ada4(int, int);
int kmtex_TextureSize_smallVQ(int);
int FUN_0c0873ee(void);
int kmyConvertAddress32to64(int a4);
int FUN_0c086ce4(int a4, int a5);
int FUN_0c10a8a0(int a4, int a5);
int kmtex_TextureSize(int a4);
int kmiCalcTABufferSize(int a4);
int kmiFBGarbageCollect(void);
int kmSetAlphaThreshold(int a4);
int FUN_0c083e9c(void);
int FUN_0c07e828(int a4, int a5, int a6);
int kmGetFreeTextureMem(int a4, int a5);
int FUN_0c0f9bb2(void);
int kmiErrorISR04(void);
int VQDeQueueEntry(int a4, int a5);

int FUN_0c0873ee(void)
{
    FBSortQueue(0xC1B1AD0, 0xC1B1AD4);
    FBSortQueue(0xC1B1AE4, 0xC1B1AE8);
    FBSortQueue(0xC1B1AD8, 0xC1B1ADC);
    FBSortQueue(0xC1B1AEC, 0xC1B1AF0);
    return 0x0;
}

int kmyConvertAddress32to64(int a4)
{
    int t0;
    register int t1;
    int t4;
    register int t5;
    register int t12;

    if ((unsigned int)a4 < (unsigned int)0x800000) {
        t0 = a4;
        t1 = 0x0;
        if ((unsigned int)a4 >= (unsigned int)0x400000) {
            t0 = (a4 - 0x400000);
            t1 = 0x4;
        }
        return ((((0xFFFFFFFC & t0) << 1) + (0x3 & t0)) + t1);
    } else {
        t4 = a4;
        t5 = 0x0;
        if ((unsigned int)a4 >= (unsigned int)0xC00000) {
            t4 = (a4 - 0x400000);
            t5 = 0x4;
        }
        return (((((0xFFFFFFFC & t4) << 1) + (0x3 & t4)) + t5) + 0xFF800000);
    }
    return t12;
}

int FUN_0c086ce4(int a4, int a5)
{
    register int t0;
    register int t4;

    t0 = *(int *)((a5 + 0x1C));
    t4 = 0x1;
    if ((int)t0 < (int)(*(int *)0xC1B1AC8)) {
        t4 = 0x0;
    }
    return (FUN_0c08770e(t4, t0, a4, a5, 0x0, 0x1));
}

int FUN_0c10a8a0(int a4, int a5)
{
    register int t2;
    register int t1;
    register int t0;

    if ((int)a4 < (int)(*(int *)0xC1B1AC8)) {
        *(unsigned short *)((a5 + 0x0)) = 0x0;
    } else {
        *(unsigned short *)((a5 + 0x0)) = 0x1;
    }
    t0 = *(signed char *)((a5 + 0x0));
    t1 = *(int *)(((signed char)(((t0 << 2) + t0) << 2) + 0xC1B1AD0));
    t0 = 0x0;
    if (t1 != 0) {
        t2 = t1;
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t2 + 0xC))) == a4) {
                t1 = t2;
                t2 = 0x0;
            } else {
                t2 = (*(int *)((t2 + 0x8)));
            }
            if (t2 == 0) {
                break;
            }
        }
        return t1;
    }
    return t0;
}

int kmtex_TextureSize(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        t0 = kmtex_TextureSize_smallVQ(a4);
        t1 = t0;
        t2 = t0;
    } else {
        t0 = *(int *)((a4 + 0x18));
        if ((t0 & 8) != 0) {
            t2 = FUN_0c0fcff0(a4);
            t1 = t2;
        } else {
            if ((t0 & 32) != 0) {
                t0 = (FUN_0c085a4e(a4));
            } else {
                t0 = (FUN_0c0fcfa0(a4));
            }
            t1 = t0;
            t2 = t0;
        }
    }
    *(unsigned int *)((a4 + 0x14)) = t2;
    return t1;
}

int kmiCalcTABufferSize(int a4)
{
    return (((((((*(int *)((0xC1B1B58 + (((((struct o0_int *)0xC1FF578)->v)) << 2)))) + (*(int *)((0xC1B1B58 + (((((struct o4_int *)0xC1FF578)->v)) << 2))))) + (*(int *)((0xC1B1B58 + (((((struct o8_int *)0xC1FF578)->v)) << 2))))) + (*(int *)((0xC1B1B58 + (((((struct oC_int *)0xC1FF578)->v)) << 2))))) + (*(int *)((0xC1B1B58 + (((((struct o10_int *)0xC1FF578)->v)) << 2))))) * a4) << 2);
}

int kmiFBGarbageCollect(void)
{
    register int t0;
    register int t4;

    t0 = FUN_0c10acec(0xC1B1AD8, 0xC1B1ADC, 0xC1B1AD0);
    t4 = t0;
    if (t0 == 0) {
        return (FUN_0c10acec(0xC1B1AEC, 0xC1B1AF0, 0xC1B1AE4));
    }
    return t4;
}

int kmSetAlphaThreshold(int a4)
{
    int t0;
    register int t2;
    register int t4;

    t0 = a4;
    if ((0x80000000 & a4) != 0) {
        t0 = 0x0;
    }
    t2 = t0;
    if ((0x7FFFFF00 & t0) != 0) {
        t2 = 0xFF;
    }
    *(unsigned int *)0xC1FF170 = t2;
    t4 = *(int *)0xC1FF394;
    *(unsigned int *)0xC1FF394 = ((t4 & 0xFF00FFFF) | ((unsigned char)t2 << 15));
    kmiWriteRegister_0c08ada4(0x48, ((t4 & 0xFF00FFFF) | ((unsigned char)t2 << 15)));
    return 0x0;
}

int FUN_0c083e9c(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0xC1FF01C;
    t1 = (((struct o0_int *)0xC1FEFBC)->v);
    (((struct o4_uint *)0xC1FEFBC)->v) = ((t0 << 2) + t1);
    kmiMemCopy8((*(int *)((((t0 << 2) + t1) + 0x0))), 0xC1B16A0, ((*(int *)0xC1B169C) << 2));
    t0 = (((struct o4_int *)0xC1FEFBC)->v);
    *(unsigned int *)((t0 + 0x0)) = ((*(int *)((t0 + 0x0))) + ((*(int *)0xC1B169C) << 2));
    return ((((struct o4_int *)0xC1FEFBC)->v));
}

int FUN_0c07e828(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = (((struct o0_int *)0xC1FEFBC)->v);
    (((struct o4_uint *)0xC1FEFBC)->v) = ((a4 << 2) + t0);
    kmiMemCopy8((*(int *)((((a4 << 2) + t0) + 0x0))), (((int)stk + 0) + 0x4), 0x4);
    t3 = (((struct o4_int *)0xC1FEFBC)->v);
    *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) + ((*(int *)(((int)stk + 0))) << 2));
    return 0x0;
}

int kmGetFreeTextureMem(int a4, int a5)
{
    int stk[6];
    register int t0;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    t0 = kmiFBgetfreemem();
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (((*(int *)(((int)stk + 0))) + (*(int *)(((int)stk + 4)))) + (*(int *)(((int)stk + 8))));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 12)));
    return t0;
}

int FUN_0c0f9bb2(void)
{
    register int t0;
    register int t1;

    t0 = kmiFBfreeEx(((((struct o0_int *)0xC1FF020)->v)), ((((struct o4_int *)0xC1FF020)->v)));
    if (t0 != 0) {
        return t0;
    }
    t0 = 0xC1FF028;
    t1 = 0x0;
    for (;;) {
        t1 = (t1 + 0x1);
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((int)t1 >= (int)0x5) {
            break;
        }
    }
    return 0x0;
}

int kmiErrorISR04(void)
{
    *(volatile unsigned int *)0xA05F6908 = 0x4;
    (((struct oC_uint *)0xC22BB18)->v) = (((((struct oC_int *)0xC22BB18)->v)) + 0x1);
    *(unsigned int *)((((*(int *)0xC1FF42C) << 2) + 0xC1FF414)) = 0xFFFFFFFD;
    if ((*(int *)0xC1FF574) == 1) {
        (((struct o0_uint *)0xC22BB18)->v) = (((((struct o0_int *)0xC22BB18)->v)) + 0x1);
        kmiErrorRecover();
    }
    return 0x0;
}

int VQDeQueueEntry(int a4, int a5)
{
    register int t2;
    register int t6;
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x0));
    t6 = 0x0;
    if (t0 != 0) {
        t1 = 0x0;
        t2 = t0;
        for (;;) {
            if ((*(int *)((t2 + 0x4))) == a5) {
                t1 = t2;
                t2 = 0x0;
            } else {
                t2 = (*(int *)((t2 + 0x4)));
            }
            if (t2 == 0) {
                break;
            }
        }
        t6 = t1;
    }
    if ((*(int *)((a4 + 0x0))) == a5) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x4)));
    } else {
        *(unsigned int *)((t6 + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    return t6;
}
