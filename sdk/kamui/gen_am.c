/* Straight-line functions with calls and guards (batch gen_am): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c0855c0(int, int, int, int);
int kmiTXalloc(int, int);
int kmiVQalloc(int);
int kmiDefaultInterruptHandler(int);
int kmiInitializeDMA(void);
int kmiWriteRegister_0c08ada4(int, int);
int FUN_0c0fb7b6(int a4);
int kmiInitializeTA(void);
int kmCreateTextureSurface(int a4, int a5, int a6, int a7);
int kmSetPaletteData(int a4);

int FUN_0c0fb7b6(int a4)
{
    register int t7;

    if (a4 == 1) {
        kmiWriteRegister_0c08ada4(0x44, (((((struct o0_int *)0xC1FF390)->v)) & 0xFFFFFFFE));
        t7 = (((((struct o3C_int *)0xC1FF390)->v)) | 0x8);
    } else {
        kmiWriteRegister_0c08ada4(0x44, (((((struct o0_int *)0xC1FF390)->v)) & 0xFFFFFFFE));
        t7 = ((((struct o3C_int *)0xC1FF390)->v));
    }
    kmiWriteRegister_0c08ada4(0xE8, t7);
    kmiWriteRegister_0c08ada4(0x44, ((((struct o0_int *)0xC1FF390)->v)));
    return 0x0;
}

int kmiInitializeTA(void)
{
    kmiWriteRegister_0c08ada4(0x8, 0x1);
    kmiWriteRegister_0c08ada4(0x8, 0x0);
    kmiInitializeDMA();
    (((struct o0_uint *)0xC1FF510)->v) = 0x800000;
    (((struct o8_uint *)0xC1FF510)->v) = 0x600000;
    (((struct oC_uint *)0xC1FF510)->v) = ((((struct o8_int *)0xC1FF510)->v));
    (((struct o24_uint *)0xC1FF510)->v) = ((unsigned int)((((struct o0_int *)0xC1FF510)->v)) >> 1);
    (((struct o0_uint *)0xC1FF554)->v) = 0x0;
    (((struct o20_uint *)0xC1FF554)->v) = 0x1;
    return 0xC1FF534;
}

int kmCreateTextureSurface(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = FUN_0c0855c0(a4, a5, a6, a7);
    t1 = t0;
    if (t0 != 0) {
    } else {
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            t0 = (kmiVQalloc(a4));
        } else {
            t0 = (kmiTXalloc((*(int *)((a4 + 0x14))), a4));
        }
        if (t0 == 3) {
            kmiDefaultInterruptHandler(0x3);
        }
        return t0;
    }
    return t1;
}

int kmSetPaletteData(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    t1 = a4;
    t2 = 0x1000;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        kmiWriteRegister_0c08ada4(t2, t3);
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x4);
        if ((int)t0 >= (int)0x400) {
            break;
        }
    }
    return 0x0;
}
