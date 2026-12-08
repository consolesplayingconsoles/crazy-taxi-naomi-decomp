/* Straight-line functions with calls and guards (batch gen_w): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_0c07fa90(int, int, int, int);
int kmiFBgetfreememEx(int, int);
int FUN_0c087c00(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiWriteRegister_0c08ada4(int, int);
int kmiConvertUVnum(int a4);
void kmiRegisterCallback(int a4, int a5, int a6, int a7);
int FUN_0c089164(int a4, int a5, int a6, int a7, int a8);
int kmiTXalloc(int a4, int a5);
int kmChangeLatencyModel(int a4, int a5, int a6, int a7);
int FUN_0c0810c8(int a4);
int kmiInitializeDMA(void);
int FUN_0c10c01a(void);
int FUN_0c0850d6(int a4, int a5, int a6, int a7);
int FUN_0c0893a0(void);

int kmiConvertUVnum(int a4)
{

    register int R4;
    register int R0;
    R4 = a4;
    R0 = (R4);
    if ((R4 != 8)) goto L_C082E2A;
    R4 = (0x0);
    L_C082E9C:;
    return R4;
    L_C082E2A:;
    if ((R0 != 16)) goto L_C082E32;
    R4 = (0x1);
    goto L_C082E9C;
    L_C082E32:;
    R0 = (R4);
    if ((R4 != 32)) goto L_C082E3C;
    R4 = (0x2);
    goto L_C082E9C;
    L_C082E3C:;
    if ((R0 != 64)) goto L_C082E44;
    R4 = (0x3);
    goto L_C082E9C;
    L_C082E44:;
    if ((R4 != 0x80)) goto L_C082E80;
    R4 = (0x4);
    goto L_C082E9C;
    L_C082E80:;
    if ((R4 != 0x100)) goto L_C082E8A;
    R4 = (0x5);
    goto L_C082E9C;
    L_C082E8A:;
    if ((R4 != 0x200)) goto L_C082E94;
    R4 = (0x6);
    goto L_C082E9C;
    L_C082E94:;
    if ((R4 != 0x400)) goto L_C082E9C;
    R4 = (0x7);
    goto L_C082E9C;
}

void kmiRegisterCallback(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if (a6 != 0) {
        *(unsigned int *)(((((a5 << 2) << 1) + (0x230 + a4)) + 0x0)) = a6;
        *(unsigned int *)((((0x230 + a4) + ((a5 << 2) << 1)) + 0x4)) = a7;
    } else {
        FUN_0c07fa90(a4, a5, a6, a7);
    }
    _builtin_set_imask(t0);
}

int FUN_0c089164(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t2;

    t0 = 0x0;
    if (a5 == 3) {
        t0 = 0x1000000;
    }
    t2 = (0x10000 | (((((a8 - 1) & 0x3F) << 8) | ((a7 - 1) & 0x3F)) | t0));
    if (a6 == 0) {
        t2 = (((((a8 - 1) & 0x3F) << 8) | ((a7 - 1) & 0x3F)) | t0);
    }
    kmiWriteRegister_0c08ada4(0x14C, t2);
    kmiWriteRegister_0c08ada4(0x148, (*(int *)((a4 + 0x1C))));
    return 0x0;
}

int kmiTXalloc(int a4, int a5)
{
    int stk[3];
    register int t4;
    register int t9;

    if (((*(int *)0xC1FF0D8) & 4) != 0) {
        kmiFBgetfreememEx(((int)stk + 0), (((int)stk + 0) + 0x4));
        t4 = 0x0;
        if ((int)(*(int *)(((int)stk + 0))) < (int)(*(int *)(((int)stk + 4)))) {
            t4 = 0x1;
        }
        return (FUN_0c087c00(t4, a4, a5));
    } else {
        return (FUN_0c087c00(0x1, a4, a5));
    }
    return t9;
}

int kmChangeLatencyModel(int a4, int a5, int a6, int a7)
{
    register int t3;
    int t5;

    (((struct o2C_uint *)0xC1FF40C)->v) = 0x0;
    if ((*(int *)0xC1FF2DC) != 0) {
        for (;;) {
            t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0xC1FF338)->v))))(((((struct o4_int *)0xC1FF338)->v)), a5, a6, a7);
            if (((unsigned int)((((struct o2C_int *)0xC1FF40C)->v)) <= (unsigned int)0xA) && (t5 = *(int *)0xC1FF2DC, t5 != 0)) continue;
            break;
        }
    }
    (((struct o0_uint *)0xC1FF40C)->v) = a4;
    (((struct o0_uint *)0xC1FF4E8)->v) = a5;
    (((struct o4_uint *)0xC1FF4E8)->v) = (a5 & 0xF);
    (((struct o8_uint *)0xC1FF40C)->v) = 0x0;
    (((struct oC_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0xC1FF40C)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o1C_uint *)0xC1FF40C)->v) = 0x0;
    (((struct o20_uint *)0xC1FF40C)->v) = 0x0;
    return 0x0;
}

int FUN_0c0810c8(int a4)
{
    register int t12;
    register int t5;

    if (((*(int *)((a4 + 0x18))) & 4) == 0) {
        if ((*(int *)((a4 + 0x4))) != 1) {
            return 0x4;
        }
        t5 = *(int *)((a4 + 0x8));
        t12 = 0x3;
        if ((t5 & 0x38000000) != 0) {
            t12 = 0x1;
            if ((t5 & 0x38000000) != 0x8000000) {
                t12 = 0x2;
                if ((t5 & 0x38000000) != 0x10000000) {
                    t12 = a4;
                }
            }
        }
        *(unsigned int *)0xC1FF040 = (((*(int *)0xC1FF394) & 0xFFFFFFF8) | t12);
        return 0x0;
    }
    return 0x4;
}

int kmiInitializeDMA(void)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(volatile int *)0xFFA0002C;
    *(volatile unsigned int *)0xFFA00020 = 0x0;
    *(volatile unsigned int *)0xFFA00024 = 0x0;
    *(volatile unsigned int *)0xFFA00028 = 0x0;
    *(volatile unsigned int *)0xFFA0002C = 0x12C0;
    *(volatile unsigned int *)0xFFA00040 = 0x8201;
    *(volatile unsigned int *)0xA05F6884 = 0x0;
    *(volatile unsigned int *)0xFF000038 = 0x10;
    *(volatile unsigned int *)0xFF00003C = 0x10;
    (((struct o0_uint *)0xC22A7B8)->v) = 0x0;
    (((struct o4_uint *)0xC22A7B8)->v) = 0x0;
    (((struct oC_uint *)0xC22A7B8)->v) = 0x0;
    (((struct o10_uint *)0xC22A7B8)->v) = 0x0;
    (((struct o8_uint *)0xC22A7B8)->v) = 0x0;
    (((struct o14_uint *)0xC22A7B8)->v) = 0x7;
    (((struct o18_uint *)0xC22A7B8)->v) = 0x1;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)(((0xC22A5B8 + t1) + 0x18)) = 0x0;
        *(unsigned int *)((((0xC22A5B8 + t1) + 0x100) + 0x18)) = 0x8;
        t1 = (t1 + 0x20);
        *(unsigned int *)(((0xC22A5B8 + t1) + 0x18)) = 0x0;
        t0 = (t0 + 0x2);
        *(unsigned int *)((((0xC22A5B8 + t1) + 0x100) + 0x18)) = 0x8;
        t2 = ((0xC22A5B8 + t1) + 0x100);
        t1 = (t1 + 0x20);
        if ((unsigned int)t0 >= (unsigned int)0x8) {
            break;
        }
    }
    return t2;
}

int FUN_0c10c01a(void)
{
    register int t4;
    register int t5;
    register int t6;
    register int t3;
    register int t8;

    kmiWriteRegister_0c08ada4(0xB8, 0xFF07);
    kmiWriteRegister_0c08ada4(0xB4, 0x7F7F7F);
    kmiWriteRegister_0c08ada4(0xB0, 0x7F7F7F);
    t3 = 0x0;
    t4 = 0x200;
    t5 = 0xFE;
    t6 = 0xFF;
    for (;;) {
        kmiWriteRegister_0c08ada4(t4, (unsigned short)(((unsigned char)t6 << 8) | (unsigned char)t5));
        t6 = (t6 - 1);
        t5 = (t5 - 1);
        t4 = (t4 + 0x4);
        t8 = kmiWriteRegister_0c08ada4(t4, (unsigned short)(((unsigned char)t6 << 8) | (unsigned char)t5));
        t3 = (t3 + 0x2);
        t5 = (t5 - 1);
        t4 = (t4 + 0x4);
        t6 = (t6 - 1);
        if ((int)t3 >= (int)0x80) {
            break;
        }
    }
    return t8;
}

int FUN_0c0850d6(int a4, int a5, int a6, int a7)
{
    register int t7;
    int t4;
    register int t34;
    register int t8;
    register int t11;
    register int t10;

    t34 = 0x0;
    if ((a7 & 0xFFFFFFFC) != 0) {
        t34 = 0x4;
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        } else {
            t4 = *(int *)((a4 + 0x18));
            t7 = 0x0;
            if (((0x4 & t4) != 0) && (((0x1 & t4) != 0) && (((0x8 & t4) == 0) && ((0x20 & t4) == 0)))) {
                t7 = 0x4;
            }
            t8 = *(int *)((a4 + 0x14));
            t34 = 0x7;
            if ((unsigned int)((a6 & 0xFFFFFFFC) + t7) >= (unsigned int)t8) {
            } else {
                t10 = *(int *)((a4 + 0x1C));
                t11 = (t8 - ((a6 & 0xFFFFFFFC) + t7));
                if ((unsigned int)(t8 - ((a6 & 0xFFFFFFFC) + t7)) > (unsigned int)(a7 & 0xFFFFFFFC)) {
                    t11 = (a7 & 0xFFFFFFFC);
                }
                kmiCopyToFrameBuffer((((a6 & 0xFFFFFFFC) + t7) + t10), a5, t11);
                return 0x0;
            }
        }
    }
    return t34;
}

int FUN_0c0893a0(void)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;

    *(volatile unsigned int *)0xA05F6808 = 0x0;
    *(volatile unsigned int *)0xA05F8008 = 0x1;
    *(volatile unsigned int *)0xA05F8008 = 0x0;
    for (;;) {
        t0 = *(volatile int *)0xA05F6808;
        if (t0 == 0) {
            break;
        }
    }
    t0 = *(volatile int *)0xFFA0002C;
    *(volatile unsigned int *)0xFFA0002C = (t0 & 0xFFFFFFFE);
    *(volatile unsigned int *)0xA05F8008 = 0x1;
    *(volatile unsigned int *)0xA05F8008 = 0x0;
    (((struct o0_uint *)0xC22A7B8)->v) = 0x0;
    (((struct o4_uint *)0xC22A7B8)->v) = 0x0;
    (((struct oC_uint *)0xC22A7B8)->v) = 0x0;
    (((struct o10_uint *)0xC22A7B8)->v) = 0x0;
    (((struct o8_uint *)0xC22A7B8)->v) = 0x0;
    (((struct o14_uint *)0xC22A7B8)->v) = 0x7;
    (((struct o18_uint *)0xC22A7B8)->v) = 0x7;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        t2 = (0xC22A5B8 + t1);
        t3 = ((0xC22A5B8 + t1) + 0x100);
        t1 = (t1 + 0x20);
        *(unsigned int *)((t2 + 0x18)) = 0x0;
        *(unsigned int *)((t3 + 0x18)) = 0x8;
        t0 = (t0 + 0x2);
        *(unsigned int *)(((0xC22A5B8 + t1) + 0x18)) = 0x0;
        *(unsigned int *)((((0xC22A5B8 + t1) + 0x100) + 0x18)) = 0x8;
        t1 = (t1 + 0x20);
        if ((unsigned int)t0 >= (unsigned int)0x8) {
            break;
        }
    }
    return 0x0;
}
